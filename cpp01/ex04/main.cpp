# include <string>
#include <iostream>
#include <fstream>

int	main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Usage ./replace <filename> <old_replace> <new_replace>." << std::endl;
		return (-1);
	}
	std::string filename = av[1];
	std::string old_str = av[2];
	std::string new_str = av[3];
	if (old_str.empty())
	{
		std::cerr << "old_replace can`t be empty" << std::endl;
		return (-1);
	}

	std::ifstream inputFile(filename.c_str());
	if (!inputFile.is_open())
	{
		std::cerr << "Error opening file." << std::endl;
		return (-1);
	}
	std::string outPut = filename + ".replace";
	std::ofstream outputFile(outPut.c_str());
	if (!outputFile.is_open())
	{
		std::cerr << "Error opening file." << std::endl;
		inputFile.close();
		return (-1);
	}
	std::string buffer;
	std::string line;
	while (std::getline(inputFile, line))
	{
		buffer += line;
		buffer += '\n';
	}
	size_t pos = buffer.find(old_str);

	while (pos != std::string::npos)
	{
		buffer.erase(pos, old_str.length());
		buffer.insert(pos, new_str);
		pos = buffer.find(old_str, pos + new_str.length());
	}
	outputFile << buffer;
	inputFile.close();
	outputFile.close();
	return 0;
}
