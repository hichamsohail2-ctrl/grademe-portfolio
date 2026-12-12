#include <stdlib.h>

int strlen(const char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
char *gm_strdup(const char *src)
{
	char *dst;
	int size;
	int i;

	if (!src)
		return (NULL);
	size = strlen(src);
	dst = malloc(size + 1);
	if (!dst)
		return (NULL);
	i = 0;
	while (*src)
	{
		dst[i] = *src;
		i++;
		src++;
	}
	dst[i] = '\0';
	return (dst);
}
