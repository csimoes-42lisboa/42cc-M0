/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 18:13:29 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/11 17:05:31 by csimoes          ###   ########.fr       */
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
// 	char a[] = "ababa";
// 	char *p = ft_strrchr(a, 'b');
// 	printf("%p, %s, %p, %s\n", a, a, p, p);
// 	p = ft_strrchr(a, '\0'); //test the if after the while loop
// 	printf("%p, %s, %p, %s\n", a, a, p, p);
// }