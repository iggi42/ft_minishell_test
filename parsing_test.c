/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_test.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkruger <your@mail.com>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:23:38 by fkruger           #+#    #+#             */
/*   Updated: 2026/05/30 22:08:01 by fkruger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <criterion/alloc.h>
#include <criterion/assert.h>
#include <criterion/criterion.h>
#include <libft_mem.h>
#include <stdlib.h>

# define T(a) Test(minishell_parsing, a)

T(hello)
{
	cr_assert(true);
}
