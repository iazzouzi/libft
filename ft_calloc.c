/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 14:03:21 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/04 21:42:10 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*q;
	size_t	s;

	s = nmemb * size;
	if (s == 0)
		s = 1;
	q = malloc(s);
	if (!q)
		return (NULL);
	ft_bzero(q, s);
	return (q);
}
