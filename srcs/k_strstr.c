/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_strstr.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:23:04 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/15 02:10:10 by c0dekiwi       : : hazy        ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <stdint.h>
#include <stddef.h>

size_t	k_strlen(char *str);
int		k_strncmp(char *s1, char *s2, size_t n);

char	*k_strstr(char *str, char *to_find)
{
	size_t	tflen;

	if (!str)
		return (NULL);
	tflen = k_strlen(to_find);
	if (!tflen)
		return (str);
	while (*str)
	{
		if (!k_strncmp(str, to_find, tflen))
			return (str);
		++str;
	}
	return (NULL);
}
