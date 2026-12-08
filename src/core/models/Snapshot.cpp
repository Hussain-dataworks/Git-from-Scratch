#include"Snapshot.h"
#include<cstdint>

Snapshot::Snapshot(std::string rootTreeId, std::int64_t timeStamp) : rootTreeId(rootTreeId), timeStamp(timeStamp) {}

const std::string& Snapshot::getRootTreeId() const
{
	return rootTreeId;
}

std::int64_t Snapshot::getTimestamp() const
{
	return timeStamp;
}

