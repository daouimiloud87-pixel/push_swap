#include<stdio.h>

int ft_strcmp(char *s1, char *s2)
{
    int i = 0;

    while (s1[i] && s2[i] && s1[i] == s2[i])
        i++;
    return (s1[i] - s2[i]);
}

int is_valid_flag(char *str)
{
    char *flags[] = {"--sa", "--sb", "--ss", "--pa", "--pb", NULL};
    int i = 0;

    while (flags[i])
    {
        if (ft_strcmp(str,flags[i])==0)
            return (1);
        i++;
    }
    return (0);
}

int is_valid_number(char *str)
{
    int i;

    i = 0;
    if (str[i] == '-' || str[i] == '+')
        i++;
    if (str[i] == '\0')
        return (0);
    while (str[i])
    {
        if (str[i] < '0' || str[i] > '9')
            return (0);
        i++;
    }
    return (1);
}


int main(int ac, char **av)
{
    int i = 1;
    while(i < ac)
    {
        if(is_valid_number(av[i]))
            printf("%s is valide\n",av[i]);
        else
        {
             printf("%s is not valid\n",av[i]);
             return(1);
        }
        i++;
    }
    return(0);
}
