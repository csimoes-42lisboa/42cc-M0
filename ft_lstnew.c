/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:23:05 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/06 10:55:03 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*l;

	l = malloc(sizeof(t_list));
	if (!l)
		return (NULL);
	l->content = content;
	l->next = NULL;
	return (l);
}

// int main(void)
// {
//     t_list  *node;
//     char    *str;

//     str = "Hello 42!";
//     node = ft_lstnew(str);
//     if (!node)
//     {
//         printf("Erro: malloc falhou!\n");
//         return (1);
//     }
//     printf("str: %s\n", (char *)node->content);
//     if (node->next == NULL)
//         printf("NULL ok.\n");
//     free(node);
//     return (0);
// }