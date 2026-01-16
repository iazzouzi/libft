/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iazzouzi <iazzouzi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 20:46:24 by iazzouzi          #+#    #+#             */
/*   Updated: 2025/11/05 10:53:11 by iazzouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static void	ft_free(char **str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

static int	ft_countw(const char *s, char c)
{
	int	i;
	int	w;

	i = 0;
	w = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
			w++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (w);
}

static int	ft_len(const char *s, int start, char c)
{
	int	len;

	len = 0;
	while (s[start] && s[start] != c)
	{
		start++;
		len++;
	}
	return (len);
}

static char	**ft_fill(const char *s, char **str, char c, int x)
{
	int	len;
	int	start;
	int	i;

	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		len = ft_len(s, start, c);
		str[x] = ft_substr(s, start, len);
		if (!str[x])
		{
			ft_free(str);
			return (NULL);
		}
		x++;
	}
	str[x] = NULL;
	return (str);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	int		w;
	int		x;

	x = 0;
	if (!s)
		return (NULL);
	w = ft_countw(s, c);
	str = malloc(sizeof (char *) * (w + 1));
	if (!str)
		return (NULL);
	return (ft_fill(s, str, c, x));
}
