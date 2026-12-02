# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    ft_count_harvest_recursive.py                      :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: agarin <agarin@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/02 22:02:07 by agarin            #+#    #+#              #
#    Updated: 2026/12/02 22:11:49 by agarin           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

def ft_count_harvest_recursive(days = None) -> None:
	if not days:
		days = int(input("Days until harvest: "))
	if days > 1:
		ft_count_harvest_recursive(days - 1)
	print(f"Day {days}")
	print("Harvest time!")