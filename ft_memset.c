/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 14:33:54 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/13 14:45:30 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;
	size_t			i;

	i = 0;
	p = (unsigned char *) s;
	while (i < n)
	{
		p[i] = (unsigned char) c;
		i++;
	}
	return (s);
}

/*
#include <stdio.h>
#include <string.h>
int	main()
{
	char	arr[4];
	int	i;
	int	len;

	i = 0;
	len = 4;

	while (i < len)
	{
		printf("%d", arr[i]);
		i++;
	}
	printf("\n");
	i = 0;
	memset(arr, 1, 3);
	while (i < len)
        {
                printf("%d", arr[i]);
                i++;
        }
	printf("\n");
	i = 0;
	ft_memset(arr + 2, 0, 4);
        while (i < len)
        {
                printf("%d", arr[i]);
                i++;

        }
	return (0);
}*/
