/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 14:04:28 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 15:35:07 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(long n)
{
	int	i;

	if (n == 0)
		return (1);
	i = 0;
	if (n < 0)
	{
		i++;
		n = -n;
	}
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	int		index;
	int		min;
	long	m;
	char	*str;

	index = count_digits(n) - 1;
	str = ft_calloc ((index + 2), 1);
	if (!str)
		return (NULL);
	m = n;
	min = 0;
	if (n < 0)
	{
		m = -m;
		str[0] = '-';
		min = 1;
	}
	while (index >= min)
	{
		str[index] = m % 10 + '0';
		m = m / 10;
		index--;
	}
	return (str);
}
