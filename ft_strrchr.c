/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 14:03:38 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 15:03:24 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;
	int	n;

	i = 0;
	n = -1;
	while (s[i])
	{
		if (s[i] == (char)c)
			n = i;
		i++;
	}
	if (c == '\0')
		return ((char *)(s + i));
	if (n != -1)
		return ((char *)(s + n));
	else
		return (NULL);
}
/*int	main()
{
	char str[] = "Hqi my name is Muhammad Elqaceem";
	char *s = ft_strrchr(str,'U');
	int	i = 0;
	while (s[i])
		write(1,&s[i++],1);
}*/
