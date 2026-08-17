/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_printf.h                                   ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/17 15:13:52 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/17 16:18:18 by c0dekiwi       : : hazy        ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

#ifndef K_PRINTF_H
# define K_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>
# include <stdint.h>
# include <stddef.h>
# include <stdbool.h>

# define K_PRINTF_BIN "01"
# define K_PRINTF_OCT "01234567"
# define K_PRINTF_DEC "0123456789"
# define K_PRINTF_LHEX "0123456789abcdef"
# define K_PRINTF_UHEX "0123456789ABCDEF"

# define K_PRINTF_ESC_CHAR '%'
# define K_PRINTF_FORMATS "%csuidoxXpn"

# define K_PRINTF_FORMAT_CHR 'c'
# define K_PRINTF_FORMAT_STR 's'
# define K_PRINTF_FORMAT_UINT 'u'
# define K_PRINTF_FORMAT_INT "id"
# define K_PRINTF_FORMAT_OINT 'o'
# define K_PRINTF_FORMAT_XINT "xX"
# define K_PRINTF_FORMAT_PTR 'p'
# define K_PRINTF_FORMAT_LOG 'n'

# define K_PRINTF_FLAGS "-+ #0"

# define K_PRINTF_FLJUST '-'
# define K_PRINTF_FSIGN '+'
# define K_PRINTF_FSPACE ' '
# define K_PRINTF_FHASH '#'
# define K_PRINTF_FZERO '0'

# define K_PRINTF_LENGTHS "hljztL"

# define K_PRINTF_SHORTER "hh"
# define K_PRINTF_SHORT "h"
# define K_PRINTF_LONG "l"
# define K_PRINTF_LONGER "ll"
# define K_PRINTF_INTMAX "j"
# define K_PRINTF_SIZET "z"
# define K_PRINTF_PTRDIFF "t"
# define K_PRINTF_LONGERF "L"

# define FT_ABS(x) ((x) < 0 ? -(x) : (x))

typedef enum e_printf_arg_format
{
	E_FORMAT_NONE,
	E_FORMAT_CHR,
	E_FORMAT_STR,
	E_FORMAT_UINT,
	E_FORMAT_INT,
	E_FORMAT_OINT,
	E_FORMAT_XINT,
	E_FORMAT_PTR,
	E_FORMAT_LOG,
	E_FORMAT_ESC
}	t_printf_arg_format;

typedef enum e_printf_arg_length
{
	E_LEN_NONE,
	E_LEN_SHORTER,
	E_LEN_SHORT,
	E_LEN_LONG,
	E_LEN_LONGER,
	E_LEN_INTMAX,
	E_LEN_SIZET,
	E_LEN_PTRDIFF,
	E_LEN_LONGERF,
}	t_printf_arg_length;

// 1 << 0
# define FLAG_LEFT_JUSTIFY 0x1
// 1 << 1
# define FLAG_SIGN         0x2
// 1 << 2
# define FLAG_SPACE        0x4
// 1 << 3
# define FLAG_HASH         0x8
// 1 << 4
# define FLAG_ZERO         0x10

// 1 << 9
# define FLAG_IS_PRECISION 0x100
// 1 << 8
# define FLAG_IS_WIDTH     0x200

typedef struct s_printf_arg
{
	char				*arg;
	size_t				size;
	int					flags;
	int					width;
	int					precision;
	t_printf_arg_length	length;
	t_printf_arg_format	format;
}	t_printf_arg;

#endif
