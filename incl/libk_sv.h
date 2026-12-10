/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   libk_sv.h                                    ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 02:12:39 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 05:27:51 by c0dekiwi       : : aziliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBK_SV_H
# define LIBK_SV_H

# include <stddef.h>
# include <stdbool.h>

typedef struct s_libk_string_view
{
	size_t	len;
	char	*str;
}	t_libk_string_view;

typedef t_libk_string_view	t_ksv;

t_ksv	k_strtosv(char *str);

size_t	k_sv_trim_start(t_ksv *sv, bool (*cond)(int));
size_t	k_sv_trim_end(t_ksv *sv, bool (*cond)(int));
size_t	k_sv_trim(t_ksv *sv, bool (*cond)(int));

size_t	k_sv_trim_nstart(t_ksv *sv, size_t n);
size_t	k_sv_trim_nend(t_ksv *sv, size_t n);

#endif // LIBK_SV_H
