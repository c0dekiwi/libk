/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   libk.h                                       ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/15 02:12:26 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/21 23:11:23 by c0dekiwi       : : hazy        ;* ::0}   */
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

//	>> libk

bool			k_isdigit(int c);
bool			k_isodigit(int c);
bool			k_isxdigit(int c);
bool			k_islower(int c);
bool			k_isalpha(int c);
bool			k_isupper(int c);
bool			k_isalnum(int c);
bool			k_isblank(int c);
bool			k_isspace(int c);
bool			k_iscntrl(int c);
bool			k_ispunct(int c);
bool			k_isgraph(int c);
bool			k_isprint(int c);
bool			k_isascii(int c);

void			*k_memset(void *mem, char x, size_t size);
int				k_memcmp(void *m1, void *m2, size_t size);
void			*k_memcpy(void *dest, void *src, size_t size);
void			*k_memmove(void *dest, void *src, size_t size);
void			*k_memdup(void *src, size_t size);

void			*k_calloc(size_t n, size_t size);
void			*k_realloc(void *old, size_t size);

int				k_putchar_fd(int fd, char c);
int				k_putchar(char c);
int				k_putnchar_fd(int fd, char c, size_t n);
int				k_putnchar(char c, size_t n);

int				k_putdot_fd(int fd, char c);
int				k_putdot(char c);
int				k_putdots_fd(int fd, char *str);
int				k_putdots(char *str);
int				k_putndot(char c, size_t size);
int				k_putndot_fd(int fd, char c, size_t n);

size_t			k_baselen(char *base);

int				k_nbrlen(long n);
int				k_nbrlen_base(long n, char *base);
int				k_putnbr(long n);
int				k_putnbr_fd(int fd, long n);
int				k_putnbr_base(long n, char *base);
int				k_putnbr_base_fd(int fd, unsigned long n, char *base);

int				k_unbrlen(unsigned long n);
int				k_unbrlen_base(unsigned long u, char *base);
int				k_putunbr(unsigned long n);
int				k_putunbr_fd(int fd, unsigned long n);
int				k_putunbr_base(unsigned long n, char *base);
int				k_putunbr_base_fd(int fd, unsigned long n, char *base);

int				k_hexlen(unsigned long h);
int				k_puthex_fd(int fd, unsigned long h);
int				k_puthex(unsigned long h);

int				k_putstr_fd(int fd, char *str);
int				k_putstr(char *str);
int				k_putstr_s(char *buffer, size_t size, char *str);

int				k_putnstr_fd(int fd, char *str, size_t n);
int				k_putnstr(char *str, size_t n);
int				k_putnstr_s(char *buffer, size_t size, char *str, size_t n);

int				k_putpstr_fd(int fd, char *str, int (*non_print)(char));
int				k_putpstr(char *str, int (*non_print)(char));

size_t			k_strlen(char *str);
size_t			k_strnlen(char *str, size_t maxlen);
size_t			k_strwlen(char *str, bool (*is_word)(int));

int				k_strcmp(char *s1, char *s2);
int				k_strncmp(char *s1, char *s2, size_t n);

char			*k_strcpy(char *dest, char *src);
char			*k_strncpy(char *dest, char *src, size_t n);
size_t			k_strlcpy(char *dest, char *src, size_t dest_size);

char			*k_strcat(char *dest, char *src);
char			*k_strncat(char *dest, char *src, size_t n);
size_t			k_strlcat(char *dest, char *src, size_t dest_size);

char			*k_strdup(char *src);
char			*k_strndup(char *src, size_t n);

char			*k_strchr(char *str, char c);
char			*k_strstr(char *str, char *to_find);

long			k_atol(char *str);
int				k_atoi(char *str);
long			k_atol_base(char *str, char *base);
int				k_atoi_base(char *str, char *base);

unsigned long	k_atoul(char *str);
unsigned int	k_atou(char *str);

char			*k_ltos(char *buffer, size_t size, long n);
char			*k_itos(char *buffer, size_t size, int n);
char			*k_ltos_base(char *buffer, size_t size, long n, char *base);
char			*k_itos_base(char *buffer, size_t size, int n, char *base);

char			*k_ultos(char *buffer, size_t size, unsigned long u);
char			*k_utos(char *buffer, size_t size, unsigned long u);
char			*k_ultos_base(char *buffer, size_t size, unsigned long u, char *base);
char			*k_utos_base(char *buffer, size_t size, unsigned int u, char *base);

char			*k_ltoa(long n);
char			*k_itoa(int n);
char			*k_ltoa_base(long n, char *base);
char			*k_itoa_base(int n, char *base);

char			*k_ultoa(unsigned long u);
char			*k_utoa(unsigned int u);
char			*k_ultoa_base(unsigned long u, char *base);
char			*k_utoa_base(unsigned int u, char *base);

size_t			k_count_words(char *str, bool (*is_word)(int));
void			k_split_free(char ***split);
char			**k_split(char *str, bool (*is_sep)(int));

long			k_filelen(char *filepath);

//	<< libk
//	>> libk_printf

int				k_printf(char *format, ...);
int				k_fprintf(int fd, char *format, ...);
int				k_snprintf(char *buffer, size_t size, char *format, ...);

//	<< libk_printf

#endif // LIBK_H
