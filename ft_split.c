/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emmrober <emmrober@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:17:38 by emmrober          #+#    #+#             */
/*   Updated: 2026/11/16 19:10:00 by emmrober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdlib.h>
#include <stdio.h>

int	ft_countstrs(const char *str, char c)
{
	int	i;
	int	count;
	
	i = 0;
	count = 0;
	while (str[i])
	{
		/*if (i > 0 && str[i] == c && str[i - 1] != c)
			count++;
		if (str[i + 1] == '\0' && str[i] != c)
			count++;
		i++;*/
		while (str[i] == c && str[i])
			i++;
		if (str[i] != c)
		{
			count++;
			while (str[i] != c && str[i])
				i++;
		}
	}
	printf("strs: %i\n", count);
	return (count);
}

int	ft_countwords(const char *str, char c, int	i)
{
	int		count;

	count = 0;
	while (str[i] != c && str[i])
	{
		i++;
		count++;
	}
	printf("word: %i\n", count);
	return (count);
}

void	ft_fillstr(char *dest,const char *src, char c, int *i)
{
	int		j;

	j = 0;
	while (src[*i] != c && src[*i])
	{
		dest[j] = src[*i];
		*i += 1;
		j++;
	}
	dest[j] = '\0';
}

char	**ft_split(const char *s, char c)
{
	char	**array;
	int		y;
	int		i;
	
	array = malloc(sizeof (char *) * (ft_countstrs(s, c) + 1));
	if (array == NULL)
		return (NULL);
	y = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] == c && s[i])
			i++;
		array[y] = malloc(sizeof(char) * (ft_countwords(s, c, i) + 1));
		if (array[y] == NULL)
			return (NULL);
		ft_fillstr(array[y], s, c, &i);
		while (s[i] == c && s[i])
			i++;
		y++;
	}
	array[y] = malloc(sizeof (char) * 1);
	return (array);
}

int	main(void)
{
	char	**ar;
	
	ar = ft_split("youhou ofofo fofof ofof", ' ');
	int		y = 0;
	while (ar[y] != NULL)
	{
			printf(":%s:\n", ar[y]);
			y++;
	}
	return (0);
}