/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 15:24:36 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:56:28 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	t_len;
	char	*j_str;
	int		i;
	int		j;

	if (!s1 || !s2)
		return (NULL);
	t_len = ft_strlen(s1) + ft_strlen(s2);
	j_str = malloc(t_len + 1);
	if (!j_str)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		j_str[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		j_str[i + j] = s2[j];
		j++;
	}
	j_str[i + j] = '\0';
	return (j_str);
}
/* 
int	main(void)
{
	char	*s1;
	char	*s2;

	s1 = "abc";
	s2 = "123";
	printf("string 1 is: %s\nstring 2 is :%s\n\", s1, s2);
	printf("\nnew string is:%s\n", ft_strjoin(s1, s2));
	return (0);
} */