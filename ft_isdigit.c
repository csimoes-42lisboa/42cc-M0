/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:56:09 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 19:19:30 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

// int main (void)
// {
// 	char *a = "4a ";
// 	printf("%d\n", ft_isdigit((int)a[0]));
// 	printf("%d\n", ft_isdigit((int)a[1]));
// 	printf("%d\n", ft_isdigit((int)a[2]));
// }