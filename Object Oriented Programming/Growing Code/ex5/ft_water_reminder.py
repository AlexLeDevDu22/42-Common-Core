# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    ft_water_reminder.py                               :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: agarin <agarin@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/02 21:55:16 by agarin            #+#    #+#              #
#    Updated: 2026/12/02 22:11:55 by agarin           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

def ft_water_reminder() -> None:
    if (int(input("Enter plant age in days: ")) > 2):
        print("Water the plants!")
    else:
        print("Plants are fine")