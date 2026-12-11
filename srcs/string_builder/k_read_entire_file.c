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
#include <sys/stat.h>

#include "libk_sb.h"

long	k_filelen(char *filepath);
t_ksb	*k_sb_resize(t_ksb *sb, size_t new_cap);

t_ksb	k_read_entire_file(char *filepath, int oflags)
{
	t_ksb		file_content;
	int			file_fd;
	int			read_n;
	struct stat	file_stats;

	file_fd = open(filepath, oflags);
	if (file_fd < 0)
		return ((t_ksb){0});
	fstat(file_fd, &file_stats);
	file_content = (t_ksb){0};
	if (!k_sb_resize(&file_content, file_stats.st_size))
	{
		close(file_fd);
		return ((t_ksb){0});
	}
	read_n = 1;
	while (read_n > 0)
	{
		read_n = read(file_fd, &file_content.str[file_content.len],
				file_stats.st_size - file_content.len);
		file_content.len += read_n;
	}
	close(file_fd);
	if (!read_n)
		return (file_content);
	k_sb_free(&file_content);
	return ((t_ksb){0});
}
