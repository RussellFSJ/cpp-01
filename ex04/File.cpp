#include "File.hpp"
#include <fstream>
#include <sstream>
#include <iostream>

File::File(const std::string& filename) : filename(filename)
{
}

bool File::replace(const std::string& s1, const std::string& s2) const
{
	if (s1.empty())
	{
		std::cerr << "The search string cannot be empty." << std::endl;
		return false;
	}
	
	std::ifstream file(filename.c_str());

	if (!file)
		return false;

	std::stringstream buffer;
	
	buffer << file.rdbuf();

	std::string content = buffer.str();
	std::string new_filename = filename + ".replace";
	std::ofstream new_file(new_filename.c_str());

	if (!new_file)
		return false;

	std::string::size_type index = content.find(s1);

	while (index != std::string::npos)
	{
		content = content.substr(0, index).append(s2)
			.append(content.substr(index + s1.length()));
		index = content.find(s1, index + s2.length());
	}
	new_file << content;
	
	return true;
}