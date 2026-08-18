/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_based.c                    ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:21:34 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/18 23:59:49 by c0dekiwi       : : aziliz      ;* ::0}   */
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

bool	k_islower(int c);
int		k_putstr(char *str);
int		k_putunbr_base(unsigned long u, char *base);
int		print_uint(t_printf_arg *arg, va_list *args, char *base);

int					k_putnchar(char c, size_t n);
int					k_unbrlen_base(unsigned long u, char *base);
int					k_putnbr(long n);
int					k_putunbr_base(unsigned long u, char *base);
long long			get_value_i(t_printf_arg_length length, va_list *args);
unsigned long long	get_value_u(t_printf_arg_length length, va_list *args);
void	clean_flags_uint(t_printf_arg *arg);
size_t	k_strlen(char *str);

int	print_based(t_printf_arg *arg,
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
		ret += k_putnchar(' ', arg->width - pre);
	if (arg->flags & FLAG_HASH)
		ret += k_putstr(hash);
	if (arg->flags & FLAG_ZERO && arg->flags & FLAG_IS_WIDTH
		&& arg->width > pre)
		ret += k_putnchar('0', arg->width - pre);
	if (arg->flags & FLAG_IS_PRECISION && arg->precision > len)
		ret += k_putnchar('0', arg->precision - len);
	ret += k_putunbr_base(val, base);
	if (arg->flags & FLAG_LEFT_JUSTIFY && arg->flags & FLAG_IS_WIDTH
		&& arg->width > pre)
		ret += k_putnchar(' ', arg->width - pre);
	return (ret);
}

// '-' '+' ' ' '#' '0'
int	print_octal(t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	if (k_unbrlen_base(val, K_PRINTF_OCT) < arg->precision)
		return (print_based(arg, val, K_PRINTF_OCT, ""));
	return (print_based(arg, val, K_PRINTF_OCT, "0"));
}

// '-' '+' ' ' '#' '0'
int	print_hex(t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	if (k_islower(arg->arg[arg->size - 1]))
		return (print_based(arg, val, K_PRINTF_LHEX, "0x"));
	return (print_based(arg, val, K_PRINTF_UHEX, "0x"));
}

// '-' '+' ' ' '0'
int	print_pointer(t_printf_arg *arg, va_list *args)
{
	unsigned long long	val;

	clean_flags_uint(arg);
	val = get_value_u(arg->length, args);
	arg->flags |= FLAG_HASH;
	if (arg->flags & FLAG_SIGN)
		return (print_based(arg, val, K_PRINTF_LHEX, "+0x"));
	if (arg->flags & FLAG_SPACE)
		return (print_based(arg, val, K_PRINTF_LHEX, " 0x"));
	return (print_based(arg, val, K_PRINTF_LHEX, "0x"));
}
