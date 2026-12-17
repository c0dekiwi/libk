#include <stdlib.h>

int			k_nbrlen(long n);
int			k_unbrlen(unsigned long n);

static void	kint_ltos(long n, char *s, size_t i, size_t size)
{
	if (!size)
		return ;
	if (n / 10 && (n < 0) < i)
		kint_ltos(n / 10, s, i - 1, size);
	if (i < size - 1)
	{
		if (n < 0)
			s[i] = '0' - n % 10;
		else
			s[i] = '0' + n % 10;
	}
	return ;
}

char		*k_ltos(long n, char *buffer, size_t size)
{
	size_t	nlen;

	if (!buffer || !size)
		return (NULL);
	*buffer = '-';
	nlen = k_nbrlen(n);
	if (nlen)
		kint_ltos(n, buffer, nlen - 1, size);
	if (nlen < size)
		buffer[nlen] = 0;
	else
		buffer[size - 1] = 0;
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

static void	kint_ultos(unsigned long u, char *s, size_t i, size_t size)
{
	if (!size)
		return ;
	if (u / 10 && i)
		kint_ultos(u / 10, s, i - 1, size);
	if (i < size - 1)
		s[i] = '0' + u % 10;
	return ;
}

char		*k_ultos(unsigned long u, char *buffer, size_t size)
{
	size_t	nlen;

	if (!buffer || !size)
		return (NULL);
	nlen = k_unbrlen(u);
	if (nlen)
		kint_ultos(u, buffer, nlen - 1, size);
	if (nlen < size)
		buffer[nlen] = 0;
	else
		buffer[size - 1] = 0;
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
