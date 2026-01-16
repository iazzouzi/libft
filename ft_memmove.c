/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:35:34 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/05 15:37:58 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*destt;
	unsigned char	*srcc;

	if (!dest && !src)
		return (NULL);
	destt = (unsigned char *)dest;
	srcc = (unsigned char *)src;
	if (dest > src)
	{
		while (n)
		{
			n--;
			destt[n] = srcc[n];
		}
	}
	else
		ft_memcpy(destt, srcc, n);
	return (dest);
}
