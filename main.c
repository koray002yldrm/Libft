#include "libft.h"
#include <stdio.h>

int main()
{
    char koray[20] = "merhaba";
    char *dst = "hb";
    printf("%s", ft_strtrim(koray, dst));
    return 0;
}
