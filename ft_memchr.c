/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 14:16:40 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/05 15:02:27 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*us;
	size_t			i;

	if (n == 0)
		return (NULL);
	i = 0;
	us = (unsigned char *)s;
	while (us[i] != (unsigned char)c && i < n - 1)
		i++;
	if (us[i] == (unsigned char)c)
		return ((void *)&us[i]);
	return (NULL);
}
