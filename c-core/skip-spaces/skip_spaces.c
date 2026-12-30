// Return the address of the first character of s that is not a space or a tab.
#include <unistd.h>
const char	*skip_spaces(const char *s)
{
    int i;

    i = 0;
    if (!s)
        return (NULL);
    while (s[i] == ' ' || s[i] == '\t')
    {
        i++;
    }
	return (&s[i]);
}
