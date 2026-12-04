/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 15:16:52 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/09 10:44:13 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_intlen(int n)
{
	int		len;
	long	nb;

	len = 1;
	nb = n;
	if (nb < 0)
	{
		len = 2;
		nb = -nb;
	}
	while (nb / 10 != 0)
	{
		nb = nb / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*s;
	int		len;
	int		nflag;
	long	nb;

	nb = n;
	len = ft_intlen(n);
	nflag = 0;
	s = malloc(sizeof(char) * (len + 1));
	if (!s)
		return (NULL);
	s[len] = '\0';
	if (n < 0)
	{
		s[0] = '-';
		nb = -nb;
		nflag = 1;
	}
	while (len - 1 >= nflag)
	{
		s[len - 1] = (nb % 10) + '0';
		nb = nb / 10;
		len--;
	}
	return (s);
}
/* 
int		main(void)
{
 	int		n;
	char	*str;

	printf(" === ft_itoa test ===\n");
 	n = -12345;
	str = ft_itoa(n);
	printf("ft_itoa for %d = %s\n", n, str);
	printf("=== === === === ===\n\n");
	n = 11498108;
	str = ft_itoa(n);
	printf("ft_itoa for %d = %s\n", n, str);
	printf("=== === === === ===\n\n");
	n = -2147483648;
	str = ft_itoa(n);
	printf("ft_itoa for %d = %s\n", n, str);
	printf("=== === === === ===\n\n");
	n = -2;
	str = ft_itoa(n);
	printf("ft_itoa for %d = %s\n", n, str);
	printf("=== === === === ===\n\n");
	n = 5;
	str = ft_itoa(n);
	printf("ft_itoa for %d = %s\n", n, str);
	printf("=== === === === ===\n\n");
	free (str);
	return (0);
} */