
#pragma once

#include <map>
#include <string>
#include <cstddef>

enum class ObjectType
{
    Blob,
    Tree
};

enum class FileMode
{
    Executable,
    NonExecutable
};

struct TreeEntry
{
    ObjectType type;
    std::string objectId;
    FileMode fileMode;
};

class Tree
{
private:

    std::map<std::string, TreeEntry> entries;

public:

    bool add(const std::string& inputName,
        ObjectType inputType,
        const std::string& inputObjectId,
        FileMode fileMode);

    const TreeEntry* findEntryByName(const std::string& name) const;

    std::size_t size() const;

    bool empty() const;


    const std::map<std::string, TreeEntry>& getEntries() const;
};
