#include "SalaryEmployee.hpp"
#include "include.hpp"
SalariedEmployee::SalariedEmployee(std::string name, double salary)
	: Employee(name, salary) {}

double SalariedEmployee::Earning() const
{
	return GetSalary();
}

std::string SalariedEmployee::ToString() const
{
	std::ostringstream output;
	output << std::format("\nName -> {}\nSalary -> {:.2f}}\n",
		name, salary);
	return output.str();
}
