/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 10:35:07 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:54:30 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/* 
void	rotone_char(unsigned int i, char *c)
{
	(void) i;
	if ((*c >= 'A' && *c <= 'Y') || (*c >= 'a' && *c <= 'y'))
		(*c)++;
	else if (*c == 'Z' || *c == 'z')
		*c = *c - 23;
}

void	up_down(unsigned int i, char *c)
{
	if (i % 2 == 0 && (*c >= 'a' && *c <= 'z'))
		*c = *c - 32;
	if (i % 2 != 0 && (*c >= 'A' && *c <= 'Z'))
		*c = *c + 32;
}

int		main(void)
{
	char	str[20] = "stringstring123";

	printf("original string is: %s\n", str);
	ft_striteri(str, &rotone_char);
	printf("%s\n", str);
	ft_striteri(str, &up_down);
	printf("%s\n", str);
	return (0);
}
 */