/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_based.c                    ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:21:34 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 17:39:27 by c0dekiwi       : : hazy        ;* ::0}   */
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

// '-' '+' ' ' '#' '0'
int	print_octal(t_printf_arg *arg, va_list *args)
{
	return (print_uint(arg, args, K_PRINTF_OCT));
}

// '-' '+' ' ' '#' '0'
int	print_hex(t_printf_arg *arg, va_list *args)
{
	if (k_islower(arg->arg[arg->size - 1]))
		return (print_uint(arg, args, K_PRINTF_LHEX));
	return (print_uint(arg, args, K_PRINTF_UHEX));
}

// '-' '+' ' ' '0'
int	print_pointer(t_printf_arg *arg, va_list *args)
{
	int	ret;

	(void)arg;
	ret = k_putstr("0x");
	ret += k_putunbr_base((unsigned long long)va_arg(*args, void *),
			K_PRINTF_LHEX);
	return (ret);
}
