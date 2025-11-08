/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 14:05:05 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 15:00:44 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)(s + i));
		i++;
	}
	if (c == 0)
		return ((char *)(s + i));
	else
		return (NULL);
}
/*int	main()
{
	char str[] = "Hi my name is Muhammad";
	char *s = ft_strchr(str,' ');
	int	i = 0;
	while (s[i])
		write(1,&s[i++],1);
}*/
