/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_isalnum.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 01:43:29 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 01:44:31 by c0dekiwi       : : hazy        ;* ::0}   */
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

bool	k_isalpha(int c);
bool	k_isdigit(int c);

bool	k_isalnum(int c)
{
	return (k_isalpha(c) || k_isdigit(c));
}
