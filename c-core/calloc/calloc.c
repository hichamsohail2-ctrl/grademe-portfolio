#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>

void	*gm_calloc(size_t nmemb, size_t size)
{
	char *call;
	size_t i;

	if (size != 0 && nmemb > SIZE_MAX / size)
		return (NULL);
	call = malloc(sizeof(size) * nmemb);
	if (!call)
		return (NULL);
	i = 0;
	while (i < nmemb)
	{
		call[i] = '\0';
		i++;
	}
	return ((void *)call);
}
