/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 18:13:29 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/10 12:31:14 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char	*last;
	char		target;

	last = NULL;
	target = (char)c;
	while (*s)
	{
		if (*s == target)
			last = s;
		s++;
	}
	if (*s == target)
		last = s;
	return ((char *)last);
}

// int main(void)
// {
// 	char a[] = "abaabaa";
// 	char *p = ft_strrchr(a, 'b');
// 	printf("%p, %s, %p, %s", a, a, p, p);
// }