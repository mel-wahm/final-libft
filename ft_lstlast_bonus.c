/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:03:01 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/07 22:28:15 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst-> next)
		lst = lst->next;
	return (lst);
}
/*int     main()
{
    t_list	*node1 = ft_lstnew("Hello");
	t_list	*node2 = ft_lstnew("big");
	node1 -> next = node2;
	t_list *node3 = ft_lstnew("world");
	//node2 -> next = node1;
    t_list *last = ft_lstlast(node2);
    printf("%s\n",(char *)last -> content);
}*/
