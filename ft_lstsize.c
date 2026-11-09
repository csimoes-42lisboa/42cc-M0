/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:38:01 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 20:05:30 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst != NULL)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

// int main(void)
// {
//     t_list *head;
//     head = NULL;
//     printf("%d\n", ft_lstsize(head));
//     ft_lstadd_front(&head, ft_lstnew("3"));
//     printf("%d\n", ft_lstsize(head));
//     ft_lstadd_front(&head, ft_lstnew("2"));
//     ft_lstadd_front(&head, ft_lstnew("1"));
//     printf("%d\n", ft_lstsize(head));
//     return (0);
// }