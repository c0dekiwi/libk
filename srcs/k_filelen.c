/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_filelen.c                                  ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 04:46:34 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 04:48:24 by c0dekiwi       : : adeliz      ;* ::0}   */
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
#include <fcntl.h>
#include <unistd.h>

long	k_filelen(char *filepath)
{
	int		fd;
	int		rd;
	long	filesize;
	char	buf[100000];

	fd = open(filepath, O_RDONLY);
	if (fd < 0)
		return (-1);
	rd = 1;
	filesize = 0;
	while (rd)
	{
		rd = read(fd, buf, 100000);
		filesize += rd;
		if (rd < 0 || filesize & ((long)1 << (sizeof(long) - 1)))
		{
			close(fd);
			if (!(rd < 0))
				errno = EOVERFLOW;
			return (-1);
		}
	}
	close(fd);
	return (filesize);
}
