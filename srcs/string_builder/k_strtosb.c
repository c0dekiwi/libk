/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_strtosb.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 03:20:03 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 03:24:12 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include "libk_sb.h"

size_t	k_strlen(char *str);
char	*k_strdup(char *str);

t_ksb	k_strtosb(char *str)
{
	t_ksb	sb;

	sb = (t_ksb){0};
	sb.str = k_strdup(str);
	if (!sb.str)
		return (sb);
	sb.len = k_strlen(str);
	sb.cap = sb.len;
	return (sb);
}
