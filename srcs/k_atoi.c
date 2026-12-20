/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_atoi.c                                     ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 18:40:11 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 18:55:19 by c0dekiwi       : : aziliz      ;* ::0}   */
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

bool	k_isspace(int c);
bool	k_isdigit(int c);

size_t	k_baselen(char *base);
char	*k_strchr(char *str, char c);

long	k_atol_base(char *str, char *base)
{
	long	n;
	long	s;
	long	tmp;
	size_t	blen;
	char	*bind;

	blen = k_baselen(base);
	if (!blen)
	{
		errno = EINVAL;
		return (-1);
	}
	while (k_isspace(*str))
		++str;
	s = 1;
	while (*str == '-' || *str == '+')
		if (*(str++) == '-')
			s = -s;
	n = 0;
	for (bind = k_strchr(base, *str); *str && bind; bind = k_strchr(base, *(++str)))
	{
		tmp = n * blen + (long)(bind - base);
		if ((s > 0 && tmp < n)
			|| (s < 0 && tmp & ~(1l << (sizeof(1l) - 1)) && tmp < n))
		{
			errno = EOVERFLOW;
			return (-1);
		}
		n = tmp;
	}
	return (n * s);
}

int	k_atoi_base(char *str, char *base)
{
	return ((int)k_atol_base(str, base));
}

long	k_atol(char *str)
{
	long	n;
	long	s;
	long	tmp;

	while (k_isspace(*str))
		++str;
	s = 1;
	while (*str == '-' || *str == '+')
		if (*(str++) == '-')
			s = -s;
	n = 0;
	while (k_isdigit(*str))
	{
		tmp = n * 10 + (*(str++) - '0');
		if ((s > 0 && tmp < n)
			|| (s < 0 && tmp & ~(1l << (sizeof(1l) - 1)) && tmp < n))
		{
			errno = EOVERFLOW;
			return (-1);
		}
		n = tmp;
	}
	return (n * s);
}

int	k_atoi(char *str)
{
	return ((int)k_atol(str));
}

unsigned long	k_atoul(char *str)
{
	unsigned long	n;
	unsigned long	tmp;

	while (k_isspace(*str))
		++str;
	while (*str == '-' || *str == '+')
		++str;
	n = 0;
	while (k_isdigit(*str))
	{
		tmp = n * 10 + (*(str++) - '0');
		if (tmp < n)
		{
			errno = EOVERFLOW;
			return (-1);
		}
		n = tmp;
	}
	return (n);
}

unsigned int	k_atou(char *str)
{
	return ((int)k_atoul(str));
}

unsigned long	k_atoul_base(char *str, char *base)
{
	long	n;
	long	tmp;
	size_t	blen;
	char	*bind;

	blen = k_baselen(base);
	if (!blen)
	{
		errno = EINVAL;
		return (-1);
	}
	while (k_isspace(*str))
		++str;
	while (*str == '-' || *str == '+')
		++str;
	n = 0;
	for (bind = k_strchr(base, *str); *str && bind; bind = k_strchr(base, *(++str)))
	{
		tmp = n * blen + (long)(bind - base);
		if (tmp < n)
		{
			errno = EOVERFLOW;
			return (-1);
		}
		n = tmp;
	}
	return (n);
}

unsigned int	k_atou_base(char *str, char *base)
{
	return ((int)k_atoul_base(str, base));
}
