/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_strcpy.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:17:35 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 17:26:44 by c0dekiwi       : : adeliz      ;* ::0}   */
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

size_t	k_strlen(char *str);

char	*k_strcpy(char *dest, char *src)
{
	size_t	i;

	i = 0;
	while (*src)
		dest[i++] = *(src++);
	dest[i] = 0;
	return (dest);
}

char	*k_strncpy(char *dest, char *src, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && *src)
		dest[i++] = *(src++);
	dest[i] = 0;
	return (dest);
}

size_t	k_strlcpy(char *dest, char *src, size_t dest_size)
{
	size_t	i;

	if (!dest_size)
		return (k_strlen(src));
	i = 0;
	while (i < dest_size - 1 && *src)
		dest[i++] = *(src++);
	dest[i] = 0;
	while (*(src++))
		++i;
	return (i);
}
