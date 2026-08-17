/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_string.c                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:26:41 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 17:40:07 by c0dekiwi       : : hazy        ;* ::0}   */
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

int	k_putchar(char c);
int	k_putstr(char *str);

// '-'
int	print_char(t_printf_arg *arg, va_list *args)
{
	(void)arg;
	return (k_putchar((char)va_arg(*args, int)));
}

// '-'
int	print_string(t_printf_arg *arg, va_list *args)
{
	(void)arg;
	return (k_putstr((char *)va_arg(*args, char *)));
}
