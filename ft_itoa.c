/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmonseur <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 15:15:02 by dmonseur          #+#    #+#             */
/*   Updated: 2026/04/18 16:04:51 by dmonseur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_get_length(long n)
{
	int	i;

	if (n == 0)
		return (1);
	i = 0;
	while (n > 0)
	{
		n /= 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*res;
	long	nb;
	int		len;
	int		neg;

	nb = n;
	neg = (nb < 0);
	if (nb < 0)
		nb = -nb;
	len = ft_get_length(nb) + neg;
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len] = '\0';
	len--;
	if (nb == 0)
		res[len] = '0';
	while (nb > 0)
	{
		res[len--] = nb % 10 + '0';
		nb /= 10;
	}
	if (neg)
		res[len] = '-';
	return (res);
}
/*
#include <stdio.h>

int	main()
{
	int	nb;

	nb = 4856;
	printf("%s", ft_itoa(nb));
	return (0);
}*/
