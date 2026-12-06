#include"Commit.h"



Commit::Commit(std::string TreeId, std::optional<std::string> parentId, std::string authorName, std::string authorEmail, std::string message, std::int64_t timeStamp)
{
	this->treeId = TreeId;
	this->parentId = parentId;
	this->authorName = authorName;
	this->authorEmail = authorEmail;
	this->message = message;
	this->timeStamp = timeStamp;
}

const std::string& Commit::getTreeId() const
{
	return this->treeId;
}

const std::optional<std::string>& Commit::getParentId() const
{
	return this->parentId;
}

const std::string& Commit::getAuthorName() const
{
	return this->authorName;
}

const std::string& Commit::getAuthorEmail() const
{
	return this->authorEmail;
}

const std::string& Commit::getCommitMessage() const
{
	return this->message;
}

std::int64_t Commit::getTimeStamp() const
{
	return this->timeStamp;
}
