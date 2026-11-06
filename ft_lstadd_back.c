/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 13:32:27 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/06 15:28:58 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

// int main(void)
// {
//     t_list  *head;
//     t_list  *curr;

//     head = NULL;
//     ft_lstadd_back(&head, ft_lstnew("1"));
//     ft_lstadd_back(&head, ft_lstnew("2"));
//     ft_lstadd_back(&head, ft_lstnew("3"));

//     curr = head;
//     while (curr)
//     {
//         printf("%s\n", (char *)curr->content);
//         curr = curr->next;
//     }
//     return (0);
// }