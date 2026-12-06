/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_strlen.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:05:04 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 19:23:34 by c0dekiwi       : : hazy        ;* ::0}   */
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

size_t	k_strlen(char *str)
{
	size_t	len;

	if (!str)
		return (0);
	len = 0;
	while (str[len])
		++len;
	return (len);
}

size_t	k_strnlen(char *str, size_t maxlen)
{
	size_t	len;

	if (!str)
		return (0);
	len = 0;
	while (len < maxlen && str[len])
		++len;
	return (len);
}

size_t	k_strwlen(char *str, bool (*is_word)(int))
{
	size_t	len;

	if (!str || !is_word)
		return (0);
	len = 0;
	while (is_word(str[len]))
		++len;
	return (len);
}
