#include"Index.h"
#include<string>
#include<iostream>


void Index::addEntry(std::string name, ObjectType objectType, std::string objectId)
{
	TreeEntry T1{ name, objectType, objectId };
	snapshot.push_back(T1);
}

void Index::removeEntry(std::string name)
{
	std::size_t i = 0;

	while (i<snapshot.size() && snapshot[i].name != name)
	{
		i++;
	}
	if( i<snapshot.size())
	{
		snapshot.erase(snapshot.begin() + i);
	}
	else
	{
		std::cout << "Entry not found\n";
	}
}

void Index::updateEntry(std::string name, parameter type, std::string newdata)
{
	std::size_t i = 0;

	while (i < snapshot.size() && snapshot[i].name != name)
	{
		i++;
	}
	if (i < snapshot.size())
	{
		if (type == parameter::name)
		{
			snapshot[i].name = newdata;
		}
		else
		{
			snapshot[i].objectId = newdata;
		}
	}
	else
	{
		std::cout << "Entry not found\n";
	}
}

const std::vector<TreeEntry>& Index::getEntries() const
{
	return snapshot;
}

std::size_t Index::size() const
{
	return snapshot.size();
}
