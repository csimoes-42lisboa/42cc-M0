/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 16:26:18 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/12 14:02:56 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (d > s)
	{
		while (n--)
			d[n] = s[n];
	}
	else
	{
		i = 0;
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}
	return (dest);
}

// int main(void)
// {
// 	char src[] = "1234567890";
// 	char dest[20] = "--------------------";

// 	ft_memmove(dest, src, 5);
// 	printf("normal:%s\n", dest);

// 	char overlap1[] = "abcdefghij";
// 	ft_memmove(overlap1 + 2, overlap1, 5);
// 	printf("dst>src:%s\n", overlap1);

// 	char overlap2[] = "abcdefghij";
// 	ft_memmove(overlap2, overlap2 + 2, 5);
// 	printf("dst<src:%s\n", overlap2);

// 	return (0);
// }