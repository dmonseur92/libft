/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 15:21:51 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/18 16:00:28 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_is_word(char a, char b, char c)
{
	if ((a != c) && (b == c || b == '\0'))
		return (1);
	else
		return (0);
}

int	ft_count_words(char const *str, char c)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	while (str[i])
	{
		if (ft_is_word(str[i], str[i + 1], c))
		{
			count++;
			i++;
		}
		else
			i++;
	}
	return (count);
}

int	ft_words_len(char const *str, char c)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (ft_is_word(str[i], str[i + 1], c))
		{
			i++;
			break ;
		}
		i++;
	}
	return (i);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	int		words;
	int		len;
	int		i;
	int		j;

	words = ft_count_words(s, c);
	res = malloc(sizeof(char *) * (words + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (i < words)
	{
		while (*s && *s == c)
			s++;
		len = ft_words_len(s, c);
		res[i] = malloc(sizeof(char) * (len + 1));
		j = 0;
		while (j < len)
		{
			res[i][j] = *s;
			j++;
			s++;
		}
		res[i][j] = '\0';
		i++;
	}
	res[words] = NULL;
	return (res);
}
/*
#include <stdio.h>
int	main()
{
	char str[] = "je ne veux pas    etre sep";
	char **tab;
	int i;

	tab = ft_split(str,' ');
	i = 0;
	while (tab[i] != NULL)
	{
		printf("%s\n", tab[i]);
        	i++;
    	}
	return (0);
}*/
