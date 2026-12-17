/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:06:53 by oalmadan          #+#    #+#             */
/*   Updated: 2025/11/04 20:23:12 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	cr;

	i = 0;
	cr = (char)c;
	while (s[i])
	{
		if (cr == s[i])
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	if (cr == '\0')
		return ((char *)&s[i]);
	return (NULL);
}
