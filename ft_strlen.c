/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:34:53 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 15:21:08 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)

{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
/*int	main()
{
	char str[] = "HEillo";
	printf("%ld",(ft_strlen(str)));
}*/
