/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/18 16:12:07 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/05 19:29:26 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*p;

	p = (unsigned char *)s;
	while (n > 0)
	{
		if (*p == (unsigned char)c)
			return ((void *)p);
		p++;
		n--;
	}
	return (NULL);
}
/* 
int	main(void)
{
	char	*str;
	int		arr[20] = {1, 2, 1, 3, 5, 18, 25, 44, 55, -1, 55, -7, 7};
	size_t	len;
	size_t	len2;

	str = "Mr. Worldwide! Dale!";
	len = ft_strlen(str);
	len2 = sizeof(arr);
	printf("==FT_MEMCHAR TESTS==\n\n");
	printf("found at %p\n",ft_memchr(str, 'd', 3));
	printf("found at %p\n",ft_memchr(str, 'd', len));
	printf("found at %p\n",ft_memchr(arr, 55, 1));
	printf("found at %p\n",ft_memchr(arr, 55, len2));
	printf("found at %p\n",ft_memchr(arr, 55, 0));
	printf("found at %p\n",ft_memchr(arr, 7, len2));
	printf("==ACTUAL MEMCHAR TESTS==\n\n");
	printf("found at %p\n",memchr(str, 'd', 3));
	printf("found at %p\n",memchr(str, 'd', len));
	printf("found at %p\n",memchr(arr, 55, 1));
	printf("found at %p\n",memchr(arr, 55, len2));
	printf("found at %p\n",memchr(arr, 55, 0));
	printf("found at %p\n",memchr(arr, 7, len2));
	return (0);
} */
