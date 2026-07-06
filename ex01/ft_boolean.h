/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_boolean.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anoukan <alnoukan@student.42lausanne.ch>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 10:52:07 by anoukan           #+#    #+#             */
/*   Updated: 2026/07/06 11:52:22 by anoukan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_BOOLEAN_H
#define FT_BOOLEAN_H

# include <unistd.h>

typedef int t_bool;

#define TRUE 1
#define FALSE 0
#define SUCCESS 0
#define EVEN(x) (((x) % 2) == 0)
#define EVEN_MSG "I have an even number of arguments.\n"
#define ODD_MSG "I have an odd number of arguments.\n"

void ft_putstr(char *str);
t_bool ft_is_even(int nbr);

#endif // !FT_BOOLEAN_H
