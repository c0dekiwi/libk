/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putdot.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 14:22:53 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 14:24:48 by c0dekiwi       : : adeliz      ;* ::0}   */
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

int	k_putdot_fd(char c, int fd)
{
	(void)c;
	return (write(fd, ".", 1));
}

int	k_putdot(char c)
{
	(void)c;
	return (write(1, ".", 1));
}

int	k_putndot_fd(char c, size_t n, int fd)
{
	size_t	i;
	int		ret;

	(void)c;
	i = 0;
	ret = 0;
	while (i++ < size)
		ret += write(fd, ".", 1);
	return (ret);
}

int	k_putndot(char c, size_t size)
{
	size_t	i;
	int		ret;

	(void)c;
	i = 0;
	ret = 0;
	while (i++ < size)
		ret += write(1, ".", 1);
	return (ret);
}

int	k_putdots_fd(char *str, int fd)
{
	int	ret;

	ret = 0;
	while (*(str++))
		ret += write(fd, ".", 1);
	return (ret);
}

int	k_putdots(char *str)
{
	int	ret;

	ret = 0;
	while (*(str++))
		ret += write(1, ".", 1);
	return (ret);
}
