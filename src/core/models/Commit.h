#pragma once
#include<string>
#include<cstdint>
#include<optional>

class Commit
{

private:

	std::string treeId;
	std::optional<std::string> parentId;
	std::string authorName;
	std::string authorEmail;
	std::string message;
	std::int64_t timeStamp;

public:

	Commit(std::string TreeId, std::optional<std::string> parentId, std::string authorName, std::string authorEmail, std::string message, std::int64_t timeStamp);

	const std::string& getTreeId() const;

	const std::optional<std::string>& getParentId() const;

	const std::string& getAuthorName() const;

	const std::string& getAuthorEmail() const;

	const std::string& getCommitMessage() const;

	std::int64_t getTimeStamp() const;

};