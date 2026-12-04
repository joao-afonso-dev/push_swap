/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 15:36:33 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:48:40 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	unsigned char		*d;
	unsigned const char	*s;

	if (!dst && !src)
		return (NULL);
	d = (unsigned char *)dst;
	s = (unsigned const char *)src;
	if (dst < src)
	{
		while (n--)
		{
			*d = *s;
			d++;
			s++;
		}
	}
	if (dst > src)
	{
		while (n--)
			d[n] = s[n];
	}
	return (dst);
}
/* 
int	main(void)
{
	int	arr[] = {1, 2, 3, 4, 5, 0, 0};
	int *ptr;

	ptr = arr;
	printf("mem address\t|\tvalue\n");
	while (*ptr)
	{
		printf("%p\t|\t%d\n", ptr, *ptr);
		ptr++;
	}
	printf("\n=== moving one space backwards ===\n");
	ft_memmove(arr, arr+1, sizeof(int)*5);
	ptr = arr;
	while (*ptr)
	{
		printf("%p\t|\t%d\n", ptr, *ptr);
		ptr++;
	}
	printf("\n=== moving one space forwards ===\n");
	ft_memmove(arr+1, arr, sizeof(int)*5);
	ptr = arr;
	while (*ptr)
	{
		printf("%p\t|\t%d\n", ptr, *ptr);
		ptr++;
	}
	return (0);
} */