/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 10:17:30 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/08 10:29:35 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*position;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
		*lst = new;
	else
	{
		position = ft_lstlast(*lst);
		position->next = new;
	}
}
/*int	main()
{
	t_list *node1 = malloc (sizeof(t_list));
	t_list *node2 = malloc (sizeof(t_list));
	t_list *node3 = malloc (sizeof(t_list));
	t_list *node4 = malloc (sizeof(t_list));
	t_list *node5 = malloc (sizeof(t_list));
	node1->content = "hello";
        node1->next =node2;
	node2->content = "world";
        node2->next = node3;
	node3->content = "it's";
        node3->next =node4;
	node4->content = "me";
        node4->next = NULL;


	node5->content = "again";
	t_list **lst;
	lst = &node1;
	ft_lstadd_back(lst, node5);
	while (*lst)
	{
		printf("%s ", (char *)(*lst)->content);
		*lst = (*lst)->next;
	}
}*/
