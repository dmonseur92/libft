#include <stdlib.h>

int ft_get_length(long n)
{
    int i;
    i = 0;
    while (n > 0)
    {
        n /= 10;
        i++;
    }
    return (i);
}

char *ft_itoa(int nb)
{

    char *res;
    long n;
    int len;
    int neg;

    neg = 0;
    n = nb;
    if (n < 0)
    {
        n = -n;
        neg++;
        len = ft_get_length(n) + 1;
    }
    else if (n == 0)
        len = 1;
    else
        len = ft_get_length(n);
    res = malloc(sizeof(char) * (len + 1));
    res[len] = '\0';
    len--;
    if (n == 0)
        res[len] = '0';
    while (n > 0)
    {
        res[len] = n % 10 + '0';
        len--;
        n /= 10;
    }
    if (neg != 0)
        res[len] = '-';
    return (res);
}

#include <stdio.h>

int main()
{
    int nb;

    nb = 0;
    printf("%s", ft_itoa(nb));
    return (0);
}