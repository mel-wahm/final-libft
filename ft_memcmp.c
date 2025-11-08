/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 00:47:15 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 14:58:58 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*one;
	unsigned char	*two;

	if (!n)
		return (0);
	i = 0;
	one = (unsigned char *)s1;
	two = (unsigned char *)s2;
	while (i < n)
	{
		if (one[i] != two[i])
			return (one[i] - two[i]);
		i++;
	}
	return (0);
}
/*int	main()
{
	unsigned char a[] = "125";
	unsigned char b[] = "907";
	printf("%d\n",ft_memcmp(a, b, 3));


	char str[] = "hhhhhhh5";
	printf("%d\n",ft_memcmp(str + 2, str, 0));
}*/
