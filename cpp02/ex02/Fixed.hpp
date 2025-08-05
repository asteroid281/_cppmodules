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
		void				operator=(const Fixed& other);
		int					getRawBits() const;
		void				setRawBits(int const n);
		float				toFloat() const;
		int					toInt() const;
		bool				operator>(const Fixed& other);
		bool				operator<(const Fixed& other);
		bool				operator>=(const Fixed& other);
		bool				operator<=(const Fixed& other);
		bool				operator==(const Fixed& other);
		bool				operator!=(const Fixed& other);
		Fixed				operator+(const Fixed& other);
		Fixed				operator-(const Fixed& other);
		Fixed				operator*(const Fixed& other);
		Fixed				operator/(const Fixed& other);
		Fixed&				operator++();
		Fixed				operator++(int);
		Fixed&				operator--();
		Fixed				operator--(int);
		static Fixed&		min(Fixed& fp1, Fixed& fp2);
		static const Fixed&	min(const Fixed& fp1, const Fixed& fp2);
		static Fixed&		max(Fixed& fp1, Fixed& fp2);
		static const Fixed&	max(const Fixed& fp1, const Fixed& fp2);
};
std::ostream&	operator<<(std::ostream& os, const Fixed& other);

#endif
