/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 10:14:29 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/10/29 21:26:22 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_countd(long n)
{
	int	l;

	l = 0;
	if (n < 0)
	{
		n = -n;
		l++;
	}
	while (n > 0)
	{
		n = n / 10;
		l++;
	}
	return (l);
}

char	*ft_itoa(int n)
{
	long	nb;
	int		l;
	char	*str;

	if (n == 0)
		return (ft_strdup("0"));
	nb = n;
	l = ft_countd(nb);
	str = malloc(l + 1);
	if (!str)
		return (NULL);
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	str[l] = '\0';
	while (nb > 0)
	{
		str[l - 1] = (nb % 10) + '0';
		nb = nb / 10;
		l--;
	}
	return (str);
}
