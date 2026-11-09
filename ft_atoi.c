/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:53:31 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/09 19:50:12 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	signal;
	int	total;

	i = 0;
	signal = 1;
	total = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
	{
		i++;
	}
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			signal = -signal;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9' && str[i])
	{
		total = total * 10 + (str[i] - '0');
		i++;
	}
	total = total * signal;
	return (total);
}

// int main (void)
// {
// 	int a1 = ft_atoi("12");
// 	int a2 = ft_atoi("-234");
// 	printf("%d, %d\n", a1, a2);
// }