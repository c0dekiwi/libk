/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_memcmp.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:48:36 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/15 02:07:04 by c0dekiwi       : : hazy        ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	k_memcmp(void *m1, void *m2, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		if (((unsigned char *)m1)[i] != ((unsigned char *)m2)[i])
			return (((unsigned char *)m1)[i] - ((unsigned char *)m2)[i]);
		++i;
	}
	return (0);
}
