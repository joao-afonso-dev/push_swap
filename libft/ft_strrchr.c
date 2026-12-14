/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 11:13:16 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:59:41 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;

	i = 0;
	while (s[i])
		i++;
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}
/* 
int main(void)
{
	char	*str;
	char	*n;

	str = "Futebol Clube do Porto";
	printf("character was found at %p\n", ft_strrchr(str, 'o'));
	n = ft_strchr(str, 'o');
	while (n != NULL)
	{
		printf("Found 'o' at: %p (string remainder: %s)\n", n, n);
		n = ft_strchr(n + 1, 'o');
	}
	return (0);
} */