/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 20:40:56 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/07 11:12:30 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	src_l;
	size_t	dst_l;
	size_t	i;
	size_t	j;

	src_l = ft_strlen(src);
	if (size == 0 || !dst)
		return (src_l);
	dst_l = ft_strlen(dst);
	if (dst_l >= size)
		return (size + src_l);
	i = 0;
	j = dst_l;
	while (src[i] && j < size - 1)
	{
		dst[j] = src[i];
		i++;
		j++;
	}
	dst[j] = '\0';
	return (src_l + dst_l);
}
