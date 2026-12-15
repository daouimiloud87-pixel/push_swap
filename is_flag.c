
#include "tests.h"
#include <stdio.h>

int ft_strcmp(char *s1, char *s2)
{
    int i = 0;

    while (s1[i] && s2[i] && s1[i] == s2[i])
        i++;
    return (s1[i] - s2[i]);
}

int is_flags(char *str)
{
    if (!str || str[0] == '\0')
        return (0);
    if (str[0] == '-' && str[1] == '-'
        && str[2] != '\0' && str[2] != '-')
        return (1);
    return (0);
}

int is_duplicate_flag(char **argv, int index)
{
    int i = 1;

    while (i < index)
    {
        if (ft_strcmp(argv[i], argv[index]) == 0)
            return (1);
        i++;
    }
    return (0);
}

int main(int ac, char **av)
{
    int i = 1;

    while (i < ac)
    {
        if (is_flags(av[i]))
        {
            if (is_duplicate_flag(av, i))
            {
                printf("error: %s is duplicate\n", av[i]);
                return(1);
            }
            else
            {
                printf("%s is not duplicate\n", av[i]);
            }
        }
        i++;
    }
    return (0);
}
