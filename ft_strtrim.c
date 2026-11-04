/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:27:59 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/03 15:28:04 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include "libft.h"

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	return (ft_substr(s1, start, end - start));
}

// int	main(void)
// {
// 	char	*result;

// 	result = ft_strtrim("   Hello World   ", " ");
// 	if (result)
// 	{
// 		printf("%s\n", result);
// 		free(result);
// 	}
// 	result = ft_strtrim("123Hello World321", "123");
// 	if (result)
// 	{
// 		printf("%s\n", result);
// 		free(result);
// 	}
// 	result = ft_strtrim(NULL, "abc");
// 	if (!result)
// 		printf("NULL, check ok\n");
// 	return (0);
// }