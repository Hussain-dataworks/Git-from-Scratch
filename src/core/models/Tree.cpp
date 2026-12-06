#include"Tree.h"

void Tree::add(const std::string& inputName, ObjectType inputType, const std::string& inputObjectId)
{
	TreeEntry entry{ inputName, inputType, inputObjectId };

	entries.push_back(entry);

}


int Tree::size() const
{
	return entries.size();
}

const std::vector<TreeEntry>& Tree::getEntries()
{
	return entries;
}