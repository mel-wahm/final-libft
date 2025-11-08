/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 21:05:22 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 15:06:28 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t s)
{
	size_t			i;
	size_t			total;
	unsigned char	*mem;

	i = 0;
	total = n * s;
	mem = malloc (total);
	if (!mem)
		return (NULL);
	while (i < total)
		mem[i++] = 0;
	return (mem);
}
/*int	main()
{
	char *str;
	char c;
	str = ft_calloc (10, 5);
	int i = 0;
	while (i < 50)
	{
		c = str[i++] + '0';
		write(1,&c,1);
		if (i != 50)
		write(1," ",1);
	}
}*/
