/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:40:49 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/04 16:23:33 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	size_t	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f((unsigned int)i, &s[i]);
		i++;
	}
}

// void	ft_striteri_test(unsigned int i, char *c)
// {
// 	*c = *c + (char)i;
// }

// void	ft_striteri(char *s, void (*f)(unsigned int, char *));

// int	main(void)
// {
// 	char	str[] = "aaaaa";

// 	ft_striteri(str, ft_striteri_test);
// 	printf("%s\n", str);
// 	return (0);
// }