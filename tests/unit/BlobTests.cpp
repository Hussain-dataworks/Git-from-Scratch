#include<vector>
#include<cassert>
#include<iostream>
#include"core/models/Blob.h"
int main()
{
	std::vector<std::byte> Blob1data;
	std::vector<std::byte> Blob2data;
	std::vector<std::byte> Blob3data;

	Blob1data.push_back(std::byte{ 0x00 });
	Blob2data.push_back(std::byte{ 0x41 });
	Blob2data.push_back(std::byte{ 0x42 });
	Blob2data.push_back(std::byte{ 0x43 });

	Blob b1(Blob1data);
	Blob b2(Blob2data);
	Blob b3(Blob3data);

	// Test 1: Check Blob sizes
	assert(b1.size() == 1);
	assert(b2.size() == 3);
	assert(b3.size() == 0);

	// Test 2: Retrieve Blob content
	const std::vector<std::byte>& content = b2.getContent();

	// Test 3: Check retrieved content size
	assert(content.size() == 3);

	// Test 4: Check individual bytes
	assert(content[0] == std::byte{ 0x41 });
	assert(content[1] == std::byte{ 0x42 });
	assert(content[2] == std::byte{ 0x43 });


	// Test 5: Check Blob data independence

	std::vector<std::byte> originalData =
	{
		std::byte{ 0x41 },
		std::byte{ 0x42 },
		std::byte{ 0x43 }
	};

	Blob independentBlob(originalData);

	// Modify the original vector
	originalData[0] = std::byte{ 0x58 };

	// The Blob should still contain the original byte
	const auto& storedContent = independentBlob.getContent();

	assert(storedContent[0] == std::byte{ 0x41 });
	assert(originalData[0] == std::byte{ 0x58 });


	std::cout << "All Blob tests passed!\n";
	
	

}