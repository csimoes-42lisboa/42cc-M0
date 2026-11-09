/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:55:48 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 19:13:06 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}

// int main (void)
// {
// 	char *a = "4a ";
// 	printf("%d\n", ft_isalpha((int)a[0]));
// 	printf("%d\n", ft_isalpha((int)a[1]));
// 	printf("%d\n", ft_isalpha((int)a[2]));
// }