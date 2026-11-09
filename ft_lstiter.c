/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:49:18 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 14:24:40 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// static void	print_content(void *content)
// {
// 	printf("%s\n", (char *)content);
// }

// // int	main(void)
// // {
// // 	t_list	*head;
// // 	t_list	*node1;
// // 	t_list	*node2;

// // 	node1 = malloc(sizeof(t_list));
// // 	node2 = malloc(sizeof(t_list));
// // 	if (!node1 || !node2)
// // 		return (1);
// // 	node1->content = ft_strdup("Hello");
// // 	node1->next = node2;
// // 	node2->content = ft_strdup("42");
// // 	node2->next = NULL;
// // 	head = node1;

// // 	ft_lstiter(head, print_content);

// // 	free(node1->content);
// // 	free(node1);
// // 	free(node2->content);
// // 	free(node2);
// // 	return (0);
// // }