/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/31 13:37:45 by emmrober          #+#    #+#             */
/*   Updated: 2026/08/06 11:19:01 by emmrober         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	fullsize(int size, char **strs, char *sep)
{
	int	i;
	int	fullsize;

	i = 0;
	fullsize = 0;
	while (i < size)
	{
		fullsize += str_len(strs[i]);
		if (i < size - 1)
			fullsize += str_len(sep);
		i++;
	}
	return (fullsize);
}

void	str_cpy(char *src, char *dest, int *i)
{
	int	j;

	j = 0;
	while (src[j])
	{
		dest[*i] = src[j];
		(*i)++;
		j++;
	}
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*join;
	int		i;
	int		y;

	i = 0;
	y = 0;
	if (size == 0)
	{
		join = malloc(sizeof(char) * 1);
		join[0] = '\0';
		return (join);
	}
	join = malloc(sizeof(char) * (fullsize(size, strs, sep) + 1));
	while (y < size)
	{
		str_cpy(strs[y], join, &i);
		if (y < size - 1)
			str_cpy(sep, join, &i);
		y++;
	}
	join[i] = '\0';
	return (join);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*strs[6] = {"le PoWAAAAaaaaAAAaaaAAAA", "le poisson steve", 
"il est oraaaaaaaaaaaangeeeee", "il a des bras", 
"et des jambes", "le poisson steve !"};
	char	*sep = " ";
	char	*join;
	int	size = 6;
	join = ft_strjoin(size, strs, sep);
	if (join == NULL)
		return (printf("NULL"), 0);
	printf("%s\n", join);
	free (join);
	return(0);
}
*/
