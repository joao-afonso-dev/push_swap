/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 19:15:05 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:32:05 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = '\0';
		i++;
	}
}

/* void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, \0, n);
} */
/* 
int	main(void)
{
	char	str[20] = "This is a string";

	ft_bzero(str, 1);
	printf("%s\n", str);
	printf("%s\n", str+1);
	return (0);
}
 */