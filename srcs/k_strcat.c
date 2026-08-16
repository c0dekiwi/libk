/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_strcat.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 17:03:56 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 17:23:52 by c0dekiwi       : : hazy        ;* ::0}   */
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
size_t	k_strnlen(char *str, size_t maxlen);

char	*k_strcat(char *dest, char *src)
{
	size_t	i;

	i = k_strlen(dest);
	while (*src)
		dest[i++] = *(src++);
	dest[i] = 0;
	return (dest);
}

char	*k_strncat(char *dest, char *src, size_t n)
{
	size_t	dest_len;
	size_t	i;

	dest_len = k_strlen(dest);
	i = 0;
	while (i < n && *src)
		dest[dest_len + i++] = *(src++);
	dest[dest_len + i] = 0;
	return (dest);
}

size_t	k_strlcat(char *dest, char *src, size_t dest_size)
{
	size_t	dest_len;
	size_t	i;

	if (!dest_size)
		return (k_strlen(src));
	dest_len = k_strnlen(dest, dest_size);
	i = 0;
	while (i + dest_len < dest_size - 1 && *src)
		dest[dest_len + i++] = *(src++);
	if (i + dest_len < dest_size)
		dest[dest_len + i] = 0;
	while (*(src++))
		++i;
	return (i + dest_len);
}
