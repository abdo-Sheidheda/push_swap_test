/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_splite.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abed-dyb <abed-dyb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:54:15 by abed-dyb          #+#    #+#             */
/*   Updated: 2026/11/25 20:12:33 by abed-dyb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	is_space(char c)
{
	return (c == ' ' || c == '\t');
}

static int	word_count(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && is_space(str[i]))
			i++;
		if (str[i])
			count++;
		while (str[i] && !is_space(str[i]))
			i++;
	}
	return (count);
}

static int	word_len(char *str)
{
	int	len;

	len = 0;
	while (str[len] && !is_space(str[len]))
		len++;
	return (len);
}

static char	*copy_word(char *str, int len)
{
	char	*word;
	int		i;

	word = malloc(len + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static char	**free_split(char **res, int n)
{
	while (n > 0)
		free(res[--n]);
	free(res);
	return (NULL);
}

char	**ft_split(char *str)
{
	char	**res;
	int		i;
	int		len;

	res = malloc((word_count(str) + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	i = 0;
	while (*str)
	{
		while (is_space(*str))
			str++;
		if (*str)
		{
			len = word_len(str);
			res[i] = copy_word(str, len);
			if (!res[i])
				return (NULL);//free_split(res, i));
			i++;
			str += len;
		}
	}
	res[i] = NULL;
	return (res);
}
