/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_puthex.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 17:29:02 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 18:26:09 by c0dekiwi       : : adeliz      ;* ::0}   */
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

int	k_puthex_fd(int fd, unsigned long h)
{
	int	r;

	r = 0;
	if (h >> 4)
		r += k_puthex_fd(h >> 4, fd);
	r += write(fd, &"0123456789abcdef"[h & 0xf], 1);
	return (r);
}

int	k_puthex(unsigned long h)
{
	return (k_puthex_fd(h, 1));
}
