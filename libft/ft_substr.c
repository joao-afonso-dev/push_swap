/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 17:57:36 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/05 15:44:31 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	char	*s2;

	i = 0;
	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (s_len < start)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	s2 = malloc(len + 1);
	if (!s2)
		return (NULL);
	while (i < len)
	{
		s2[i] = s[start + i];
		i++;
	}
	s2[i] = '\0';
	return (s2);
}
/* 
int	main(void)
{
	char			str[100];
	unsigned int	start;
	size_t			len;
	char			*s2;

	printf("please insert a string (99 character max & no spaces allowed)\n");
	if (scanf("%99s", str) != 1)
	{
		printf("input is invalid\n");
		return (1);
	}
	printf("your string is: %s\n", str);
	printf("please define \"start\":\n");
	if (scanf(" %u", &start) != 1)
		{
		printf("input is invalid\n");
		return (1);
		}
	printf("please define \"len\":\n");
	if (scanf(" %zu", &len) != 1)
		{
		printf("input is invalid\n");
		return (1);
		}
	s2 = ft_substr(str, start, len);
	printf("new string is: %s\n", s2);
	free(s2);
	return (0);
}
int	main(void)
{
	char	*str;
	char	start;
	char	len;

	str = "abcd1234";
	printf("new string is: %s\n", ft_substr(str, 0, 4));
	return(0);
} */