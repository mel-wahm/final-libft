/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 22:00:52 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/08 09:32:37 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_there(int c, const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;
	int		start;
	int		end;
	int		i;

	if (!s1 || !set)
		return (NULL);
	end = ft_strlen(s1);
	i = 0;
	start = 0;
	while (s1[start] && is_there(s1[start], set) == 1)
		start++;
	while (end > start && is_there(s1[end - 1], set) == 1)
		end--;
	str = malloc (end - start + 1);
	if (!str)
		return (NULL);
	while (i < end - start)
	{
		str[i] = s1[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
/*int	main()
{
	char str[] = "xxxxxxxxxxxxxx";
	char set[] = "x";
	char *fin = ft_strtrim(str,set);
		printf("%s\n",fin);
}*/
