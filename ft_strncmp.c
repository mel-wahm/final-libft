/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 16:37:51 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 15:02:07 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (s1[i] || s2[i]))
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i]
				- (unsigned char)s2[i]);
		i++;
	}
	return (0);
}
/*int main()
{
    char s1[] = "\xFF";  // 255 in unsigned, -1 if char is signed
    char s2[] = "\x01";  // 1

    printf("ft_strncmp: %d\n", ft_strncmp(s1, s2, 1));
    printf("strncmp:    %d\n", strncmp(s1, s2, 1));
}*/
