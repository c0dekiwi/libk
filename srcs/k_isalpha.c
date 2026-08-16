/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_isalpha.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 01:42:06 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 01:44:44 by c0dekiwi       : : hazy        ;* ::0}   */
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

bool	k_islower(int c);
bool	k_isupper(int c);

bool	k_isalpha(int c)
{
	return (k_islower(c) || k_isupper(c));
}
