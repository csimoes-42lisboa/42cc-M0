/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:38:37 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/04 21:09:34 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*joined;
	size_t	len1;
	size_t	len2;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	joined = (char *)malloc(sizeof(char) * (len1 + len2 + 1));
	if (!joined)
		return (NULL);
	ft_memcpy(joined, s1, len1);
	ft_memcpy(&joined[len1], s2, len2);
	joined[len1 + len2] = '\0';
	return (joined);
}

// int	main(void)
// {
// 	char	*result;

// 	// normal
// 	result = ft_strjoin("Hello, ", "World!");
// 	if (result)
// 	{
// 		printf("%s\n", result);
// 		free(result);
// 	}
// 	// String vazia
// 	result = ft_strjoin("", "42 Lisboa");
// 	if (result)
// 	{
// 		printf("%s\n", result);
// 		free(result);
// 	}
// 	// Proteção de NULL
// 	result = ft_strjoin(NULL, "Test");
// 	if (!result)
// 		printf("NULL, check ok\n");
// 	return (0);
// }