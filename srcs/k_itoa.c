#include <stdlib.h>

int			k_nbrlen(long n);
int			k_unbrlen(unsigned long n);

static void	kint_ltos(long n, char *s, size_t size)
{
	if (!size)
		return ;
	if (n / 10)
		kint_ltos(n / 10, s - 1, size - 1);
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
	kint_ltos(n, buffer + end - 1, end);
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

static void	kint_ultos(unsigned long u, char *s, size_t size)
{
	if (!size)
		return ;
	if (u / 10)
		kint_ultos(u / 10, s - 1, size - 1);
	*s = '0' + u % 10;
	return ;
}

char		*k_ultos(unsigned long u, char *buffer, size_t size)
{
	size_t	end;

	if (!buffer || !size)
		return (NULL);
	end = k_unbrlen(u);
	if (end > size - 1)
		end = size - 1;
	kint_ultos(u, buffer + end - 1, end);
	buffer[end] = 0;
	return (buffer);
}

char		*k_utos(unsigned long u, char *buffer, size_t size)
{
	return (k_ultos((unsigned long)u, buffer, size));
}

char		*k_ultoa(unsigned long u)
{
	char	*nstr;
	size_t	nlen;

	nlen = k_unbrlen(u);
	nstr = malloc((nlen + 1) * sizeof(*nstr));
	if (!nstr)
		return (NULL);
	k_ultos(u, nstr, nlen + 1);
	return (nstr);
}

char		*k_utoa(unsigned int u)
{
	return (k_ultoa((unsigned long)u));
}
