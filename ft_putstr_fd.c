/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 20:16:53 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/04 18:13:45 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <fcntl.h>

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
}
/*int	main()
{
	int fd = open("txt.txt", O_RDWR);
	int fd2 = open("fd2.txt", O_RDWR);

	printf("fd = %d\n\nfd2 = %d\n\n", fd, fd2);
	ft_putstr_fd("hello world", fd);
	ft_putstr_fd("fd 2 ajshdkjashd", fd2);
}*/
