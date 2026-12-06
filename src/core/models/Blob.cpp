#include"Blob.h"

Blob::Blob(std::vector<std::byte> data)
{
	content = data;
}

int Blob::size()
{
	return content.size();
}

const std::vector<std::byte>& Blob::getContent()
{
	return content;
}