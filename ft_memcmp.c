/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:33:29 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 20:38:55 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;
	size_t				i;

	p1 = (const unsigned char *)s1;
	p2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return (0);
}

// int main(void)
// {
// 	int a[] = {300, 450, 20, 12};
// 	int b[] = {300, 450, 01, 80};
// 	char *c = ",\t";
// 	char *d = ",\n";
// 	printf("%d\n", ft_memcmp(a, b, 8));
// 	printf("%d\n", ft_memcmp(a, b, 9));
// 	printf("%s\n", (char*)a);
// 	printf("%d\n", ft_memcmp(a, c, 1));
// 	printf("%d\n", ft_memcmp(a, c, 3));
// 	printf("%d\n", ft_memcmp(d, c, 1));
// 	printf("%d\n", ft_memcmp(d, c, 2));
// }
