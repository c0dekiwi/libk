/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putstr.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 01:03:38 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 05:16:58 by c0dekiwi       : : hazy        ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

size_t	k_strlen(char *str);
size_t	k_strnlen(char *str, size_t n);

char	*k_strncpy(char *dest, char *src, size_t n);
size_t	k_strlcpy(char *dest, char *src, size_t dest_size);

int	k_putstr_fd(char *str, int fd)
{
	return (write(fd, str, k_strlen(str)));
}

int	k_putstr(char *str)
{
	return (write(1, str, k_strlen(str)));
}

int	k_putstr_s(char *str, char *buffer, size_t size)
{
	return (k_strlcpy(buffer, str, size));
}

int	k_putnstr_fd(char *str, size_t n, int fd)
{
	return (write(fd, str, k_strnlen(str, n)));
}

int	k_putnstr(char *str, size_t n)
{
	return (write(1, str, k_strnlen(str, n)));
}

int	k_putnstr_s(char *str, size_t n, char *buffer, size_t size)
{
	if (!size)
		return (k_strnlen(str, n));
	if (n < size - 1)
		k_strncpy(buffer, str, n);
	else
		k_strncpy(buffer, str, size - 1);
	return (k_strnlen(str, n));
}
