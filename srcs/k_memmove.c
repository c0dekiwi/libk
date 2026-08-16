/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_memmove.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:52:23 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/15 02:07:37 by c0dekiwi       : : adeliz      ;* ::0}   */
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

void	*k_memcpy(void *dest, void *src, size_t size);

void	*k_memmove(void *dest, void *src, size_t size)
{
	if (dest == src)
		return (dest);
	if (dest < src)
		return (k_memcpy(dest, src, size));
	while (size-- > 0)
		((char *)dest)[size] = ((char *)src)[size];
	return (dest);
}
