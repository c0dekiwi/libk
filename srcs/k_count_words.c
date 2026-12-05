/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_count_words.c                              ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 18:01:24 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 18:03:50 by c0dekiwi       : : aziliz      ;* ::0}   */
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

size_t	k_count_words(char *str, bool (*is_word)(int))
{
	size_t	wc;

	wc = 0;
	while (*str)
	{
		while (*str && !is_word(*str))
			++str;
		if (*str)
			++wc;
		while (is_word(*str))
			++str;
	}
	return (wc);
}
