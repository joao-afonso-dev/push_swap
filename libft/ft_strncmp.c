/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 15:31:09 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:58:58 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	if (!n)
		return (0);
	while (n > 1 && (*s1 == *s2) && *s1 && *s2)
	{
		s1++;
		s2++;
		n--;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}
/* 
int main(void)
{
	char	*s1;
	char	*s2;
	char	*s3;

	s1 = "abcdefgh";
	s2 = "abcDefgh";
	s3 = "abcvbefgh";
	printf("comparison s1 & s2: %d\n", ft_strncmp(s1, s2, 3));
	printf("comparison s1 & s2: %d\n", ft_strncmp(s1, s2, 8));
	printf("comparison s1 & s3: %d\n", ft_strncmp(s1, s3, 8));
	return(0);
} */
