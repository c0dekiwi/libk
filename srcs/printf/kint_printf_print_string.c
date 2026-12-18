/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   kint_printf_print_string.c                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 17:26:41 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/21 23:08:05 by c0dekiwi       : : adeliz      ;* ::0}   */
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
int		k_putstr_fd(int fd, char *str);
int		k_putnstr_fd(int fd, char *str, size_t n);
int		k_putnstr_s(char *buffer, size_t size, char *str, size_t n);

size_t	k_strlen(char *str);
size_t	k_strlcpy(char *dest, char *src, size_t dest_size);

size_t	sn_advance_buffer(char **buffer, size_t *size, size_t n);

// '-'
int	print_char(int fd, t_printf_arg *arg, va_list *args)
{
	(void)arg;
	return (k_putchar_fd(fd, (char)va_arg(*args, int)));
}

int	sn_print_char(char **buffer, size_t *size, t_printf_arg *arg, va_list *args)
{
	char	c;

	(void)arg;
	c = (char)va_arg(*args, int);
	if (*size > 1)
	{
		**buffer = c;
		sn_advance_buffer(buffer, size, 1);
		**buffer = 0;
	}
	return (1);
}

// '-'
int	print_string(int fd, t_printf_arg *arg, va_list *args)
{
	char	*str;

	(void)arg;
	str = (char *)va_arg(*args, char *);
	if (!str)
		str = "(null)";
	if (arg->flags & FLAG_IS_PRECISION)
		return (k_putnstr_fd(fd, str, arg->precision));
	return (k_putstr_fd(fd, str));
}

int	sn_print_string(char **buffer, size_t *size, t_printf_arg *arg, va_list *args)
{
	char	*str;
	size_t	len;

	(void)arg;
	str = (char *)va_arg(*args, char *);
	if (!str)
		str = "(null)";
	len = k_strlen(str);
	if (arg->flags & FLAG_IS_PRECISION && arg->precision < (int)len)
		len = arg->precision;
	int ret = k_putnstr_s(*buffer, *size, str, len);
	sn_advance_buffer(buffer, size, ret);
	return (ret);
}
