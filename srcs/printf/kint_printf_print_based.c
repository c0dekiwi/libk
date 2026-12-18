/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_based.c                    ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:21:34 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/21 23:24:44 by c0dekiwi       : : hazy        ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

#include "k_printf.h"

bool				k_islower(int c);

int					k_putstr_fd(int fd, char *str);
int					k_putstr_s(char *buffer, size_t size, char *str);
int					k_putunbr_base_fd(int fd, unsigned long u, char *base);
int					k_putnchar_fd(int fd, char c, size_t n);

int					k_unbrlen_base(unsigned long u, char *base);
unsigned long long	get_value_u(t_printf_arg_length length, va_list *args);
void				clean_flags_uint(t_printf_arg *arg);
size_t				k_strlen(char *str);

char				*k_ultos_base(char *buffer, size_t size, unsigned long u,
						char *base);

size_t				sn_advance_buffer(char **buffer, size_t *size, size_t n);

int	print_based(int fd, t_printf_arg *arg,
		unsigned long long val, char *base, char *hash)
{
	int	ret;
	int	pre;
	int	len;

	ret = 0;
	len = k_unbrlen_base(val, base);
	pre = len;
	if (arg->flags & FLAG_IS_PRECISION && arg->precision > len)
		pre = arg->precision;
	pre += !!(arg->flags & FLAG_HASH) * k_strlen(hash);
	if (!(arg->flags & FLAG_LEFT_JUSTIFY) && !(arg->flags & FLAG_ZERO)
		&& arg->flags & FLAG_IS_WIDTH && arg->width > pre)
		ret += k_putnchar_fd(fd, ' ', arg->width - pre);
	if (arg->flags & FLAG_HASH)
		ret += k_putstr_fd(fd, hash);
	if (arg->flags & FLAG_ZERO && arg->flags & FLAG_IS_WIDTH
		&& arg->width > pre)
		ret += k_putnchar_fd(fd, '0', arg->width - pre);
	if (arg->flags & FLAG_IS_PRECISION && arg->precision > len)
		ret += k_putnchar_fd(fd, '0', arg->precision - len);
	ret += k_putunbr_base_fd(fd, val, base);
	if (arg->flags & FLAG_LEFT_JUSTIFY && arg->flags & FLAG_IS_WIDTH
		&& arg->width > pre)
		ret += k_putnchar_fd(fd, ' ', arg->width - pre);
	return (ret);
}

int	sn_print_based(char **buffer, size_t *size, t_printf_arg *arg,
		unsigned long long val, char *base, char *hash)
{
	int	ret;
	int	tmp;

	ret = 0;
	if (arg->flags & FLAG_HASH)
	{
		tmp = k_putstr_s(*buffer, *size, hash);
		sn_advance_buffer(buffer, size, tmp);
		ret += tmp;
	}
	k_ultos_base(*buffer, *size, val, base);
	tmp = k_unbrlen_base(val, base);
	sn_advance_buffer(buffer, size, tmp);
	ret += tmp;
	return (ret);
}

// '-' '+' ' ' '#' '0'
int	print_octal(int fd, t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	if (k_unbrlen_base(val, K_PRINTF_OCT) < arg->precision)
		return (print_based(fd, arg, val, K_PRINTF_OCT, ""));
	return (print_based(fd, arg, val, K_PRINTF_OCT, "0"));
}

int	sn_print_octal(char **buffer, size_t *size, t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	return (sn_print_based(buffer, size, arg, val, K_PRINTF_OCT, "0"));
}

// '-' '+' ' ' '#' '0'
int	print_hex(int fd, t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	if (k_islower(arg->arg[arg->size - 1]))
		return (print_based(fd, arg, val, K_PRINTF_LHEX, "0x"));
	return (print_based(fd, arg, val, K_PRINTF_UHEX, "0x"));
}

int	sn_print_hex(char **buffer, size_t *size, t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	if (k_islower(arg->arg[arg->size - 1]))
		return (sn_print_based(buffer, size, arg, val, K_PRINTF_LHEX, "0x"));
	return (sn_print_based(buffer, size, arg, val, K_PRINTF_UHEX, "0x"));
}

// '-' '+' ' ' '0'
int	print_pointer(int fd, t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(E_LEN_LONGERF, args);
	arg->flags |= FLAG_HASH;
	if (arg->flags & FLAG_SIGN)
		return (print_based(fd, arg, val, K_PRINTF_LHEX, "+0x"));
	if (arg->flags & FLAG_SPACE)
		return (print_based(fd, arg, val, K_PRINTF_LHEX, " 0x"));
	return (print_based(fd, arg, val, K_PRINTF_LHEX, "0x"));
}

int	sn_print_pointer(char **buffer, size_t *size, t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(E_LEN_LONGERF, args);
	arg->flags |= FLAG_HASH;
	return (sn_print_based(buffer, size, arg, val, K_PRINTF_LHEX, "0x"));
}
