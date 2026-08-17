/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_parse_arg.c                      ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 16:35:16 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 17:38:49 by c0dekiwi       : : aziliz      ;* ::0}   */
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

bool	k_isdigit(int c);
char	*k_strchr(char *str, char c);
int		k_strncmp(char *s1, char *s2, size_t n);

size_t	parse_flags(char *flags, t_printf_arg *arg)
{
	size_t	i;

	i = 0;
	while (flags[i] && k_strchr(K_PRINTF_FLAGS, flags[i]))
	{
		if (flags[i] == K_PRINTF_FLJUST)
			arg->flags |= FLAG_LEFT_JUSTIFY;
		else if (flags[i] == K_PRINTF_FSIGN)
			arg->flags |= FLAG_SIGN;
		else if (flags[i] == K_PRINTF_FSPACE)
			arg->flags |= FLAG_SPACE;
		else if (flags[i] == K_PRINTF_FHASH)
			arg->flags |= FLAG_HASH;
		else if (flags[i] == K_PRINTF_FZERO)
			arg->flags |= FLAG_ZERO;
		i++;
	}
	return (i);
}

size_t	parse_field_size(char *size, t_printf_arg *arg,
			int set_flag, int *arg_field)
{
	size_t	i;

	if (*size == '*')
	{
		*arg_field = -1;
		arg->flags |= set_flag;
		return (1);
	}
	if (!k_isdigit(*size))
		return (0);
	arg->flags |= set_flag;
	i = 0;
	while (k_isdigit(size[i]))
		*arg_field = *arg_field * 10 + (size[i++] - '0');
	return (i);
}

size_t	parse_length(char *length, t_printf_arg *arg)
{
	size_t	ret;

	ret = 1;
	if (!k_strncmp(length, K_PRINTF_SHORTER, 2))
		arg->length = E_LEN_SHORTER;
	else if (!k_strncmp(length, K_PRINTF_LONGER, 2))
		arg->length = E_LEN_LONGER;
	else if (!k_strncmp(length, K_PRINTF_SHORT, 1))
		arg->length = E_LEN_SHORT;
	else if (!k_strncmp(length, K_PRINTF_LONG, 1))
		arg->length = E_LEN_LONG;
	else if (!k_strncmp(length, K_PRINTF_INTMAX, 1))
		arg->length = E_LEN_INTMAX;
	else if (!k_strncmp(length, K_PRINTF_SIZET, 1))
		arg->length = E_LEN_SIZET;
	else if (!k_strncmp(length, K_PRINTF_PTRDIFF, 1))
		arg->length = E_LEN_PTRDIFF;
	else if (!k_strncmp(length, K_PRINTF_LONGERF, 1))
		arg->length = E_LEN_LONGERF;
	else
		ret = 0;
	return (ret
		+ (arg->length == E_LEN_SHORTER || arg->length == E_LEN_LONGER));
}

int	parse_format(char *format, t_printf_arg *arg)
{
	if (!k_strchr(K_PRINTF_FORMATS, *format))
		return (0);
	if (*format == K_PRINTF_FORMAT_CHR)
		arg->format = E_FORMAT_CHR;
	else if (*format == K_PRINTF_FORMAT_STR)
		arg->format = E_FORMAT_STR;
	else if (*format == K_PRINTF_FORMAT_UINT)
		arg->format = E_FORMAT_UINT;
	else if (k_strchr(K_PRINTF_FORMAT_INT, *format))
		arg->format = E_FORMAT_INT;
	else if (*format == K_PRINTF_FORMAT_OINT)
		arg->format = E_FORMAT_OINT;
	else if (k_strchr(K_PRINTF_FORMAT_XINT, *format))
		arg->format = E_FORMAT_XINT;
	else if (*format == K_PRINTF_FORMAT_PTR)
		arg->format = E_FORMAT_PTR;
	else if (*format == K_PRINTF_ESC_CHAR)
		arg->format = E_FORMAT_ESC;
	else if (*format == K_PRINTF_FORMAT_LOG)
		arg->format = E_FORMAT_LOG;
	else
		return (0);
	return (1);
}

int	parse_arg(char **format, t_printf_arg *arg)
{
	size_t	i;

	if (!arg)
		return (0);
	*arg = (t_printf_arg){.arg = *format};
	i = 0;
	i += parse_flags(&arg->arg[i], arg);
	i += parse_field_size(&arg->arg[i], arg, FLAG_IS_WIDTH, &arg->width);
	if (arg->arg[i] == '.')
	{
		++i;
		i += parse_field_size(&arg->arg[i], arg,
				FLAG_IS_PRECISION, &arg->precision);
	}
	i += parse_length(&arg->arg[i], arg);
	arg->size = i;
	*format += i;
	if (!parse_format(&arg->arg[i], arg))
		return (0);
	(*format)++;
	arg->size++;
	return (1);
}
