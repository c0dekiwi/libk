/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   libk.h                                       ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 02:12:26 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 05:22:58 by c0dekiwi       : : hazy        ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBK_H
# define LIBK_H

# include <stddef.h>
# include <stdbool.h>

# include "libk_sv.h"
# include "libk_sb.h"

//	>> libk

bool	k_isdigit(int c);
bool	k_isodigit(int c);
bool	k_isxdigit(int c);
bool	k_islower(int c);
bool	k_isalpha(int c);
bool	k_isupper(int c);
bool	k_isalnum(int c);
bool	k_isblank(int c);
bool	k_isspace(int c);
bool	k_iscntrl(int c);
bool	k_ispunct(int c);
bool	k_isgraph(int c);
bool	k_isprint(int c);
bool	k_isascii(int c);

void	*k_memset(void *mem, char x, size_t size);
int		k_memcmp(void *m1, void *m2, size_t size);
void	*k_memcpy(void *dest, void *src, size_t size);
void	*k_memmove(void *dest, void *src, size_t size);
void	*k_memdup(void *src, size_t size);

int		k_putchar_fd(char c, int fd);
int		k_putchar(char c);
int		k_putdot_fd(char c, int fd);
int		k_putdot(char c);

int		k_putnbr_fd(long n, int fd);
int		k_putnbr(long n);
int		k_putunbr_base_fd(unsigned long n, char *base, int fd);

int		k_putunbr_fd(unsigned long n, int fd);
int		k_putunbr(unsigned long n);
int		k_putunbr_base_fd(unsigned long n, char *base, int fd);

int		k_puthex_fd(unsigned long h, int fd);
int		k_puthex(unsigned long h);

int		k_putstr_fd(char *str, int fd);
int		k_putstr(char *str);
int		k_putnstr_fd(char *str, size_t n, int fd);
int		k_putnstr(char *str, size_t n);
int		k_putpstr_fd(char *str, int (*non_print)(char), int fd);
int		k_putpstr(char *str, int (*non_print)(char));

size_t	k_strlen(char *str);
size_t	k_strnlen(char *str, size_t maxlen);
size_t	k_strwlen(char *str, bool (*is_word)(int));

int		k_strcmp(char *s1, char *s2);
int		k_strncmp(char *s1, char *s2, size_t n);

char	*k_strcpy(char *dest, char *src);
char	*k_strncpy(char *dest, char *src, size_t n);
size_t	k_strlcpy(char *dest, char *src, size_t dest_size);

char	*k_strcat(char *dest, char *src);
char	*k_strncat(char *dest, char *src, size_t n);
size_t	k_strlcat(char *dest, char *src, size_t dest_size);

char	*k_strdup(char *src);
char	*k_strndup(char *src, size_t n);

char	*k_strchr(char *str, char c);
char	*k_strstr(char *str, char *to_find);

long	k_atol(char *str);
int		k_atoi(char *str);

size_t	k_count_words(char *str, bool (*is_word)(int));
void	k_split_free(char ***split);
char	**k_split(char *str, bool (*is_sep)(int));

long	k_filelen(char *filepath);

//	<< libk
//	>> libk_sv

t_ksv	k_strtosv(char *str);
size_t	k_sv_trim_start(t_ksv *sv, bool (*cond)(int));
size_t	k_sv_trim_end(t_ksv *sv, bool (*cond)(int));
size_t	k_sv_trim(t_ksv *sv, bool (*cond)(int));

//	<< libk_sv
//	>> libk_sb

t_ksb	k_strtosb(char *str);
t_ksb	*k_sb_resize(t_ksb *sb, size_t new_cap);
t_ksb	*k_sb_extend(t_ksb *sb, size_t extended_cap);
t_ksb	k_read_entire_file(char *filepath);

//	<< libk_sb
//	>> libk_printf

//	<< libk_printf

#endif // LIBK_H
