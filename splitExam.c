#include <stdlib.h>
int ft_is_word(char a, char b)
{
    if ((a != ' ' && a != '\t') && (b == ' ' || b == '\t' || b == '\0'))
        return (1);
    else
        return (0);
}

int ft_count_words(char *str)
{
    int i;
    int count;

    count = 0;
    i = 0;
    while (str[i])
    {
        if (ft_is_word(str[i], str[i + 1]))
        {
            count++;
            i++;
        }
        else
            i++;
    }
    return (count);
}

int ft_words_len(char *str)
{
    int i;

    i = 0;
    while (str[i])
    {
        if (ft_is_word(str[i], str[i + 1]))
        {
            i++;
            break;
        }
        i++;
    }
    return (i);
}

char **ft_split(char *str)
{
    char **res;
    int words;
    int len;
    int i;
    int j;

    words = ft_count_words(str);
    res = malloc(sizeof(char *) * (words + 1));
    if (!res)
        return (NULL);
    i = 0;
    while (i < words)
    {
        while (*str && (*str == ' ' || *str == '\t'))
            str++;
        len = ft_words_len(str);
        res[i] = malloc(sizeof(char) * (len + 1));
        j = 0;
        while (j < len)
        {
            res[i][j] = *str;
            j++;
            str++;
        }
        res[i][j] = '\0';
        i++;
    }
    res[words] = NULL;
    return (res);
}

#include <stdio.h>
int main()
{
    char str[] = "je ne veux pas    etre sep";
    char **tab;
    int i;

    tab = ft_split(str);
    i = 0;
    while (tab[i] != NULL)
    {
        printf("%s\n", tab[i]);
        i++;
    }
    return (0);
}