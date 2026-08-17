/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_arg.c                      ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:07:04 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 17:39:06 by c0dekiwi       : : aziliz      ;* ::0}   */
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

int		k_putchar(char c);
int		print_char(t_printf_arg *arg, va_list *args);
int		print_string(t_printf_arg *arg, va_list *args);
int		print_int(t_printf_arg *arg, va_list *args);
int		print_uint(t_printf_arg *arg, va_list *args, char *base);
int		print_octal(t_printf_arg *arg, va_list *args);
int		print_hex(t_printf_arg *arg, va_list *args);
int		print_pointer(t_printf_arg *arg, va_list *args);
void	get_width_and_precision(t_printf_arg *arg, va_list *args);

int	print_none(t_printf_arg *arg)
{
	return (write(1, arg->arg, arg->size));
}

int	print_arg(t_printf_arg *arg, va_list *args)
{
	get_width_and_precision(arg, args);
	if (arg->format == E_FORMAT_NONE)
		return (print_none(arg));
	if (arg->format == E_FORMAT_CHR)
		return (print_char(arg, args));
	if (arg->format == E_FORMAT_STR)
		return (print_string(arg, args));
	if (arg->format == E_FORMAT_UINT)
		return (print_uint(arg, args, K_PRINTF_DEC));
	if (arg->format == E_FORMAT_INT)
		return (print_int(arg, args));
	if (arg->format == E_FORMAT_OINT)
		return (print_octal(arg, args));
	if (arg->format == E_FORMAT_XINT)
		return (print_hex(arg, args));
	if (arg->format == E_FORMAT_PTR)
		return (print_pointer(arg, args));
	if (arg->format == E_FORMAT_LOG)
		return (0);
	if (arg->format == E_FORMAT_ESC)
		return (k_putchar('%'));
	return (0);
}
