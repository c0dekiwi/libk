/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_arg.c                      ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:07:04 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/21 23:05:12 by c0dekiwi       : : aziliz      ;* ::0}   */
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

int		k_putchar_fd(int fd, char c);
char	*k_strncpy(char *dest, char *src, size_t n);
size_t	k_strnlen(char *str, size_t maxlen);
void	get_width_and_precision(t_printf_arg *arg, va_list *args);

int		print_char(int fd, t_printf_arg *arg, va_list *args);
int		print_string(int fd, t_printf_arg *arg, va_list *args);
int		print_int(int fd, t_printf_arg *arg, va_list *args);
int		print_uint(int fd, t_printf_arg *arg, va_list *args);
int		print_octal(int fd, t_printf_arg *arg, va_list *args);
int		print_hex(int fd, t_printf_arg *arg, va_list *args);
int		print_pointer(int fd, t_printf_arg *arg, va_list *args);

int		sn_print_char   (char **buffer, size_t *size, t_printf_arg *arg, va_list *args);
int		sn_print_string (char **buffer, size_t *size, t_printf_arg *arg, va_list *args);
int		sn_print_int    (char **buffer, size_t *size, t_printf_arg *arg, va_list *args);
int		sn_print_uint   (char **buffer, size_t *size, t_printf_arg *arg, va_list *args);
int		sn_print_octal  (char **buffer, size_t *size, t_printf_arg *arg, va_list *args);
int		sn_print_hex    (char **buffer, size_t *size, t_printf_arg *arg, va_list *args);
int		sn_print_pointer(char **buffer, size_t *size, t_printf_arg *arg, va_list *args);

size_t	sn_advance_buffer(char **buffer, size_t *size, size_t n);

int		k_putnstr_s(char *buffer, size_t size, char *str, size_t n);

int	sn_print_none(char **buffer, size_t *size, t_printf_arg *arg)
{
	if (!size)
		return (arg->size);
	k_putnstr_s(*buffer, *size, arg->arg, arg->size);
	sn_advance_buffer(buffer, size, arg->size);
	return (arg->size);
}

int	print_none(int fd, t_printf_arg *arg)
{
	return (write(fd, arg->arg, arg->size));
}

int	print_arg(int fd, t_printf_arg *arg, va_list *args)
{
	get_width_and_precision(arg, args);
	if (arg->format == E_FORMAT_NONE)
		return (print_none(fd, arg));
	if (arg->format == E_FORMAT_CHR)
		return (print_char(fd, arg, args));
	if (arg->format == E_FORMAT_STR)
		return (print_string(fd, arg, args));
	if (arg->format == E_FORMAT_UINT)
		return (print_uint(fd, arg, args));
	if (arg->format == E_FORMAT_INT)
		return (print_int(fd, arg, args));
	if (arg->format == E_FORMAT_OINT)
		return (print_octal(fd, arg, args));
	if (arg->format == E_FORMAT_XINT)
		return (print_hex(fd, arg, args));
	if (arg->format == E_FORMAT_PTR)
		return (print_pointer(fd, arg, args));
	if (arg->format == E_FORMAT_LOG)
		return (0);
	if (arg->format == E_FORMAT_ESC)
		return (k_putchar_fd('%', fd));
	return (0);
}

int	sn_print_arg(char **buffer, size_t *size, t_printf_arg *arg, va_list *args)
{
	if (!buffer || !size)
		return (0);
	get_width_and_precision(arg, args);
	if (arg->format == E_FORMAT_NONE)
		return (sn_print_none(buffer, size, arg));
	if (arg->format == E_FORMAT_CHR)
		return (sn_print_char(buffer, size, arg, args));
	if (arg->format == E_FORMAT_STR)
		return (sn_print_string(buffer, size, arg, args));
	if (arg->format == E_FORMAT_UINT)
		return (sn_print_uint(buffer, size, arg, args));
	if (arg->format == E_FORMAT_INT)
		return (sn_print_int(buffer, size, arg, args));
	if (arg->format == E_FORMAT_OINT)
		return (sn_print_octal(buffer, size, arg, args));
	if (arg->format == E_FORMAT_XINT)
		return (sn_print_hex(buffer, size, arg, args));
	if (arg->format == E_FORMAT_PTR)
		return (sn_print_pointer(buffer, size, arg, args));
	if (arg->format == E_FORMAT_LOG)
		return (0);
	if (arg->format == E_FORMAT_ESC)
	{
		if (*size > 1)
			**buffer = '%';
		sn_advance_buffer(buffer, size, 1);
		return (1);
	}
	return (0);
}
