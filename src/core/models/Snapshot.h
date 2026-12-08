#pragma once
#include<cstdint>
#include<string>

class Snapshot
{
private:
	
	std::int64_t timeStamp;
	std::string rootTreeId;
	public:

	Snapshot(std::string rootTreeId, std::int64_t timeStamp);

	const std::string& getRootTreeId() const;

	std::int64_t getTimestamp() const;
	

};