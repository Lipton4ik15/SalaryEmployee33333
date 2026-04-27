#include "SalariedCommissionEmployee.hpp"

SalariedCommissionEmployee::SalariedCommissionEmployee(std::string name, double salary, double sales, double commissionRate)
: Employee(name, salary)
{
	SetSales(sales);
	SetCommissionRate(commissionRate);
}

void SalariedCommissionEmployee::SetSales(double sales)
{
	while (true)
	{
		if (sales < 0.0)
		{
			std::cout << "Wrong sales\nSet new sales -> ";
			std::cin >> sales;
		}
		else
		{
			this->sales = sales;
			break;
		}
	}
}

void SalariedCommissionEmployee::SetCommissionRate(double commissionRate)
{
	while (true)
	{
		if (commissionRate < 0.0 || commissionRate > 1.0)
		{
			std::cout << "Wrong commissionRate\nSet new commissionRate -> ";
			std::cin >> commissionRate;
		}
		else
		{
			this->commissionRate = commissionRate;
			break;
		}
	}
}

double SalariedCommissionEmployee::GetSales() const
{
	return sales;
}

double SalariedCommissionEmployee::GetCommissionRate() const
{
	return commissionRate;
}

double SalariedCommissionEmployee::Earning() const
{
	return GetSalary() + sales * commissionRate;
}

std::string SalariedCommissionEmployee::ToString() const
{
	std::ostringstream output;
	output << std::format("\nName -> {}\nSalary -> {:.2f}\nSales -> {:.2f}\CommissionRate -> {:.2f}\n", 
		name, salary, sales,commissionRate);
	return output.str();
}


