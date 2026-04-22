
#include <stdio.h>
#include <string.h>
#include "libft.h"

int main(void)
{
    // ===== ft_strlen =====
    printf("ft_strlen:\n");
    printf("%zu\n", ft_strlen("hello"));
    printf("%zu\n\n", ft_strlen(""));

    // ===== ft_atoi =====
    printf("ft_atoi:\n");
    printf("%d\n", ft_atoi("42"));
    printf("%d\n", ft_atoi("   -42"));
    printf("%d\n\n", ft_atoi("+123abc"));

    // ===== ft_isalpha / isdigit / isalnum =====
    printf("ft_isalpha:\n");
    printf("A: %d, 1: %d\n\n", ft_isalpha('A'), ft_isalpha('1'));

    printf("ft_isdigit:\n");
    printf("7: %d, a: %d\n\n", ft_isdigit('7'), ft_isdigit('a'));

    printf("ft_isalnum:\n");
    printf("A: %d, 7: %d, !: %d\n\n", ft_isalnum('A'), ft_isalnum('7'), ft_isalnum('!'));

    // ===== ft_isascii / isprint =====
    printf("ft_isascii:\n");
    printf("127: %d, 200: %d\n\n", ft_isascii(127), ft_isascii(200));

    printf("ft_isprint:\n");
    printf("space: %d, ~: %d, \n: %d\n\n", ft_isprint(' '), ft_isprint('~'), ft_isprint('\n'));

    // ===== ft_toupper / tolower =====
    printf("ft_toupper:\n");
    printf("a -> %c\n\n", ft_toupper('a'));

    printf("ft_tolower:\n");
    printf("Z -> %c\n\n", ft_tolower('Z'));

    // ===== ft_memset =====
    char buf1[10] = "abcdef";
    ft_memset(buf1, 'X', 3);
    printf("ft_memset: %s\n\n", buf1);

    // ===== ft_bzero =====
    char buf2[10] = "abcdef";
    ft_bzero(buf2, 3);
    printf("ft_bzero: first char = %d\n\n", buf2[0]);

    // ===== ft_memcpy =====
    char src1[] = "hello";
    char dst1[10];
    ft_memcpy(dst1, src1, 6);
    printf("ft_memcpy: %s\n\n", dst1);

    // ===== ft_memmove =====
    char mv[] = "123456";
    ft_memmove(mv + 2, mv, 4);
    printf("ft_memmove: %s\n\n", mv);

    // ===== ft_strchr =====
    printf("ft_strchr:\n");
    printf("%s\n\n", ft_strchr("hello", 'l'));

    // ===== ft_strncmp =====
    printf("ft_strncmp:\n");
    printf("%d\n\n", ft_strncmp("abc", "abd", 2));

    // ===== ft_strdup =====
    char *dup = ft_strdup("hello");
    printf("ft_strdup: %s\n\n", dup);
    free(dup);

    // ===== ft_strlcpy =====
    char dst2[10];
    printf("ft_strlcpy: %zu\n\n", ft_strlcpy(dst2, "hello", 10));

    // ===== ft_strlcat =====
    char dst3[20] = "hello";
    printf("ft_strlcat: %zu\n\n", ft_strlcat(dst3, " world", 20));

    // ===== ft_strjoin =====
    char *join = ft_strjoin("hello", " world");
    printf("ft_strjoin: %s\n\n", join);
    free(join);

    // ===== ft_substr =====
    char *sub = ft_substr("hello world", 6, 5);
    printf("ft_substr: %s\n\n", sub);
    free(sub);

    // ===== ft_strtrim =====
    char *trim = ft_strtrim("   hello   ", " ");
    printf("ft_strtrim: '%s'\n\n", trim);
    free(trim);

    // ===== ft_split =====
    char **split = ft_split("a,b,c", ',');
    printf("ft_split:\n");
    for (int i = 0; split[i]; i++)
    {
        printf("%s\n", split[i]);
        free(split[i]);
    }
    free(split);
    printf("\n");

    // ===== ft_itoa =====
    char *itoa = ft_itoa(-123);
    printf("ft_itoa: %s\n\n", itoa);
    free(itoa);

    return (0);
}
