/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_baselen.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 14:48:30 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 14:49:20 by c0dekiwi       : : aziliz      ;* ::0}   */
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
#include <stddef.h>

bool	k_isspace(int c);

size_t	k_baselen(char *base)
{
	size_t	baselen;
	size_t	i;

	if (!base)
		return (0);
	baselen = 0;
	while (base[baselen])
	{
		if (k_isspace(base[baselen])
			|| base[baselen] == '-'
			|| base[baselen] == '+')
			return (0);
		i = baselen + 1;
		while (base[i])
			if (base[i++] == base[baselen])
				return (0);
		++baselen;
	}
	if (baselen < 2)
		return (0);
	return (baselen);
}
