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

int		k_putchar_fd(char c, int fd);
int		k_putstr_fd(char *str, int fd);

size_t	k_strlen(char *str);
size_t	k_strlcpy(char *dest, char *src, size_t dest_size);

// '-'
int	print_char(int fd, t_printf_arg *arg, va_list *args)
{
	(void)arg;
	return (k_putchar_fd((char)va_arg(*args, int), fd));
}

int	sn_print_char(char *buffer, size_t size, t_printf_arg *arg, va_list *args)
{
	(void)arg;
	if (size < 2)
		return (0);
	*buffer = (char)va_arg(*args, int);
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
	return (k_putstr_fd(str, fd));
}

int	sn_print_string(char *buffer, size_t size, t_printf_arg *arg, va_list *args)
{
	char	*str;
	size_t	len;

	(void)arg;
	str = (char *)va_arg(*args, char *);
	if (!str)
		str = "(null)";
	k_strlcpy(buffer, str, size);
	len = k_strlen(str);
	if (len > size - 1)
		return (size - 1);
	return (len);
}
