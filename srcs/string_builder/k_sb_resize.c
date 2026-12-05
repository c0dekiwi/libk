/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_sb_resize.c                                ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 03:46:11 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 03:59:49 by c0dekiwi       : : aziliz      ;* ::0}   */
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

#include "libk_sb.h"

void	*k_memcpy(void *dest, void *src, size_t size);
void	*k_calloc(size_t n, size_t size);

t_ksb	*k_sb_resize(t_ksb *sb, size_t new_cap)
{
	void	*mem;

	mem = k_calloc(new_cap + 1, sizeof(*sb->str));
	if (!mem)
		return (NULL);
	if (new_cap < sb->len)
		sb->len = new_cap;
	if (sb->str)
		k_memcpy(mem, sb->str, sb->len * sizeof(*sb->str));
	free(sb->str);
	sb->str = mem;
	sb->cap = new_cap;
	return (sb);
}

t_ksb	*k_sb_extend(t_ksb *sb, size_t extended_cap)
{
	if (extended_cap <= sb->cap)
		return (sb);
	return (k_sb_resize(sb, extended_cap));
}
