/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putnbr.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:06:19 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 15:56:48 by c0dekiwi       : : adeliz      ;* ::0}   */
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

int	k_putnbr_fd(int fd, long n)
{
	int	r;

	r = 0;
	if (n / 10)
		r += k_putnbr_fd(fd, n / 10);
	else if (n < 0)
		r += write(fd, "-", 1);
	if (n < 0)
		r += write(fd, (char []){'0' - n % 10}, 1);
	else
		r += write(fd, (char []){'0' + n % 10}, 1);
	return (r);
}

int	k_putunbr_fd(int fd, unsigned long n)
{
	int	r;

	r = 0;
	if (n / 10)
		r += k_putunbr_fd(fd, n / 10);
	r += write(fd, (char []){'0' + n % 10}, 1);
	return (r);
}

int	k_putnbr(long n)
{
	return (k_putnbr_fd(1, n));
}

int	k_putunbr(unsigned long n)
{
	return (k_putunbr_fd(1, n));
}
