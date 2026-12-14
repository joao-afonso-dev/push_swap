/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 15:18:13 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/09 11:04:09 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	ptr = malloc(nmemb * size);
	if (ptr != NULL)
		ft_bzero(ptr, nmemb * size);
	return (ptr);
}
/* 
int	main(void)
{
	char	*str;
	int		arr[5] = {1, 2, 3, 4, 5};
	char	*calloc_str;
	int		*calloc_arr;
	size_t	count;
	size_t	i;

	str = "abcd1234";
	count = ft_strlen(str) + 1;
	printf("=== testing calloc with string ===\n\n");
	calloc_str = ft_calloc(count, sizeof(char));
	if (!calloc_str)
	{
		printf("calloc failed\n");
		return (1);
	}
	printf("%zu bytes allocated at %p!", count);
	printf("allocated memory is: %s\n", calloc_str, calloc_str);
	ft_memcpy(calloc_str, str, count);
	printf("copied string is: %s\n\n\n", calloc_str);
	free(calloc_str);
	//
	printf("=== testing calloc with string when count = 0 ===\n\n");
	count = 0;
	calloc_str = ft_calloc(count, sizeof(char));
	if (!calloc_str)
	{
		printf("calloc failed\n");
		return (1);
	}
	printf("%zu bytes allocated at %p!\n", count, calloc_str);
	ft_memcpy(calloc_str, str, count);
	printf("coppied string is: %s\n\n\n", calloc_str);
	free(calloc_str);
	//
	printf("=== testing calloc with int array = 0 ===\n\n");
	count = sizeof(arr) / sizeof(arr[0]);
	calloc_arr = ft_calloc(count, sizeof(int));
	if(!calloc_arr)
	{
		printf("calloc failed\n");
		return(1);
	}
	printf("%zu bytes allocated at %p!\n", count);
	printf("%allocated memory is: %d\n", calloc_arr, calloc_arr[0]);	
	ft_memcpy(calloc_arr, arr, count * sizeof(int));
	i = 0;
	while (i < count)
		{
			printf("copied array[%zu] is: %d\n", i, calloc_arr[i]);
			i++;
		}
	free(calloc_arr);
	return (0);
}
	*/