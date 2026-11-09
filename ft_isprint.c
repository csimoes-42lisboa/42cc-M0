/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:56:16 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 19:21:00 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

// int main (void)
// {
// 	char *a = "4a\n";
// 	printf("%d\n", ft_isprint((int)a[0]));
// 	printf("%d\n", ft_isprint((int)a[1]));
// 	printf("%d\n", ft_isprint((int)a[2]));
// }