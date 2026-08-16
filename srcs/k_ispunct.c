/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_ispunct.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 01:47:14 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 01:48:01 by c0dekiwi       : : adeliz      ;* ::0}   */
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

bool	k_isgraph(int c);
bool	k_isalnum(int c);

bool	k_ispunct(int c)
{
	return (k_isgraph(c) && !k_isalnum(c));
}
