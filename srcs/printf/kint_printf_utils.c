/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_utils.c                          ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:10:00 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 17:40:34 by c0dekiwi       : : adeliz      ;* ::0}   */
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

size_t	sn_advance_buffer(char **buffer, size_t *size, size_t n)
{
	if (!buffer || !size)
		return (0);
	if (!*size)
		return (n);
	if (n <= *size - 1)
	{
		*buffer += n;
		*size -= n;
	}
	else
		*size = 0;
	return (n);
}

void	get_width_and_precision(t_printf_arg *arg, va_list *args)
{
	if (arg->width == -1)
		arg->width = va_arg(*args, int);
	if (arg->precision == -1)
		arg->precision = va_arg(*args, int);
}

long long	get_value_i(t_printf_arg_length length, va_list *args)
{
	if (length == E_LEN_NONE)
		return (va_arg(*args, int));
	if (length == E_LEN_SHORTER)
		return ((char)va_arg(*args, int));
	if (length == E_LEN_SHORT)
		return ((short)va_arg(*args, int));
	if (length == E_LEN_LONG)
		return (va_arg(*args, long));
	if (length == E_LEN_LONGER)
		return (va_arg(*args, long long));
	if (length == E_LEN_INTMAX)
		return (va_arg(*args, intmax_t));
	if (length == E_LEN_SIZET)
		return (va_arg(*args, size_t));
	if (length == E_LEN_PTRDIFF)
		return (va_arg(*args, ptrdiff_t));
	if (length == E_LEN_LONGERF)
		return (va_arg(*args, long long));
	return (0);
}

unsigned long long	get_value_u(t_printf_arg_length length, va_list *args)
{
	if (length == E_LEN_NONE)
		return (va_arg(*args, unsigned int));
	if (length == E_LEN_SHORTER)
		return ((unsigned char)va_arg(*args, int));
	if (length == E_LEN_SHORT)
		return ((unsigned short)va_arg(*args, int));
	if (length == E_LEN_LONG)
		return (va_arg(*args, unsigned long));
	if (length == E_LEN_LONGER)
		return (va_arg(*args, unsigned long long));
	if (length == E_LEN_INTMAX)
		return (va_arg(*args, uintmax_t));
	if (length == E_LEN_SIZET)
		return (va_arg(*args, size_t));
	if (length == E_LEN_PTRDIFF)
		return (va_arg(*args, ptrdiff_t));
	if (length == E_LEN_LONGERF)
		return (va_arg(*args, unsigned long long));
	return (0);
}
