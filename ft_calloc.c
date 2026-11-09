/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 11:16:37 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 17:41:48 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	total_size;

	if (nmemb != 0 && size > (size_t)-1 / nmemb)
		return (NULL);
	total_size = nmemb * size;
	if (total_size == 0)
		total_size = 1;
	ptr = malloc(total_size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, total_size);
	return (ptr);
}

// int	main(void)
// {
// 	char	*p1;
// 	int		*p2;

// 	p1 = ft_calloc(0, 5);
// 	printf("Zero nmemb adress: %p (non-NULL: %d)\n", (void *)p1, p1 != NULL);
// 	free(p1);

// 	p2 = ft_calloc(3, sizeof(int));
// 	printf("p2[0]: %d\n", p2[0]);
// 	free(p2);
// 	return (0);
// }