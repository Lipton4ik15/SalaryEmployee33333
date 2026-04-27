#pragma once
#ifndef _SALARIEDCOMMISIONEMPLOYEE_HPP_
#define _SALARIEDCOMMISIONEMPLOYEE_HPP_

#include "Employee.hpp"

class SalariedCommissionEmployee final : public Employee
{
public:
	SalariedCommissionEmployee(){}
	SalariedCommissionEmployee(std::string name, double salary, double sales, double commissionRate);

	void SetSales(double sales);
	void SetCommissionRate(double commissionRate);

	double GetSales() const;
	double GetCommissionRate() const;


	double Earning() const override;
	
	std::string ToString() const override;


private:
	double sales = 0.0;
	double commissionRate = 0.0;

};

#endif // ! _SALARIEDCOMMISIONEMPLOYEE_HPP_