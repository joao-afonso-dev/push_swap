/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 16:00:03 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:47:57 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*d;
	unsigned const char	*s;

	if (!dst && !src)
		return (NULL);
	d = (unsigned char *)dst;
	s = (unsigned const char *) src;
	while (n > 0)
	{
		*d = *s;
		d++;
		s++;
		n--;
	}
	return (dst);
}

/* int	main(void)
{
	char	*src;
	char	dst[20];
	size_t	len;

	src = "string bonita";
	len = ft_strlen(src);
	ft_bzero (dst, sizeof(dst));
	printf("before ft memcpy, dest was:", dst);
	printf(", found at memory address: %p\n", &dst);
	printf("src is: \"%s\", found at memory address: %p\n", src, &src);
	ft_memcpy(&dst[0], src, len); // for \0 purposes
	printf("now dest is: \"%s\", found at memory address: %p\n", dst, &dst);
	return (0);
} */