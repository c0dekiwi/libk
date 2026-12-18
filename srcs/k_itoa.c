#include <stdlib.h>
#include "libk_sv.h"

int		k_nbrlen(long n);
int		k_nbrlen_base(long n, char *base);
int		k_unbrlen(unsigned long n);
int		k_unbrlen_base(unsigned long u, char *base);

size_t	k_baselen(char *base);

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
}

char	*k_ltos(char *buffer, size_t size, long n)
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

char	*k_itos(char *buffer, size_t size, int n)
{
	return (k_ltos(buffer, size, n));
}

char	*k_ltoa(long n)
{
	char	*nstr;
	size_t	nlen;

	nlen = k_nbrlen(n);
	nstr = malloc((nlen + 1) * sizeof(*nstr));
	if (!nstr)
		return (NULL);
	k_ltos(nstr, nlen + 1, n);
	return (nstr);
}

char	*k_itoa(int n)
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
}

char	*k_ultos(char *buffer, size_t size, unsigned long u)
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

char	*k_utos(char *buffer, size_t size, unsigned long u)
{
	return (k_ultos(buffer, size, (unsigned long)u));
}

char	*k_ultoa(unsigned long u)
{
	char	*nstr;
	size_t	nlen;

	nlen = k_unbrlen(u);
	nstr = malloc((nlen + 1) * sizeof(*nstr));
	if (!nstr)
		return (NULL);
	k_ultos(nstr, nlen + 1, u);
	return (nstr);
}

char	*k_utoa(unsigned int u)
{
	return (k_ultoa((unsigned long)u));
}

static void	kint_ltos_base(long n, t_ksv s, size_t i, t_ksv *base)
{
	if (!s.len)
		return ;
	if (n / base->len && (n < 0) < i)
		kint_ltos_base(n / base->len, s, i - 1, base);
	if (i < s.len - 1)
	{
		if (n < 0)
			s.str[i] = base->str[-(n % base->len)];
		else
			s.str[i] = base->str[n % base->len];
	}
}

char	*k_ltos_base(char *buffer, size_t size, long n, char *base)
{
	size_t	nlen;
	size_t	blen;

	if (!buffer || !size || !base)
		return (NULL);
	blen = k_baselen(base);
	if (!blen)
		return (NULL);
	*buffer = '-';
	nlen = k_nbrlen_base(n, base);
	if (nlen)
		kint_ltos_base(n, (t_ksv){.str = buffer, .len = size},
			nlen - 1, &(t_ksv){.str = base, .len = blen});
	if (nlen < size)
		buffer[nlen] = 0;
	else
		buffer[size - 1] = 0;
	return (buffer);
}

char	*k_itos_base(char *buffer, size_t size, int n, char *base)
{
	return (k_ltos_base(buffer, size, n, base));
}

char	*k_ltoa_base(long n, char *base)
{
	char	*a;
	size_t	nlen;

	if (!k_baselen(base))
		return (NULL);
	nlen = k_nbrlen_base(n, base);
	a = malloc((nlen + 1) * sizeof(*a));
	if (!a)
		return (NULL);
	k_ltos_base(a, nlen + 1, n, base);
	return (a);
}

char	*k_itoa_base(int n, char *base)
{
	return (k_ltoa_base(n, base));
}

static void	kint_ultos_base(unsigned long u, t_ksv s, size_t i, t_ksv *base)
{
	if (!s.len)
		return ;
	if (u / base->len && i)
		kint_ultos_base(u / base->len, s, i - 1, base);
	if (i < s.len - 1)
		s.str[i] = base->str[u % base->len];
}

char	*k_ultos_base(char *buffer, size_t size, unsigned long u, char *base)
{
	size_t	nlen;
	size_t	blen;

	if (!buffer || !size || !base)
		return (NULL);
	blen = k_baselen(base);
	if (!blen)
		return (NULL);
	nlen = k_unbrlen_base(u, base);
	if (nlen)
		kint_ultos_base(u, (t_ksv){.str = buffer, .len = size},
			nlen - 1, &(t_ksv){.str = base, .len = blen});
	if (nlen < size)
		buffer[nlen] = 0;
	else
		buffer[size - 1] = 0;
	return (buffer);
}

char	*k_utos_base(char *buffer, size_t size, unsigned int u, char *base)
{
	return (k_ultos_base(buffer, size, u, base));
}

char	*k_ultoa_base(unsigned long u, char *base)
{
	char	*a;
	size_t	nlen;

	if (!k_baselen(base))
		return (NULL);
	nlen = k_unbrlen_base(u, base);
	a = malloc((nlen + 1) * sizeof(*a));
	if (!a)
		return (NULL);
	k_ultos_base(a, nlen + 1, u, base);
	return (a);
}

char	*k_utoa_base(unsigned int u, char *base)
{
	return (k_ultoa_base(u, base));
}
