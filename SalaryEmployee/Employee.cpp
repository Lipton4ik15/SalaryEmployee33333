#include "Employee.hpp"


Employee::Employee(std::string name, double salary)
	: name(name), salary(salary){}

void Employee::SetName(std::string name)
{
	while (true)
	{
		if (name.size() < 2 || name.size() >= 20)
		{
			std::cout << "Wrong size. 2 - 20 symbols\nSet new name -> ";
			std::cin >> name;
		}
		else
		{
			this->name = name;
			break;
		}
	}
}

std::string Employee::GetName() const
{
	return name;
}

void Employee::SetSalary(double salary)
{
	while (true)
	{
		if (salary < 0)
		{
			std::cout << "Wrong salary\nSet new salary -> ";
			std::cin >> salary;
		}
		else
		{
			this->salary = salary;
			break;
		}
	}
}

double Employee::GetSalary() const
{
	return salary;
}




std::ostream& operator << (std::ostream& out, const Employee& employee)
{
	out << employee.ToString();
	return out;
}


std::istream& operator>>(std::istream& is, Employee& employee)
{
	std::string name;
	double salary;
	
	is >> name >> salary;
	employee.SetName(name);
	employee.SetSalary(salary);

	return is;
}
