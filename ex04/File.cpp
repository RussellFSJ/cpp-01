#include "File.hpp"
#include <fstream>
#include <iostream>
#include <sstream>

File::File(const std::string& filename) : filename(filename)
{
}

int File::replace(const std::string& s1, const std::string& s2) const
{
	if (s1.empty())
	{
		std::cout << "Error: Search string cannot be empty." << std::endl;
		return 1;
	}

	std::ifstream file(filename.c_str());

	if (!file)
	{
		std::cout << "Error: Cannot open input file \""
			<< filename << "\"." << std::endl;
		return 1;
	}

	std::stringstream buffer;
	if (file.peek() != std::ifstream::traits_type::eof())
		buffer << file.rdbuf();

	if (file.bad() || buffer.fail())
	{
		std::cout << "Error: Cannot read input file \""
			<< filename << "\"." << std::endl;
		return 1;
	}

	std::string content = buffer.str();
	std::string new_filename = filename + ".replace";
	std::ofstream new_file(new_filename.c_str());

	if (!new_file)
	{
		std::cout << "Error: Cannot open output file \""
			<< new_filename << "\"." << std::endl;
		return 1;
	}

	std::string::size_type index = 0;
	std::string::size_type match = content.find(s1);

	while (match != std::string::npos)
	{
		new_file << content.substr(index, match - index) << s2;
		index = match + s1.length();
		match = content.find(s1, index);
	}

	new_file << content.substr(index);
	new_file.close();

	if (new_file.fail())
	{
		std::cout << "Error: Cannot write to output file \""
			<< new_filename << "\"." << std::endl;
		return 1;
	}

	return 0;
}
