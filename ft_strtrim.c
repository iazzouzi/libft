/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 14:34:28 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/05 10:24:37 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	startr(char const *s1, char const *set)
{
	int	i;
	int	j;

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (set[j] && s1[i] != set[j])
			j++;
		if (set[j] == '\0')
			return (i);
		i++;
	}
	return (i);
}

static int	endr(char const *s1, char const *set)
{
	int	i;
	int	j;	

	i = ft_strlen(s1) - 1;
	while (i >= 0)
	{
		j = 0;
		while (set[j] && s1[i] != set[j])
			j++;
		if (set[j] == '\0')
			return (i);
		i--;
	}
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int	start;
	int	end;
	int	len;

	if (!s1)
		return (NULL);
	if (s1[0] == '\0')
		return (ft_strdup(""));
	if (!set || set[0] == '\0')
		return (ft_strdup(s1));
	start = startr(s1, set);
	end = endr(s1, set);
	len = (end + 1) - start;
	return (ft_substr(s1, start, len));
}
