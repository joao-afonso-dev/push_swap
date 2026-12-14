/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/19 01:57:22 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/05 19:07:38 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	if (*needle == '\0')
		return ((char *)haystack);
	i = 0;
	while (haystack[i] != '\0' && i < len)
	{
		j = 0;
		while (haystack[i + j] == needle[j] && needle[j] != '\0'
			&& (i + j) < len)
		{
			j++;
		}
		if (needle[j] == '\0')
			return ((char *)&haystack[i]);
		i++;
	}
	return (NULL);
}
/* 
int	main(void)
{
	char	*str1;
	char	*str2;
	size_t	len;

	str1 = "abcd1234abcd1234";
	str2 = "1234";
	len = ft_strlen(str1);
	printf("=== ft_strnstr tests ===\n\n");
	printf("found %s at %p\n", str2, ft_strnstr(str1, str2, len));
	printf("found %s at %p\n\n\n", str2, ft_strnstr(str1, str2, 0));
	printf("=== strnstr tests ===\n\n");
	printf("found %s at %p\n", str2, strnstr(str1, str2, len));
	printf("found %s at %p\n", str2, strnstr(str1, str2, 0));
	return (0);
} */
