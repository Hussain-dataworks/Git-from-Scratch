
#include "Tree.h"

bool Tree::add(const std::string& inputName,
    ObjectType inputType,
    const std::string& inputObjectId,
    FileMode fileMode)
{

    if (inputType == ObjectType::Tree)
    {
        fileMode = FileMode::NonExecutable;
    }

    TreeEntry entry{ inputType, inputObjectId, fileMode };

    auto result = entries.emplace(inputName, entry);

    return result.second;
}


const TreeEntry* Tree::findEntryByName(const std::string& name) const
{
    auto entry = entries.find(name);

    if (entry != entries.end())
    {
        return &entry->second;
    }

    return nullptr;
}



std::size_t Tree::size() const
{
    return entries.size();
}


bool Tree::empty() const
{
    return entries.empty();
}


const std::map<std::string, TreeEntry>& Tree::getEntries() const
{
    return entries;
}
