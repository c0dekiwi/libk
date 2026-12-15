# **************************************************************************** #
#                                                                              #
#                                                                    /::0=|    #
#    Makefile                                     ,: \"::::::.....   : +:0:    #
#                                                  #0 ,             :, ::@:    #
#    By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0    #
#                                                   [':             $@ (::'    #
#    Created: 2026/08/15 00:56:06 by c0dekiwi      (@               {* :`@     #
#    Updated: 2026/08/22 03:05:14 by c0dekiwi       : : hazy        ;* ::0}    #
#                                                   0 : whilebreak  '* ):@;    #
#                                                   O'  c0dekiwi     * ::0;    #
#                                                   O':           `  - {:@`    #
#                                                   )'  `,          .-,/:'}    #
#                                                   @'0.::::0:::::*'00;:'/     #
#                                                  :@+{000~~BW.K DM.R/@-       #
#                                                   \"`               $*       #
#                                                                              #
# **************************************************************************** #

.DEFAULT_GOAL=all

CC=gcc -std=c2x
CFLAGS=-Wall -Wextra -Werror
AR=ar
AFLAGS=rcs

LIBK=libk.a

SRCD=srcs
SRCF= \
	k_isdigit.c \
	k_isodigit.c \
	k_isxdigit.c \
	k_islower.c \
	k_isupper.c \
	k_isalpha.c \
	k_isalnum.c \
	k_isblank.c \
	k_isspace.c \
	k_iscntrl.c \
	k_ispunct.c \
	k_isgraph.c \
	k_isprint.c \
	k_isascii.c \
	\
	k_memset.c \
	k_memcmp.c \
	k_memcpy.c \
	k_memmove.c \
	k_memdup.c \
	\
	k_calloc.c \
	k_realloc.c \
	\
	k_putchar.c \
	k_putdot.c \
	\
	k_baselen.c \
	k_nbrlen.c \
	k_putnbr.c \
	k_putnbr_base.c \
	k_putnbr_base_fd.c \
	k_puthex.c \
	k_putstr.c \
	k_putpstr.c \
	\
	k_strlen.c \
	k_strcmp.c \
	k_strcpy.c \
	k_strcat.c \
	k_strdup.c \
	k_strchr.c \
	k_strstr.c \
	\
	k_atoi.c \
	k_itoa.c \
	\
	k_count_words.c \
	k_split.c \
	\
	k_filelen.c \
	\
	$(addprefix string_view/, \
		k_strtosv.c \
		k_sv_split.c \
		k_sv_trim.c \
		k_sv_trim_end.c \
		k_sv_trim_start.c \
	) \
	\
	$(addprefix string_builder/, \
		k_strtosb.c \
		k_sb_free.c \
		k_sb_resize.c \
		k_read_entire_file.c \
		k_sbcat.c \
	) \
	\
	$(addprefix printf/, \
		k_printf.c \
		kint_printf_parse_arg.c \
		kint_printf_print_arg.c \
		kint_printf_print_based.c \
		kint_printf_print_integer.c \
		kint_printf_print_string.c \
		kint_printf_utils.c \
	)
SRCS=$(patsubst %, $(SRCD)/%, $(SRCF))

OBJD=srcs
OBJF=$(SRCF:.c=.o)
OBJS=$(patsubst %, $(OBJD)/%, $(OBJF))

INCD=incl
INCF=
INCL=$(patsubst %, $(INCD)/%, $(INCF))

PNAME=echo -en '\033[1;38;5;66m'$(LIBK)': \033[0m'
PDONE=echo -e ' \033[38;5;76m[DONE]\033[0m'

$(OBJD)/%.o: $(SRCD)/%.c $(INCL)
	@$(PNAME)
	@echo -en '\033[38;5;67mCompiling: \033[0m'$(basename $(notdir $<))
	@$(CC) $(CFLAGS) -I$(INCD) -c $< -o $@ -ggdb
	@$(PDONE)

$(LIBK): $(OBJS)
	@$(PNAME)
	@echo -e '\033[1;38;5;214mArchiving in \033[1;38;5;231m'$@'\033[0m'
	@$(AR) $(AFLAGS) $@ $(OBJS)

all: $(LIBK)

clean:
	@$(PNAME)
	@echo -e '\033[1;38;5;167mCleaning object files\033[0m'
	@rm -f $(OBJS)

fclean: clean
	@$(PNAME)
	@echo -e '\033[1;38;5;160mRemoving archive \033[0m'
	@rm -f $(LIBK)

re: fclean all
