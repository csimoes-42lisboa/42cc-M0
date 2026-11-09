/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 11:42:13 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 20:03:12 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

// int main(void)
// {
//     t_list  *head;
//     t_list  *node1;
//     t_list  *node2;
//     head = NULL;
//     node1 = ft_lstnew("B");
//     ft_lstadd_front(&head, node1);
//     node2 = ft_lstnew("A");
//     ft_lstadd_front(&head, node2);
//     t_list  *tmp;
//     tmp = head;
//     while (tmp != NULL)
//     {
//         printf("[%s] -> ", (char *)tmp->content);
//         tmp = tmp->next;
//     }
//     printf("NULL\n");
//     return (0);
// }