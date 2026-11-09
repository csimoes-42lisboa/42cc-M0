/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:55:41 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 19:51:12 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}

// int main (void)
// {
// 	char *a = "4a ";
// 	printf("%d\n", ft_isalnum((int)a[0]));
// 	printf("%d\n", ft_isalnum((int)a[1]));
// 	printf("%d\n", ft_isalnum((int)a[2]));
// }