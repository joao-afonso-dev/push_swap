/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 17:26:58 by tfranca           #+#    #+#             */
/*   Updated: 2026/09/21 17:54:13 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	char	*dup;
	size_t	size;
	size_t	i;

	size = ft_strlen(s1);
	dup = malloc(size + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (i < size)
	{
		dup[i] = s1[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

/* int	main(void)
{
	char	*str;
	char	*dup;

	str = "abcd1234";
	dup = ft_strdup(str);
	if (!dup)
	{
		printf("Allocation failed!\n");
		return (1);
	}

	printf("Original str: %s | Located at address: %p\n", str, (void *)str);
	printf("Duplicated str: %s | Located at address: %p\n", dup, (void *)dup);

	free (dup);
	return (0);
}
 */