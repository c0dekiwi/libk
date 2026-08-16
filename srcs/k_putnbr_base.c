/* ************************************************************************** */
/*                                                                            */
/*                                                                   /::0=|   */
/*   k_putnbr_base2.c                             ,: \"::::::.....   : +:0:   */
/*                                                 #0 ,             :, ::@:   */
/*   By: c0dekiwi <c0dekiwi.dev@proton.me>         +@ : ft_mage_noir|* :::0   */
/*                                                  [':             $@ (::'   */
/*   Created: 2026/08/16 17:52:47 by c0dekiwi      (@               {* :`@    */
/*   Updated: 2026/08/16 17:54:30 by c0dekiwi       : : adeliz      ;* ::0}   */
/*                                                  0 : whilebreak  '* ):@;   */
/*                                                  O'  c0dekiwi     * ::0;   */
/*                                                  O':           `  - {:@`   */
/*                                                  )'  `,          .-,/:'}   */
/*                                                  @'0.::::0:::::*'00;:'/    */
/*                                                 :@+{000~~BW.K DM.R/@-      */
/*                                                  \"`               $*      */
/*                                                                            */
/* ************************************************************************** */

int	k_putnbr_base_fd(long n, char *base, int fd);
int	k_putunbr_base_fd(unsigned long n, char *base, int fd);

int	k_putnbr_base(long n, char *base)
{
	return (k_putnbr_base_fd(n, base, 1));
}

int	k_putunbr_base(unsigned long n, char *base)
{
	return (k_putunbr_base_fd(n, base, 1));
}
