#ifndef FILE_HPP
#define FILE_HPP

#include <string>

class File
{
public:
	File(const std::string& filename);
	bool	replace(const std::string& s1, const std::string& s2) const;
private:
	std::string filename;

};

#endif