/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_integer.c                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:15:09 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/21 23:07:00 by c0dekiwi       : : aziliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include "k_printf.h"

int					k_putnchar_fd(int fd, char c, size_t n);
int					k_nbrlen(long n);
int					k_unbrlen(unsigned long u);
int					k_putnbr_fd(int fd, long n);
int					k_putunbr_fd(int fd, unsigned long u);

char				*k_ltos (char *buffer, size_t size, long n);
char				*k_ultos(char *buffer, size_t size, unsigned long u);

long long			get_value_i(t_printf_arg_length length, va_list *args);
unsigned long long	get_value_u(t_printf_arg_length length, va_list *args);

size_t				sn_advance_buffer(char **buffer, size_t *size, size_t n);

void	clean_flags_uint(t_printf_arg *arg)
{
	if (arg->flags & FLAG_SIGN)
		arg->flags &= ~FLAG_SPACE;
	if (arg->flags & FLAG_IS_PRECISION || arg->flags & FLAG_LEFT_JUSTIFY)
		arg->flags &= ~FLAG_ZERO;
}

int	print_uint(int fd, t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;
	int					ret;
	int					pre;
	int					len;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	ret = 0;
	len = k_unbrlen(val);
	pre = len;
	if (arg->flags & FLAG_IS_PRECISION && arg->precision > len)
		pre = arg->precision;
	if (!(arg->flags & FLAG_LEFT_JUSTIFY)
		&& arg->flags & FLAG_IS_WIDTH && arg->width > pre)
		ret += k_putnchar_fd(fd, ' ' + ('0' - ' ') * !!(arg->flags & FLAG_ZERO),
				arg->width - pre);
	if (arg->flags & FLAG_IS_PRECISION && arg->precision > len)
		ret += k_putnchar_fd(fd, '0', arg->precision - len);
	ret += k_putunbr_fd(fd, val);
	if (arg->flags & FLAG_LEFT_JUSTIFY
		&& arg->flags & FLAG_IS_WIDTH && arg->width > pre)
		ret += k_putnchar_fd(fd, ' ', arg->width - pre);
	return (ret);
}

int	sn_print_uint(char **buffer, size_t *size, t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;
	int					ret;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	k_ultos(*buffer, *size, val);
	ret = k_unbrlen(val);
	sn_advance_buffer(buffer, size, ret);
	return (ret);
}

// '-' '+' ' ' '0'
int	print_int(int fd, t_printf_arg *arg, va_list *args)
{
	long long	val;

	clean_flags_uint(arg);
	val = get_value_i(arg->length, args);
	return (k_putnbr_fd(fd, val));
}

int	sn_print_int(char **buffer, size_t *size, t_printf_arg *arg, va_list *args)
{
	long long	val;
	int			ret;

	clean_flags_uint(arg);
	val = get_value_i(arg->length, args);
	k_ltos(*buffer, *size, val);
	ret = k_nbrlen(val);
	sn_advance_buffer(buffer, size, ret);
	return (ret);
}
