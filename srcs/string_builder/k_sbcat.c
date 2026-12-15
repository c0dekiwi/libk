#include "libk.h"
#include "libk_sb.h"

t_ksb	*k_sbcat(t_ksb *sb, char *str)
{
	size_t	slen;

	if (!sb || !str)
		return (NULL);
	slen = k_strlen(str);
	if (!k_sb_extend(sb, sb->len + slen))
		return (NULL);
	k_strcpy(&sb->str[sb->len], str);
	sb->len += slen;
	return (sb);
}
