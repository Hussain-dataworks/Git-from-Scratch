#include<vector>
#include"Tree.h"
enum class parameter
{
	Name,
	ObjectId
};

class Index
{
private:
	std::vector<TreeEntry> snapshot;

public:

	void addEntry();

	void removeEntry();

	void updateEntry();

	const std::vector<TreeEntry>& getEntries() const;

	std::size_t size();
};