#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"

class ScavTrap : public ClapTrap {
	public:
		ScavTrap();
		ScavTrap(ScavTrap& other);
		ScavTrap(std::string n);
		~ScavTrap();
		ScavTrap&	operator=(ScavTrap& other);
		void		attack(const std::string& target);
		void		guardGate();
};

#endif
