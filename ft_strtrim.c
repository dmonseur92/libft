/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 16:20:56 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/24 15:46:49 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	isset(char const *set, char c)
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

static int	countisset(char const *s1, char const *set)
{
	unsigned int	i;

	i = 0;
	while (s1[i] && isset(set, s1[i]))
		i++;
	return (i);
}

static int	countreverse(char const *s1, char const *set)
{
	unsigned int	len;

	len = ft_strlen(s1);
	while (len > 0 && isset(set, s1[len - 1]))
		len--;
	return (len);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char			*res;
	unsigned int	i;
	unsigned int	start;
	unsigned int	end;

	if (!s1 || !set)
		return (NULL);
	start = countisset(s1, set);
	end = countreverse(s1, set);
	if (start >= end)
		return (ft_strdup(""));
	res = malloc ((end - start) + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (start < end)
	{
		res[i] = s1[start];
		i++;
		start++;
	}
	res[i] = '\0';
	return (res);
}
