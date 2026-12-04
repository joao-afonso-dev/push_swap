/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 16:09:41 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 15:20:53 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_belongs(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	i;
	char	*trimmed;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_belongs(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_belongs(s1[end - 1], set))
		end--;
	i = 0;
	trimmed = malloc(end - start + 1);
	if (!trimmed)
		return (NULL);
	while (start < end)
		trimmed[i++] = s1[start++];
	trimmed[i] = '\0';
	return (trimmed);
}
/* 
int	main(void)
{
	char	*s1;
	char	*set;
	char	*trimmed;

	s1 = "... Hello ...!!! World !!!";
	set = ".!";
	trimmed = ft_strtrim(s1, set);
	printf("original string is: %s\ntrimmed string is %s", s1, trimmed);
	free(trimmed);
	return (0);
} */
