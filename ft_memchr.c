/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:43:16 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 20:57:19 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;
	unsigned char		uc;
	size_t				i;

	p = (const unsigned char *)s;
	uc = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (p[i] == uc)
			return ((void *)(p + i));
		i++;
	}
	return (NULL);
}

// int main(void)
// {
//     char s[] = "Hello 42 Lisbon";

//     printf("%s\n", (char *)ft_memchr(s, '2', 15));
// 	printf("%s\n", (char *)ft_memchr(s, '2', 5));  
//     printf("%s\n", ft_memchr(s, 'z', 15));
//     return (0);
// }