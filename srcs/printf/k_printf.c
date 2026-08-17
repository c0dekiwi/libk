/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_printf.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 14:50:24 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 17:29:10 by c0dekiwi       : : hazy        ;* ::0}   */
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

int			parse_arg(char **format, t_printf_arg *arg);
int			print_arg(t_printf_arg *arg, va_list *args);

//	printf(
//		"ARG: %s\n"
//		"SIZE: %zu\n"
//		"FLAGS: %#x\n"
//		"WIDTH: %d\n"
//		"PRECISION: %d\n"
//		"LENGTH: %d\n"
//		"TYPE: %d\n",
//		arg->arg, arg->size, arg->flags, arg->width,
//		arg->precision, arg->length, arg->format
//	);
int	k_printf(char *format, ...)
{
	va_list			args;
	size_t			i;
	int				ret;
	t_printf_arg	arg;

	va_start(args, format);
	ret = 0;
	while (*format)
	{
		i = 0;
		while (format[i] && format[i] != K_PRINTF_ESC_CHAR)
			i++;
		ret += write(1, format, i);
		format += i + !!format[i];
		if (*format)
		{
			parse_arg(&format, &arg);
			if (arg.format == E_FORMAT_LOG)
				*((int *)va_arg(args, int *)) = ret;
			else
				ret += print_arg(&arg, &args);
		}
	}
	va_end(args);
	return (ret);
}
