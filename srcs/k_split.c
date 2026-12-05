/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_split.c                                    ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 18:04:34 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 19:15:09 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdlib.h>

size_t	k_count_words(char *str, bool (*is_word)(int));
char	*k_strndup(char *src, size_t n);
void	*k_calloc(size_t n, size_t size);

void	k_split_free(char ***split)
{
	size_t	i;

	i = 0;
	while ((*split)[i])
	{
		free((*split)[i]);
		++i;
	}
	free(*split);
	*split = NULL;
}

char	**k_split(char *str, bool (*is_sep)(int))
{
	char	**split;
	size_t	i;
	size_t	s;

	split = k_calloc(k_count_words(str, is_sep) + 2, sizeof(*split));
	if (!split)
		return (NULL);
	s = 0;
	while (*str)
	{
		while (is_sep(*str))
			++str;
		i = 0;
		while (str[i] && !is_sep(str[i]))
			++i;
		if (i)
			split[s++] = k_strndup(str, i);
		split[s] = NULL;
		if (i && !split[s - 1])
		{
			k_split_free(&split);
			return (NULL);
		}
		str += i;
	}
	return (split);
}
