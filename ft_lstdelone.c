/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:17:41 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 00:26:10 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

// void	del_content(void *content)
// {
// 	free(content);
// }

// int	main(void)
// {
// 	t_list	*node;

// 	node = ft_lstnew(ft_strdup("a"));
// 	if (!node)
// 		return (1);
// 	printf("%s\n", (char *)node->content);
// 	ft_lstdelone(node, del_content);
// 	printf("ok\n");
// 	return (0);
// }
