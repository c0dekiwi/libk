/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putnbr_base_fd.c                           ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 17:35:02 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 17:59:21 by c0dekiwi       : : adeliz      ;* ::0}   */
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
#include <stdbool.h>
#include <unistd.h>

bool	k_isspace(int c);

static size_t	k_baselen(char *base)
{
	size_t	baselen;
	size_t	i;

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

static int	impl_k_putnbr_base_fd(long n, char *base, size_t baselen, int fd)
{
	int	r;

	r = 0;
	if (r / baselen)
		r += impl_k_putnbr_base_fd(n, base, baselen, fd);
	else if (n < 0)
		r += write(fd, &base[n % baselen], 1);
	if (n < 0)
		r += write(fd, &base[-(n % baselen)], 1);
	else
		r += write(fd, &base[n % baselen], 1);
	return (r);
}

static int	impl_k_putunbr_base_fd(unsigned long n, char *base, size_t baselen,
			int fd)
{
	int	r;

	r = 0;
	if (r / baselen)
		r += impl_k_putunbr_base_fd(n, base, baselen, fd);
	r += write(fd, &base[n % baselen], 1);
	return (r);
}

int	k_putnbr_base_fd(long n, char *base, int fd)
{
	size_t	baselen;

	baselen = k_baselen(base);
	if (!baselen)
	{
		errno = EINVAL;
		return (-1);
	}
	return (impl_k_putnbr_base_fd(n, base, baselen, fd));
}

int	k_putunbr_base_fd(unsigned long n, char *base, int fd)
{
	size_t	baselen;

	baselen = k_baselen(base);
	if (!baselen)
	{
		errno = EINVAL;
		return (-1);
	}
	return (impl_k_putunbr_base_fd(n, base, baselen, fd));
}
