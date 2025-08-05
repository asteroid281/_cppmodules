#ifndef FIXED_HPP
# define FIXED_HPP

# include "iostream"
# include "cmath"

class Fixed {
	private:
		int					fixedPointValue;
		static const int	fracBits = 8;
	public:
		Fixed();
		~Fixed();
		Fixed(const Fixed& other);
        Fixed(const int n);
		Fixed(const float f);
		void	operator=(const Fixed& other);
		int		getRawBits() const;
		void	setRawBits(int const n);
		float	toFloat() const;
		int		toInt() const;
};
std::ostream&	operator<<(std::ostream& os, const Fixed& other);

#endif
