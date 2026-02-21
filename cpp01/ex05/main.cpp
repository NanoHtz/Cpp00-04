#include "Harl.hpp"

int main(void)
{
	Harl level = Harl();
	std::cout << "=== DEBUG MODE ===" << std::endl;
	level.complain("DEBUG");
	std::cout << "=== WARNING MODE ===" << std::endl;
	level.complain("WARNING");
	std::cout << "=== ERROR MODE ===" << std::endl;
	level.complain("ERROR");
	std::cout << "=== INFO MODE ===" << std::endl;
	level.complain("INFO");
}
