/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:16:02 by emmrober          #+#    #+#             */
/*   Updated: 2026/12/17 16:23:58 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

long int	ft_atol(const char *nptr)
{
	int			i;
	long int	nbr;
	int			signe;

	i = 0;
	nbr = 0;
	signe = 1;
	while (nptr[i] == ' ' || (nptr[i] >= '\t' && nptr[i] <= '\r'))
		i++;
	if (nptr[i] == '+')
		i++;
	else if (nptr[i] == '-')
	{
		i++;
		signe *= -1;
	}
	while ((nptr[i] >= '0' && nptr[i] <= '9'))
	{
		nbr *= 10;
		nbr += nptr[i] - 48;
		i++;
	}
	return (nbr * signe);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s2)
	{
		if (*s1++ != *s2++)
			break ;
	}
	return ((unsigned char) *s1 - (unsigned char) *s2);
}

int	set_atoi(const char *nptr, int *nbr)
{
	int	i;
	int	signe;

	i = 0;
	signe = 1;
	*nbr = 0;
	while (nptr[i] == ' ' || (nptr[i] >= '\t' && nptr[i] <= '\r'))
		i++;
	if (nptr[i] == '+')
		i++;
	else if (nptr[i] == '-')
	{
		i++;
		signe *= -1;
	}
	while ((nptr[i] >= '0' && nptr[i] <= '9'))
	{
		*nbr *= 10;
		*nbr += nptr[i] - 48;
		i++;
	}
	if (!(nptr[i] >= '0' && nptr[i] <= '9'))
		return (0);
	*nbr *= signe;
	return (1);
}
