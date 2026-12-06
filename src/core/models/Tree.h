#include<vector>
#include<string>
enum class ObjectType
{
	Blob,
	Tree
};

struct TreeEntry
{
	std::string name;
	ObjectType type;
	std::string objectId;
};

class Tree
{
private:
	std::vector<TreeEntry> entries;

public:

	void add(const std::string& inputName, ObjectType inputType, const std::string& inputObjectId);

	int size() const;

	const std::vector<TreeEntry>& getEntries();
};