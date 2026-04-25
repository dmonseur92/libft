/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 19:18:16 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/25 20:18:47 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	match;
	int		len;

	len = ft_strlen(s);
	match = (char) c;
	while (len >= 0)
	{
		if (s[len] == match)
			return ((char *)&s[len]);
		len--;
	}
	return (NULL);
}

/*
#include <stdio.h>

int	main()
{
char	str[] = "Can't touch this";
printf("%s",ft_strrchr(str, 'u'));
return (0);
}
 */
