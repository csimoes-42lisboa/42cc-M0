/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 11:41:52 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/04 16:45:58 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	s_len;
	size_t	i;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	sub = malloc(sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

// int	main(void)
// {
// 	char	*s;
// 	char	*res;
// 	s = "lorem ipsum dolor";
// 	// normal
// 	res = ft_substr(s, 6, 5);
// 	printf("%s \n", res);
// 	free(res);
// 	// start outside the string
// 	res = ft_substr(s, 50, 5);
// 	printf("%s \n", res);
// 	free(res);
// 	// check len reduction safeguard
// 	res = ft_substr(s, 12, 100);
// 	printf("%s \n", res);
// 	free(res);
// 	// zero
// 	res = ft_substr(s, 0, 0);
// 	printf("%s \n", res);
// 	free(res);
// 	return (0);
// }
