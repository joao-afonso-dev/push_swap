/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/19 03:55:58 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/09 11:47:26 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = res * 10 + (nptr[i] - '0');
		i++;
	}
	return ((int)res * sign);
}
/* 
int	main(void)
{
	char	*str;

	printf( " === ft_atoi tests ===\n\n");
	str = "1234";
	printf("%d\n", ft_atoi (str));
	str = "-1489";
	printf("%d\n", ft_atoi (str));
	str = "     56j";
	printf("%d\n", ft_atoi (str));
	str = "     j56j";
	printf("%d\n", ft_atoi (str));
	str = "  --56j";
	printf("%d\n\n\n", ft_atoi (str));
	printf( " === atoi tests ===\n\n");
	str = "1234";
	printf("%d\n", ft_atoi (str));
	str = "-1489";
	printf("%d\n", ft_atoi (str));
	str = "     56j";
	printf("%d\n", ft_atoi (str));
	str = "     j56j";
	printf("%d\n", ft_atoi (str));
		str = "  --56j";
	printf("%d\n\n\n", ft_atoi (str));
} */