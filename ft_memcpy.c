/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: billy <billy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 15:19:18 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/17 11:51:00 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*d;
	unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
/*
#include <stdio.h>
#include <string.h>

int	main()
{
	unsigned char	str1[20]= "Copy This";
	unsigned char	str2[20]= "Into That";

	memcpy(str2, str1, 4);
	printf("%s\n", str1);
	printf("%s\n",str2);
	ft_memcpy(str2, str1, 9);
		printf("%s\n", str1);
		printf("%s\n",str2);
	return (0);
}
*/
