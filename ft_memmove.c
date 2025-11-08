/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:17:32 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 14:59:26 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t			i;

	if (!dest && !src)
		return (NULL);
	i = 0;
	if (dest > src && dest < src + n)
	{
		i = n;
		while (i > 0)
		{
			i--;
			((unsigned char *)dest)[i]
				= ((unsigned char *)src)[i];
		}
	}
	else
	{
		while (i < n)
		{
			((unsigned char *)dest)[i]
				= ((unsigned char *)src)[i];
			i++;
		}
	}
	return (dest);
}
/*int	main()
{
	char src[] = "hell";
	char *dest = src + 2;
	char *strmine = ft_memmove(dest,src,3);
	printf("mine: %s\n\n",src);
	char *str = memmove(dest,src,3);
        printf("original: %s\n\n",src);
}*/
