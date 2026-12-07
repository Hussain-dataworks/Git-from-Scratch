#include<vector>
#include"Tree.h"
enum class parameter
{
	name,
	objectId
};

class Index
{
private:
	std::vector<TreeEntry> snapshot;

public:

	void addEntry(std::string name, ObjectType objectType, std::string objectId);

	void removeEntry(std::string name);

	void updateEntry(std::string name, parameter type, std::string newdata);

	const std::vector<TreeEntry>& getEntries() const;

	std::size_t size() const;
};