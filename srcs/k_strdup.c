/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_strdup.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:39:23 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 18:29:13 by c0dekiwi       : : aziliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	k_strlen(char *str);
size_t	k_strnlen(char *str, size_t n);
char	*k_strcpy(char *dest, char *src);
char	*k_strncpy(char *dest, char *src, size_t n);

char	*k_strdup(char *src)
{
	char	*dup;
	size_t	len;

	len = k_strlen(src);
	dup = malloc(sizeof(*dup) * (len + 1));
	if (!dup)
		return (NULL);
	k_strcpy(dup, src);
	return (dup);
}

char	*k_strndup(char *src, size_t n)
{
	char	*dup;
	size_t	len;

	len = k_strnlen(src, n);
	dup = malloc(sizeof(*dup) * (len + 1));
	if (!dup)
		return (NULL);
	k_strncpy(dup, src, len);
	return (dup);
}
