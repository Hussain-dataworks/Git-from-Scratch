
#include <cassert>
#include <optional>
#include <string>
#include <cstdint>
#include "core/models/Commit.h"

int main()
{
    // Test 1: Commit with a parent ID
    Commit commit(
        "tree123",
        std::string("parent456"),
        "John",
        "john@example.com",
        "Initial changes",
        1733500000
    );

    assert(commit.getTreeId() == "tree123");
    assert(commit.getParentId().has_value());
    assert(commit.getParentId().value() == "parent456");
    assert(commit.getAuthorName() == "John");
    assert(commit.getAuthorEmail() == "john@example.com");
    assert(commit.getCommitMessage() == "Initial changes");
    assert(commit.getTimeStamp() == 1733500000);

    // Test 2: Initial commit without a parent ID
    Commit initialCommit(
        "tree789",
        std::nullopt,
        "Alice",
        "alice@example.com",
        "First commit",
        1733500100
    );

    assert(initialCommit.getTreeId() == "tree789");
    assert(!initialCommit.getParentId().has_value());
    assert(initialCommit.getAuthorName() == "Alice");
    assert(initialCommit.getAuthorEmail() == "alice@example.com");
    assert(initialCommit.getCommitMessage() == "First commit");
    assert(initialCommit.getTimeStamp() == 1733500100);



}
