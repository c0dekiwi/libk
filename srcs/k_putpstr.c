/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putpstr.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 05:13:33 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 05:19:15 by c0dekiwi       : : hazy        ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

bool	k_isprint(int c);

//	Intended use: k_putpstr(str, &k_putdot_fd);
int	k_putpstr_fd(char *str, int (*non_print)(char, int), int fd)
{
	size_t	len;
	int		r;

	r = 0;
	while (*str)
	{
		len = 0;
		while (k_isprint(str[len]))
			++len;
		r += write(fd, str, len);
		str += len;
		while (*str && !k_isprint(*str))
			r += non_print(*(str++), fd);
	}
	return (r);
}

//	Intended use: k_putpstr(str, &k_putdot);
int	k_putpstr(char *str, int (*non_print)(char))
{
	size_t	len;
	int		r;

	r = 0;
	while (*str)
	{
		len = 0;
		while (k_isprint(str[len]))
			++len;
		r += write(1, str, len);
		str += len;
		while (*str && !k_isprint(*str))
			r += non_print(*(str++));
	}
	return (r);
}
