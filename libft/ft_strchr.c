/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 18:13:59 by tfranca           #+#    #+#             */
/*   Updated: 2026/09/16 11:50:47 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strchr(const char *s, int c)
{
	while (*s != (char)c)
	{
		if (*s == '\0')
			return (NULL);
		s++;
	}
	return ((char *)s);
}

/* int	main(void)
{
	char	*str;

	str = "abcd";
	ft_strchr(str, 'c');
	printf("char found at %p\n", ft_strchr(str, 'c'));
	printf("char is %c\n", *ft_strchr(str, 'c'));
	return(0);
} */