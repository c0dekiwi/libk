/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putchar.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:02:11 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 14:28:22 by c0dekiwi       : : hazy        ;* ::0}   */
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

int	k_putchar_fd(int fd, char c)
{
	return (write(fd, &c, 1));
}

int	k_putchar(char c)
{
	return (write(1, &c, 1));
}

int	k_putnchar_fd(int fd, char c, size_t n)
{
	int	r;

	r = 0;
	while (n--)
		r += write(fd, &c, 1);
	return (r);
}

int	k_putnchar(char c, size_t n)
{
	int	r;

	r = 0;
	while (n--)
		r += write(1, &c, 1);
	return (r);
}
