#include <stdlib.h>

#include "libk.h"

static void	i_ltos(long n, char *s, size_t size)
{
	if (!size)
		return ;
	if (size == 1) {
		*s = 0;
		return ;
	}
	if (n / 10)
		i_ltos(n / 10, s - 1, size - 1);
	if (n < 0)
		*s = '0' - n % 10;
	else
		*s = '0' + n % 10;
	return ;
}

char		*k_ltos(long n, char *buffer, size_t size)
{
	size_t	end;

	if (!buffer || !size)
		return (NULL);
	*buffer = '-';
	end = k_nbrlen(n);
	if (end > size - 1)
		end = size - 1;
	i_ltos(n, buffer + end - 1, end);
	buffer[end] = 0;
	return (buffer);
}

char		*k_itos(int n, char *buffer, size_t size)
{
	return (k_ltos(n, buffer, size));
}

char		*k_ltoa(long n)
{
	char	*nstr;
	size_t	nlen;

	nlen = k_nbrlen(n);
	nstr = malloc((nlen + 1) * sizeof(*nstr));
	if (!nstr)
		return (NULL);
	k_ltos(n, nstr, nlen + 1);
	return (nstr);
}

char		*k_itoa(int n)
{
	return (k_ltoa((long)n));
}
