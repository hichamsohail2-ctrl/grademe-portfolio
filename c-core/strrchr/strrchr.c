#include <stddef.h>
int strlen(const char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
char	*gm_strrchr(const char *s, int c)
{
	unsigned char nc;
	int len;
	if (!s)
		return (NULL);
	len = strlen(s);
	nc = c;
	while(len >= 0)
	{
		if ((unsigned char)s[len] == nc)
			return ((char *)&s[len]);
		len--;
	}
	return (NULL);
}
