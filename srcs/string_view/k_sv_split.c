/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_sv_split.c                                 ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 19:00:35 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 19:20:53 by c0dekiwi       : : aziliz      ;* ::0}   */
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

#include "libk_sv.h"

size_t	k_strwlen(char *str, bool (*is_word)(int));
size_t	k_count_words(char *str, bool (*is_word)(int));
char	*k_strndup(char *src, size_t n);

t_ksv	*k_sv_split(char *str, bool (*is_sep)(int))
{
	t_ksv	*svs;
	size_t	len;
	size_t	s;

	svs = malloc(((k_count_words(str, is_sep) << 1) + 2) * sizeof(*svs));
	if (!svs)
		return (NULL);
	s = 0;
	while (*str)
	{
		len = 0;
		if (is_sep(*str))
			len = k_strwlen(str, is_sep);
		else
			while (str[len] && !is_sep(str[len]))
				++len;
		if (len)
			svs[s++] = (t_ksv){.str = str, .len = len};
		str += len;
	}
	svs[s] = (t_ksv){0};
	return (svs);
}
