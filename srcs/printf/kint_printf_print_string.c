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

int	k_putchar_fd(char c, int fd);
int	k_putstr_fd(char *str, int fd);

// '-'
int	print_char(int fd, t_printf_arg *arg, va_list *args)
{
	(void)arg;
	return (k_putchar_fd((char)va_arg(*args, int), fd));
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
