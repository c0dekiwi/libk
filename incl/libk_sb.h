/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   libk_sb.h                                    ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 03:24:27 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 18:24:50 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBK_SB_H
# define LIBK_SB_H

# include <stddef.h>

typedef struct s_k_string_builder
{
	size_t	cap;
	size_t	len;
	char	*str;
}	t_k_string_builder;

typedef t_k_string_builder	t_ksb;

#endif // LIBK_SB_H
