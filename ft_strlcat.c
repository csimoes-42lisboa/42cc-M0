/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csimoes <csimoes@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 14:59:26 by csimoes           #+#    #+#             */
/*   Updated: 2026/10/28 14:59:37 by csimoes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	s_l;
	size_t	d_l;

	s_l = ft_strlen(src);
	d_l = 0;
	while (dest[d_l] != '\0')
	{
		d_l++;
	}
	if (size <= d_l)
		return (size + s_l);
	i = 0;
	while (src[i] != '\0' && (d_l + i) < (size - 1))
	{
		dest[d_l + i] = src[i];
		i++;
	}
	dest[d_l + i] = '\0';
	return (d_l + s_l);
}
