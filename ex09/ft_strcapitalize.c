/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghahmed <ghahmed@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/11 08:59:01 by ghahmed           #+#    #+#             */
/*   Updated: 2025/02/11 12:41:57 by ghahmed          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcapitalize(char *str)
{
	int	new_word;

	new_word = 1;
	while (*str)
	{
		if ((*str >= 'a' && *str <= 'z' && new_word))
		{
			*str -= 32;
		}
		else if ((*str >= 'A' && *str <= 'Z' && !new_word))
		{
			*str += 32;
		}
		if (!(*str >= 'a' && *str <= 'z') && !(*str >= 'A' && *str <= 'Z')
			&& !(*str >= '0' && *str <= '9'))
		{
			new_word = 1;
		}
		else
		{
			new_word = 0;
		}
		str++;
	}
	return (str);
}
