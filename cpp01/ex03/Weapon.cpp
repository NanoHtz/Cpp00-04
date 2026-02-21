/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fgalvez- <fgalvez-@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 09:26:58 by fgalvez-          #+#    #+#             */
/*   Updated: 2025/12/15 09:26:58 by fgalvez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Weapon.hpp"

Weapon::Weapon(std::string type)
{
	this->_type = type;
}

Weapon::~Weapon()
{
}

const std::string &Weapon::getType()
{
	const std::string &ref = this->_type;
	return (ref);
}

void Weapon::setType(std::string newType)
{
	this->_type = newType;
}
