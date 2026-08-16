/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putstr.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:03:38 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 01:10:17 by c0dekiwi       : : aziliz      ;* ::0}   */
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

size_t	k_strlen(char *str);

int	k_putstr_fd(char *str, int fd)
{
	return (write(fd, str, k_strlen(str)));
}

int	k_putstr(char *str)
{
	return (write(1, str, k_strlen(str)));
}
