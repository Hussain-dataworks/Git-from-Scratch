#pragma once
#include<unordered_map>
#include<cstdint>
#include<string>

using namespace std;


class Index
{
private:

	std::unordered_map<string, string> entries;

public:

	void addEntry(string path, string objectId);

	bool removeEntry(string path);

	const string* findEntry(string path) const;

	size_t size() const;

	bool empty() const;

	void clear();
	
};