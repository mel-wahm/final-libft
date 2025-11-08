/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-wahm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 20:07:01 by mel-wahm          #+#    #+#             */
/*   Updated: 2025/11/07 22:02:24 by mel-wahm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new || !lst)
		return ;
	new->next = *lst;
	*lst = new;
}
/*int     main()
{
    t_list *begin = malloc(sizeof(t_list));
    begin->content = " !!";
    begin->next = NULL;
    t_list *head = begin;
    t_list *one = malloc(sizeof(t_list)) ; 
    one->content = " hehe";
    ft_lstadd_front(&head, one);
    t_list *two = malloc(sizeof(t_list)) ; 
    two->content = " world";
    ft_lstadd_front(&head, two);
    t_list *three = malloc(sizeof(t_list)) ; 
    three->content = "hello";
    ft_lstadd_front(&head, three);

    t_list *con = head;
    while (con)
    {
            printf("%s", (char *)con->content);
            con = con->next;
    }

}*/
