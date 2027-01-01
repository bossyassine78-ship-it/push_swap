/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   normalize_args.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/16 16:07:52 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/17 16:31:38 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_space(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

static int	count_words(const char *s)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && is_space(s[i]))
			i++;
		if (s[i] && !is_space(s[i]))
			count++;
		while (s[i] && !is_space(s[i]))
			i++;
	}
	return (count);
}

static int	count_tokens(char **argv)
{
	int	i;
	int	word;
	int	tmp;

	i = 0;
	word = 0;
	while (argv[i])
	{
		tmp = count_words(argv[i]);
		if (!tmp)
			return (0);
		word += tmp;
		i++;
	}
	return (word);
}

static int	one_word(char *str, char **dst, int *pos)
{
	int	len;
	int	place;

	while (str[*pos] && is_space(str[*pos]))
		(*pos)++;
	len = 0;
	while (str[*pos + len] && !is_space(str[*pos + len]))
		len++;
	if (!len)
	{
		*pos = 0;
		return (0);
	}
	*dst = malloc(len + 1);
	if (!*dst)
		return (-1);
	place = 0;
	while (place < len)
	{
		(*dst)[place] = str[*pos + place];
		place++;
	}
	(*dst)[place] = '\0';
	*pos += len;
	return (1);
}

char	**normalize_args(char **argv, int *count)
{
	char	**stock;
	int		i;
	int		pos;
	int		index;
	int		ret;

	*count = count_tokens(argv);
	if (!*count)
		return (NULL);
	stock = malloc(((size_t)(*count) + 1) * sizeof(char *));
	if (!stock)
		return (NULL);
	i = 0;
	pos = 0;
	index = 0;
	while (index < *count)
	{
		ret = one_word(argv[i], &stock[index], &pos);
		if (ret < 0)
			return (free_args(stock));
		i += (ret == 0);
		index += ret;
	}
	stock[index] = NULL;
	return (stock);
}
