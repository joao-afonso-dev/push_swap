/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 12:50:50 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/09 10:47:14 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*res;
	unsigned int	i;

	if (!s || !f)
		return (NULL);
	i = 0;
	while (s[i])
		i++;
	res = malloc(sizeof(char) * (i + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (s[i])
	{
		res[i] = f(i, s[i]);
		i++;
	}
	res[i] = '\0';
	return (res);
}
/* 
static char	rotone_char(unsigned int i, char c)
{
	(void) i;
	if ((c >= 'A' && c <= 'Y') || (c >= 'a' && c <= 'y'))
		c++;
	else if (c == 'Z' || c == 'z')
		c = c - 23;
	return (c);
}

static char	UpDown(unsigned int i, char c)
{
	if (i % 2 == 0 && (c >= 'a' && c <= 'z'))
		c = c -32;
	if (i % 2 != 0 && (c >= 'A' && c <= 'Z'))
		c = c + 32;
	return (c);
}
int		main(void)
{
	char	*str;
	char 	*res;

	str = "stringstring123";
	res = ft_strmapi(str, &rotone_char);
	printf("%s\n", res);
	free(res);
	res = ft_strmapi(str, &UpDown);
	printf("%s\n", res);
	free(res);
	printf("original string is: %s\n", str);
	return (0);
}
  */