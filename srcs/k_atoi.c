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

bool	k_isspace(int c);
bool	k_isdigit(int c);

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
