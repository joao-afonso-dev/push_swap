/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/18 18:11:53 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:45:54 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;

	p1 = (const unsigned char *)s1;
	p2 = (const unsigned char *)s2;
	while (n >= 1 && *p1 == *p2)
	{
		p1++;
		p2++;
		n--;
	}
	if (n == 0)
		return (0);
	return (*p1 - *p2);
}

/* 
int	main(void)
{
	char	*s1;
	char	*s2;
	char	*s3;
	int		arr1[5] = {1, 2, 3, 4, 5};
	int		arr2[5] = {1, 2, 3, 5, 5};
	int		arr3[5] = {1, 2, 3, 3, 5};

	s1 = "abcd";
	s2 = "abCd";
	s3 = "abdd";
	printf("=== ft_memcmp tests ===\n\n");
	printf("diff is: %d\n", ft_memcmp(s1, s2, 0));
	printf("diff is: %d\n", ft_memcmp(s1, s2, 4));
	printf("diff is: %d\n", ft_memcmp(s1, s3, 4));
	printf("diff is: %d\n", ft_memcmp(arr1, arr2, 5));
	printf("diff is: %d\n\n\n", ft_memcmp(arr1, arr3, 5));
	printf("=== memcmp tests ===\n\n");
	printf("diff is: %d\n", memcmp(s1, s2, 0));
	printf("diff is: %d\n", memcmp(s1, s2, 4));
	printf("diff is: %d\n", memcmp(s1, s3, 4));
	printf("diff is: %d\n", memcmp(arr1, arr2, 5));
	printf("diff is: %d\n", memcmp(arr1, arr3, 5));
	return(0);
} */
