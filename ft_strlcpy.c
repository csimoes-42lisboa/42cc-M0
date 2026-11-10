/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:59:49 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/10 11:37:22 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	n;

	n = ft_strlen(src);
	if (size == 0)
		return (n);
	i = 0;
	while ((i < size - 1) && (src[i]))
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (n);
}

// int main(void)
// {
// 	char d[] = "aaaaaa";
// 	char s[] = "xxxx";
// 	size_t nr = ft_strlcpy(d, s, 4);
// 	printf("%zu, %s", nr, d);
// }