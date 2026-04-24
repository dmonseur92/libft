/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 13:40:19 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/24 15:02:23 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dst;
	size_t	len_src;
	size_t	i;

	len_dst = 0;
	while (dst[len_dst] && len_dst < size)
		len_dst++;
	len_src = 0;
	while (src[len_src])
		len_src++;
	if (len_dst >= size)
		return (len_src + size);
	i = 0;
	while (src[i] && (len_dst + i < size - 1))
	{
		dst[len_dst + i] = src[i];
		i++;
	}
	dst[len_dst + i] = '\0';
	return (len_src + len_dst);
}
/*
#include <stdio.h>
#include <bsd/string.h>

int	main()
{
	char	str1[]="HAAA";
	char	str2[]="Sayoooo";
	strlcat(str1, str2, 10);
	printf("%s\n", str1);
        printf("%zu", ft_strlcat(str1, str2, 10));
        return (0);

}*/
