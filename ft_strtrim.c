/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 16:20:56 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/18 16:16:14 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	isset(char const *set, char c)
{
	unsigned int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	countisset(char const *s1, char const *set)
{
	unsigned int	i;

	i = 0;
	while (s1[i] && isset(set, s1[i]))
		i++;
	return (i);
}

int	countreverse(char const *s1, char const *set)
{
	unsigned int	i;

	i = ft_strlen(s1);
	while (i > 0 && isset(set, s1[i]))
		i--;
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char			*res;
	unsigned int	i;
	unsigned int	j;
	unsigned int	count;

	count = countisset(s1, set) + countreverse(s1, set);
	res = malloc((ft_strlen(s1) + 1) - count);
	if (!res)
		return (NULL);
	i = countisset(s1, set);
	j = 0;
	while (i < ft_strlen(s1) - countreverse (s1, set))
	{
		res[j] = s1[i];
		i++;
		j++;
	}
	res[j] = '\0';
	return (res);
}
