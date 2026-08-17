/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_integer.c                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:15:09 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 17:39:42 by c0dekiwi       : : adeliz      ;* ::0}   */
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

int					k_putnchar(char c, size_t n);
int					k_unbrlen_base(unsigned long u, char *base);
int					k_putnbr(long n);
int					k_putunbr_base(unsigned long u, char *base);
long long			get_value_i(t_printf_arg_length length, va_list *args);
unsigned long long	get_value_u(t_printf_arg_length length, va_list *args);

static void	clean_flags_uint(t_printf_arg *arg)
{
	if (arg->flags & FLAG_SIGN)
		arg->flags &= ~FLAG_SPACE;
	if (arg->flags & FLAG_IS_PRECISION || arg->flags & FLAG_LEFT_JUSTIFY)
		arg->flags &= ~FLAG_ZERO;
}

int	print_uint(t_printf_arg *arg, va_list *args, char *base)
{
	unsigned long long	val;
	int					ret;
	int					pre;
	int					len;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	ret = 0;
	len = k_unbrlen_base(val, base);
	pre = len;
	if (arg->flags & FLAG_IS_PRECISION && arg->precision > len)
		pre = arg->precision;
	if (!(arg->flags & FLAG_LEFT_JUSTIFY)
		&& arg->flags & FLAG_IS_WIDTH && arg->width > pre)
		ret += k_putnchar(' ' + ('0' - ' ') * !!(arg->flags & FLAG_ZERO),
				arg->width - pre);
	if (arg->flags & FLAG_IS_PRECISION && arg->precision > len)
		ret += k_putnchar('0', arg->precision - len);
	ret += k_putunbr_base(val, base);
	if (arg->flags & FLAG_LEFT_JUSTIFY
		&& arg->flags & FLAG_IS_WIDTH && arg->width > pre)
		ret += k_putnchar(' ', arg->width - pre);
	return (ret);
}

// '-' '+' ' ' '0'
int	print_int(t_printf_arg *arg, va_list *args)
{
	long long	val;

	clean_flags_uint(arg);
	val = get_value_i(arg->length, args);
	return (k_putnbr(val));
}
