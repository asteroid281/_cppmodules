#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include "iostream"

class ClapTrap {
	protected:
		std::string 	name;
		unsigned int	health;
		unsigned int	mana;
		unsigned int	damage;
	public:
		ClapTrap();
		ClapTrap(ClapTrap& other);
		ClapTrap(std::string name);
		~ClapTrap();
		ClapTrap&	operator=(ClapTrap& other);
		void		attack(const std::string& target);
		void		takeDamage(unsigned int amount);
		void		beRepaired(unsigned int amount);
};

#endif
