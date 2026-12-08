#include"Index.h"
#include<string>

using namespace std;

void Index::addEntry(string path, string objectId)
{
	entries.insert_or_assign(path,objectId);
}

bool Index::removeEntry(string path)
{
	if (entries.erase(path))
		return true;
	else
		return false;
}

 const string* Index::findEntry(string path) const
{

	auto entry = entries.find(path);
	if (entry != entries.end())
	{
		return  &entry->second ;
	}
	else
	{
		return nullptr;
	}
}

size_t Index::size() const
{
	return entries.size();
}

bool Index::empty() const
{
	return entries.empty() ;
}

void Index::clear()
{
	entries.clear();
}
