/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_calloc.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/20 16:05:49 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/20 16:09:12 by c0dekiwi       : : hazy        ;* ::0}   */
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

void	*k_memset(void *mem, char x, size_t size);

void	*k_calloc(size_t n, size_t size)
{
	void	*mem;

	mem = malloc(n * size);
	k_memset(mem, 0, size);
	return (mem);
}
