#ifndef HEADER_HPP
#define HEADER_HPP

#include<iostream>

class Integer
{
public:
	Integer();
	Integer(unsigned val, bool sign);
	Integer(unsigned val);
	Integer(int val);
	Integer(double val);
	Integer(bool val);

	void Print()const;

	bool IsEven();
	bool IsPositive();
	bool IsPrime();

	Integer operator-() const
	{
		return { val_, val_ ? !sign_ : false };
	}

	Integer operator+() const
	{
		return *this;
	}

	Integer operator+(const Integer& other) const
	{
		if (this->sign_ == other.sign_) {
			return Integer(this->val_ + other.val_, this->sign_);
		}

		if (this->val_ >= other.val_) {
			return Integer(this->val_ - other.val_, this->sign_);
		}
		else {
			return Integer(other.val_ - this->val_, other.sign_);
		}
	}

	Integer& operator++() {
		if (sign_) {
			if (val_ == 1) {
				val_ = 0;
				sign_ = false;
			}
			else {
				val_--;
			}
		}
		else {
			val_++;
		}
		return *this;
	}

	Integer operator-(const Integer& o) const { return *this + (-o); }

	bool operator==(const Integer& o) const
	{
		return val_ == o.val_ && sign_ == o.sign_;
	}

	Integer operator*(const Integer& o) const
	{
		return { val_ * o.val_, (val_ && o.val_) ? sign_ != o.sign_ : false };
	}

	Integer operator/(const Integer& o) const
	{

		if (o.val_ == 0)
		{
			std::cout << "Division by zero!";
			return -1;
		}

		return { val_ / o.val_, (val_ / o.val_) ? sign_ != o.sign_ : false };
	}

	Integer operator%(const Integer& o) const {
		if (o.val_ == 0)
		{
			std::cout << "Division by zero!";
			return -1;
		}
		return { val_ % o.val_, sign_ };
	}

	bool operator!=(const Integer& o) const
	{
		return !(*this == o);
	}

	bool operator<(const Integer& o) const
	{
		if (sign_ != o.sign_) return sign_;
		return sign_ ? val_ > o.val_ : val_ < o.val_;
	}

	bool operator>(const Integer& o) const
	{
		return o < *this;
	}

	bool operator<=(const Integer& o) const
	{
		return !(*this > o);
	}

	bool operator>=(const Integer& o) const
	{
		return !(*this < o);
	}

	unsigned GetVal();



private:
	unsigned val_;
	bool sign_;
};

class Fraction
{
public:
	Fraction();
	Fraction(Integer numerator, Integer denominator);
	Fraction(int numerator, int denominator);
	Fraction(double numerator, double denominator);

	void SetNumerator(Integer numerator);
	void SetDenominator(Integer denominator);

	bool IsPositiveFrac();
	bool IsProper();

	void ReciprocalAnswer();
	void SimplifiedAnswer();
	void WholeAnswer();

	void Simplify();
	void Reversify();


	bool operator==(const Fraction& o) const {
		return numerator_ * o.denominator_ == o.numerator_ * denominator_;
	}

	bool operator!=(const Fraction& o) const { return !(*this == o); }

	bool operator<(const Fraction& o) const {
		return numerator_ * o.denominator_ < o.numerator_ * denominator_;
	}

	bool operator>(const Fraction& o) const { return o < *this; }
	bool operator<=(const Fraction& o) const { return !(*this > o); }
	bool operator>=(const Fraction& o) const { return !(*this < o); }

	Fraction operator+(const Fraction& o) const {
		return Fraction(
			numerator_ * o.denominator_ + o.numerator_ * denominator_,
			denominator_ * o.denominator_
		);
	}

	Fraction operator-(const Fraction& o) const {
		return Fraction(
			numerator_ * o.denominator_ - o.numerator_ * denominator_,
			denominator_ * o.denominator_
		);
	}

	Fraction operator*(const Fraction& o) const {
		return Fraction(numerator_ * o.numerator_, denominator_ * o.denominator_);
	}

	Fraction operator/(const Fraction& o) const {
		if (o.numerator_ == 0) throw std::runtime_error("Division by zero fraction");
		return Fraction(numerator_ * o.denominator_, denominator_ * o.numerator_);
	}


	void print();

private:
	Integer numerator_;
	Integer denominator_;
};


#endif // !HEADER_HPP
