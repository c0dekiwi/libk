/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_memdup.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 02:01:10 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/15 02:03:17 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	k_memcpy(void *dest, void *src, size_t size);

void	*k_memdup(void *src, size_t size)
{
	void	*dup;

	dup = malloc(size);
	if (!dup)
		return (NULL);
	k_memcpy(dup, src, size);
	return (dup);
}
