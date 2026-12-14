/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 16:08:00 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:56:59 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	j;
	size_t	src_len;

	i = 0;
	j = 0;
	src_len = ft_strlen(src);
	if (!dstsize)
		return (src_len);
	while (dst[i] && i < dstsize)
		i++;
	if (i == dstsize)
		return (src_len + i);
	while ((src[j]) && (i + j) < (dstsize - 1))
	{
		dst[i + j] = src[j];
		j++;
	}
	dst[i + j] = '\0';
	return (src_len + i);
}

/* int	main(void)
{
	char	*src;
	char	dest[20];

	src = "abcd";
	dest[0] = '1';
	dest[1] = '2';
	dest[2] = '3';
	dest[3] = '4';
	dest[4] = '\0';

	ft_strlcat(dest, src, 6);
	printf("%s", dest);
	return (0);
} */