#include "include.hpp"



int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	

	SalariedEmployee one("One", 15000 ), two("Two", 20000);
	
	SalariedCommissionEmployee 
		three("Three", 15000, 0.3, 0.2), 
		four("Four", 20000, 0.3, 0.2), 
		five("Five", 23000, 0.3, 0.0), 
		six("Six", 27000, 0.2, 0.0);

	return 0;
}