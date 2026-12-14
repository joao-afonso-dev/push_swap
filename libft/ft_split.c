/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 20:18:07 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/09 10:46:34 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_all(char **arr, int i)
{
	while (i > 0)
	{
		i--;
		free (arr[i]);
	}
	free (arr);
}

static int	word_count(char const*s, char sep)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s && *s == sep)
			s++;
		if (*s)
		{
			count++;
			while (*s && *s != sep)
				s++;
		}
	}
	return (count);
}

static char const	*get_next(char const *s, char sep)
{
	while (*s && *s == sep)
		s++;
	while (*s && *s != sep)
		s++;
	return (s);
}

static char	*ft_writer(char const*s, char sep)
{
	int		len;
	char	*arr;
	int		i;

	len = 0;
	i = -1;
	while (*s)
	{
		while (*s == sep)
			s++;
		if (*s)
		{
			while (s[len] && s[len] != sep)
				len++;
		}
		break ;
	}
	arr = malloc(len + 1);
	if (!arr)
		return (NULL);
	while (++i < len)
		arr[i] = s[i];
	arr[i] = '\0';
	return (arr);
}

char	**ft_split(char const *s, char sep)
{
	char	**result;
	int		i;
	int		wcount;

	if (!s)
		return (NULL);
	wcount = word_count(s, sep);
	result = malloc((wcount + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	i = 0;
	while (i < wcount)
	{
		result[i] = ft_writer(s, sep);
		if (!(result[i]))
		{
			free_all(result, i);
			return (NULL);
		}
		i++;
		s = get_next(s, sep);
	}
	result[i] = NULL;
	return (result);
}
/* 
int	main(void)
{
	char	str[] = ",,,This, i,s , , ,, a ,, str,ing";
	char	sep = ',';
	char	**result;
	int		i;

	result = ft_split(str, sep);
	if (!result)
		return (1);
	i = 0;
	while (result[i])
	{
		printf("result[%d] = \"%s\"\n", i, result[i]);
		i++;
	}
	return (0);
} */