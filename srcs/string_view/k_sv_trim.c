/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_sv_trim.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 02:23:44 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 02:28:18 by c0dekiwi       : : aziliz      ;* ::0}   */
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

size_t	k_sv_trim_start(t_ksv *sv, bool (*cond)(int));
size_t	k_sv_trim_end(t_ksv *sv, bool (*cond)(int));

size_t	k_sv_trim(t_ksv *sv, bool (*cond)(int))
{
	return (k_sv_trim_end(sv, cond) + k_sv_trim_start(sv, cond));
}
