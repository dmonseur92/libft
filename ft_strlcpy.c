/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 17:37:37 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/14 14:26:35 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	len = 0;
	while (src[len])
		len++;
	if (size == 0)
		return (len);
	i = 0;
	while (i < size - 1 && src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (len);
}

/*
#include <stdio.h>
#include <bsd/string.h>

int main()
{
	char    str1[]="HAAAAA";
	char    str2[]="Zagiiiii";
 	ft_strlcpy(str1, str2, 9);
	printf("%s\n", str1);
	printf("%zu", ft_strlcpy(str1, str2, 9));
	return (0);
}*/
