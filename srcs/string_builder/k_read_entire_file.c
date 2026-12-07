/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_read_entire_file.c                         ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 04:05:16 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/21 22:51:53 by c0dekiwi       : : aziliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

#include "libk_sb.h"

long	k_filelen(char *filepath);
t_ksb	*k_sb_resize(t_ksb *sb, size_t new_cap);

t_ksb	k_read_entire_file(char *filepath, int oflags)
{
	t_ksb	sb;
	int		fd;
	int		rd;
	long	flen;

	flen = k_filelen(filepath);
	if (flen < 0)
		return ((t_ksb){0});
	fd = open(filepath, oflags);
	if (fd < 0)
		return ((t_ksb){0});
	sb = (t_ksb){0};
	if (!k_sb_resize(&sb, (size_t)flen))
		return ((t_ksb){0});
	rd = 1;
	while (sb.str && rd > 0)
	{
		rd = read(fd, &sb.str[sb.len], flen - sb.len);
		sb.len += rd;
	}
	close(fd);
	if (rd == 0)
		return (sb);
	free(sb.str);
	return ((t_ksb){0});
}
