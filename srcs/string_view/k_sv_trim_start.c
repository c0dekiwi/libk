/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_sv_trim_start.c                            ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 02:21:26 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 02:23:11 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "libk_sv.h"

size_t	k_sv_trim_nstart(t_ksv *sv, size_t n)
{
	if (!sv->str || !sv->len)
		return (0);
	if (n > sv->len)
		n = sv->len;
	sv->str += n;
	sv->len -= n;
	return (n);
}

size_t	k_sv_trim_start(t_ksv *sv, bool (*cond)(int))
{
	size_t	n;

	n = 0;
	while (n < sv->len && cond(sv->str[n]))
		++n;
	sv->str += n;
	sv->len -= n;
	return (n);
}
