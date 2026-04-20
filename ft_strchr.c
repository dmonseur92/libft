/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 14:32:33 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/17 11:47:41 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	match;

	match = (char) c;
	while (*s)
	{
		if (*s == match)
			return ((char *) s);
		s++;
	}
	if (*s == match)
		return ((char *) s);
	return (NULL);
}

/*
#include <stdio.h>

int	main()
{
	char	str[] = "Can't touch this";
	printf("%s",ft_strchr(str, 'u'));
	return (0);
}*/
