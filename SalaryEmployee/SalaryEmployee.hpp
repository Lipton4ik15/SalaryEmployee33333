#pragma once
#ifndef _SALARIEDEMPLOYEE_HPP_
#define _SALARIEDEMPLOYEE_HPP_

#include "Employee.hpp"

class SalariedEmployee final : public Employee
{
public:
	SalariedEmployee(std::string name, double salary);

	double Earning() const override;
	std::string ToString() const override;

};

#endif // ! _SALARIEDEMPLOYEE_HPP_