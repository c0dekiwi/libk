/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_printf.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 14:50:24 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/21 22:57:19 by c0dekiwi       : : aziliz      ;* ::0}   */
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

char	*k_strncpy(char *dest, char *src, size_t n);

int		parse_arg(char **format, t_printf_arg *arg);
int		print_arg(int fd, t_printf_arg *arg, va_list *args);
int		sn_print_arg(char **buffer, size_t *size, t_printf_arg *arg, va_list *args);
int		sn_print_none(char **buffer, size_t *size, t_printf_arg *arg);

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
static int	internal_k_fprintf(int fd, char *format, va_list *args)
{
	size_t			i;
	int				ret;
	t_printf_arg	arg;

	ret = 0;
	while (*format)
	{
		i = 0;
		while (format[i] && format[i] != K_PRINTF_ESC_CHAR)
			++i;
		ret += write(fd, format, i);
		format += i + !!format[i];
		if (*format)
		{
			parse_arg(&format, &arg);
			if (arg.format == E_FORMAT_LOG)
				*((int *)va_arg(*args, int *)) = ret;
			else
				ret += print_arg(fd, &arg, args);
		}
	}
	return (ret);
}

int	k_printf(char *format, ...)
{
	va_list	args;
	int		ret;

	va_start(args, format);
	ret = internal_k_fprintf(1, format, &args);
	va_end(args);
	return (ret);
}

int	k_fprintf(int fd, char *format, ...)
{
	va_list	args;
	int		ret;

	va_start(args, format);
	ret = internal_k_fprintf(fd, format, &args);
	va_end(args);
	return (ret);
}

#include <stdio.h>
#include "libk.h"
int	k_snprintf(char *buffer, size_t size, char *format, ...)
{
	va_list			args;
	int				ret;
	t_printf_arg	arg;

//	char *ob = buffer;
//	size_t os = size;

	if (!buffer || !format || !size)
		return (0);
	va_start(args, format);
	ret = 0;
	while (*format)
	{
		size_t	i = 0;
		while (format[i] && format[i] != K_PRINTF_ESC_CHAR)
			++i;
//		printf("%zu %d %zu\n", size, ret, i);
		if (i)
			ret += sn_print_none(&buffer, &size, &(t_printf_arg){.arg = format, .size = i});
		format += i + !!format[i];

		if (*format)
		{
			parse_arg(&format, &arg);

//			k_printf("+-> %p %zu %.*s\n", buffer, size, arg.size, arg.arg);

			if (arg.format == E_FORMAT_LOG)
				*((int *)va_arg(args, int *)) = ret;
			else
				ret += sn_print_arg(&buffer, &size, &arg, &args);

//			if (size)
//				k_printf("+-> %p %zu %d [%.*s]\n\n", buffer, size, ret, (int)os, ob);
//			else
//				k_printf("+-> Size ended\n\n");
		}
	}
//	printf("%d\n", ret);
	if (size)
		*buffer = 0;
	va_end(args);
	return (ret);
}
