/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_nbrlen.c                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 14:52:33 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 15:47:43 by c0dekiwi       : : hazy        ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <errno.h>
#include <stddef.h>

size_t	k_baselen(char *base);

int	k_nbrlen_base(long n, char *base)
{
	size_t	baselen;
	int		len;

	baselen = k_baselen(base);
	if (!baselen)
	{
		errno = EINVAL;
		return (-1);
	}
	len = 1 + (n < 0);
	while (n / baselen)
	{
		n /= baselen;
		++len;
	}
	return (len);
}

int	k_unbrlen_base(unsigned long u, char *base)
{
	size_t	baselen;
	int		len;

	baselen = k_baselen(base);
	if (!baselen)
	{
		errno = EINVAL;
		return (-1);
	}
	len = 1;
	while (u >= baselen)
	{
		u /= baselen;
		++len;
	}
	return (len);
}

int	k_nbrlen(long n)
{
	int	len;

	len = 1 + (n < 0);
	while (n / 10)
	{
		n /= 10;
		++len;
	}
	return (len);
}

int	k_unbrlen(unsigned long u)
{
	int	len;

	len = 1;
	while (u >= 10)
	{
		u /= 10;
		++len;
	}
	return (len);
}

int	k_hexlen(unsigned long h)
{
	int	len;

	len = 1;
	while (h & ~0xf)
	{
		h >>= 4;
		++len;
	}
	return (len);
}
