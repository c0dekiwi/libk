/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_realloc.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/20 16:16:33 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/20 16:33:05 by c0dekiwi       : : hazy        ;* ::0}   */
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

void	*k_memmove(void *dest, void *src, size_t size);

void	*k_realloc(void *old, size_t size)
{
	void	*mem;

	if (!old)
		return (malloc(size));
	if (!size)
	{
		free(old);
		return (NULL);
	}
	mem = malloc(size);
	k_memmove(mem, old, size);
	free(old);
	return (mem);
}
