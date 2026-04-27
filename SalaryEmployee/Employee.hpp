#pragma once
#ifndef _EMPLOYEE_HPP_
#define _EMPLOYEE_HPP_

#include "include.hpp"

class Employee
{
public:
	Employee(){}
	Employee(std::string name, double salary);

	virtual void SetName(std::string name);
	virtual std::string GetName() const;

	virtual void SetSalary(double salary);
	virtual double GetSalary() const;
	

	

	virtual double Earning() const = 0;
	


	virtual std::string ToString() const = 0;




	virtual ~Employee() = default;

protected:
	 
	std::string name{};
	double salary = 0.0;
	friend std::ostream& operator << (std::ostream& out, const Employee& employee);
	 
};

std::ostream& operator << (std::ostream& out, const Employee& employee);

#endif // !_EMPLOYEE_HPP_
