#pragma once 
#include<vector>

class Blob
{

private:

	std::vector<std::byte> content;

public:

	Blob(std::vector<std::byte> data);

	int size();
		
	const std::vector<std::byte>& getContent();
};