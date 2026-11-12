/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:56:40 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/12 14:03:25 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (!big && len == 0)
		return (NULL);
	if (!little || !*little)
		return ((char *)big);
	if (!big)
		return (NULL);
	i = 0;
	while (i < len && big[i])
	{
		j = 0;
		while ((i + j < len) && big[i + j] && little[j] && big[i
				+ j] == little[j])
			j++;
		if (!little[j])
			return ((char *)(big + i));
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	const	char a[] = "Ababacate";
// 	const	char b[] = "baca";
// 	char	*o;

// 	o = ft_strnstr(a, b, 10);
// 	printf("%s\n", o);
// 	return (0);
// }