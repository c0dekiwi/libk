/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putchar.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:02:11 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 05:02:09 by c0dekiwi       : : aziliz      ;* ::0}   */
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

int	k_putchar_fd(char c, int fd)
{
	return (write(fd, &c, 1));
}

int	k_putchar(char c)
{
	return (write(1, &c, 1));
}

int	k_putdot_fd(char c, int fd)
{
	(void)c;
	return (write(fd, ".", 1));
}

int	k_putdot(char c)
{
	(void)c;
	return (write(1, ".", 1));
}
