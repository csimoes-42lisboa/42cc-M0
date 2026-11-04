/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:20:51 by csimoes           #+#    #+#             */
/*   Updated: 2026/11/04 17:06:54 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_digits(long n)
{
	int	len;

	len = 0;
	if (n <= 0)
	{
		len = 1;
		n = -n;
	}
	while (n > 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	nbr;
	int		len;
	char	*str;

	nbr = n;
	len = ft_count_digits(nbr);
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len--] = '\0';
	if (nbr == 0)
		str[0] = '0';
	if (nbr < 0)
	{
		str[0] = '-';
		nbr = -nbr;
	}
	while (nbr > 0)
	{
		str[len--] = (nbr % 10) + '0';
		nbr /= 10;
	}
	return (str);
}

// int	main(void)
// {
// 	char	*res;

// 	res = ft_itoa(12345);
// 	printf("+[%s]\n", res);
// 	free(res);

// 	res = ft_itoa(-42);
// 	printf("-[%s]\n", res);
// 	free(res);

// 	res = ft_itoa(0);
// 	printf("0[%s]\n", res);
// 	free(res);

// 	res = ft_itoa(INT_MIN);
// 	printf("min[%s]\n", res);
// 	free(res);

// 	res = ft_itoa(INT_MAX);
// 	printf("max[%s]\n", res);
// 	free(res);

// 	return (0);
// }