/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:17:38 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/15 15:25:54 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	is_charset(char *charset, char c)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static int	ft_count(const char *str, char *charset, int i)
{
	int	j;
	int	count;

	j = 0;
	count = 0;
	if (i >= 0)
	{
		while (is_charset(charset, str[i]) == 0 && str[i])
		{
			i++;
			count++;
		}
	}
	else if (i < 0)
	{
		while (str[j])
		{
			if (j > 0 && is_charset(charset, str[j]) == 1 && is_charset(charset, str[j + 1]) == 0)
				count++;
			if (str[j + 1] == '\0' && is_charset(charset, str[j]) == 0)
				count++;
			j++;
		}
	}
	return (count);
}

static char	*ft_fillstr(const char *src, char *charset, int *i)
{
	int		j;
	char	*str;
	int		index;

	j = 0;
	index = *i;
	str = malloc(sizeof(char) * (ft_count(src, charset, index) + 1));
	if (str == NULL)
		return (NULL);
	while (is_charset(charset, src[*i]) == 0 && src[*i])
	{
		str[j] = src[*i];
		*i += 1;
		j++;
	}
	str[j] = '\0';
	return (str);
}

static void	*free_array(char **array, int y)
{
	while (y >= 0)
	{
		free(array[y]);
		y--;
	}
	free(array);
	return (NULL);
}

char	**ft_split(const char *s, char *charset)
{
	char	**array;
	int		y;
	int		i;

	if (!s)
		return (NULL);
	array = malloc(sizeof (char *) * (ft_count(s, charset, -1) + 1));
	if (array == NULL)
		return (NULL);
	y = 0;
	i = 0;
	while (s[i])
	{
		while (is_charset(charset, s[i]) == 1 && s[i])
			i++;
		if (s[i] == '\0')
			break ;
		array[y] = ft_fillstr(s, charset, &i);
		if (array[y++] == NULL)
			return (free_array(array, --y));
		while (is_charset(charset, s[i]) == 1 && s[i])
			i++;
	}
	array[y] = NULL;
	return (array);
}
