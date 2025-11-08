/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 22:38:56 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 16:24:05 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	size_t	i;
	char	*str2;

	i = 0;
	while (str[i])
		i++;
	str2 = malloc(i + 1);
	if (!str2)
		return (NULL);
	i = 0;
	while (str[i])
	{
		str2[i] = str[i];
		i++;
	}
	str2[i] = '\0';
	return (str2);
}
/*
int	main(int c, char **v)
{
	char *str2;
	str2 = ft_strdup(v[1]);
	int i = 0;
	while (str2[i])
		write(1,&str2[i++],1);
	free (str2);
	write (1,"\n",1);
}*/
