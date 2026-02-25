/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/10 16:21:56 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/10 16:22:04 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Generic animal constructed\n";
	this->type = "animal";
}

Animal::~Animal()
{
	std::cout << "Generic animal destroyed\n";
}

Animal::Animal(Animal & ref)
{
	this->type = ref.type;
	std::cout << "Generic animal copied\n";
}

Animal & Animal::operator=(Animal const & rhs)
{
	this->type = rhs.type;
	return (*this);
}

void Animal::makeSound() const
{
	std::cout << "... Generic animal sound ...\n";
}

std::string Animal::getType( void ) const
{
	return (this->type);
}
