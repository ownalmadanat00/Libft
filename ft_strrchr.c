/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 18:47:10 by oalmadan          #+#    #+#             */
/*   Updated: 2025/11/03 18:47:28 by oalmadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	cr;
	char	*last;

	i = 0;
	cr = (char)c;
	last = NULL;
	while (s[i])
	{
		if (cr == s[i])
		{
			last = ((char *)&s[i]);
		}
		i++;
	}
	if (cr == '\0')
		return ((char *)&s[i]);
	return (last);
}
