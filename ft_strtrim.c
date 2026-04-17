/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 16:20:56 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/17 17:15:53 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char *ft_strtrim(char const *s1, char const *set)
{
	char	*res;
	unsigned int	i;
	unsigned int	j;
	unsigned int	count;

	count = 0;
	i = 0;
	j = 0;
	while (set[i])
	{
		if (set[i] == s1[j])
		{	
			count++;
			j++;
		}
		i++;
	}


	res = malloc(ft_strlen(s1));
	if (!res)
		return (NULL);
	
}
