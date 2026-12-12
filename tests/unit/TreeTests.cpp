
#include "core/models/Tree.h"

#include <cassert>
#include <string>

int main()
{
    Tree tree;

    // Test 1: A newly created Tree should be empty.
    assert(tree.empty());
    assert(tree.size() == 0);

    // Test 2: Add a Blob entry.
    bool addedBlob = tree.add(
        "file.txt",
        ObjectType::Blob,
        "blob123",
        FileMode::NonExecutable
    );

    assert(addedBlob);
    assert(tree.size() == 1);

    // Test 3: Add a Tree entry.
    bool addedTree = tree.add(
        "src",
        ObjectType::Tree,
        "tree123",
        FileMode::NonExecutable
    );

    assert(addedTree);
    assert(tree.size() == 2);

    // Test 4: Reject duplicate entry names.
    bool duplicateAdded = tree.add(
        "file.txt",
        ObjectType::Blob,
        "blob456",
        FileMode::NonExecutable
    );

    assert(!duplicateAdded);
    assert(tree.size() == 2);

    // Test 5: Find an existing Blob entry.
    const TreeEntry* blobEntry = tree.findEntryByName("file.txt");

    assert(blobEntry != nullptr);
    assert(blobEntry->type == ObjectType::Blob);
    assert(blobEntry->objectId == "blob123");
    assert(blobEntry->fileMode == FileMode::NonExecutable);

    // Test 6: Find an existing Tree entry.
    const TreeEntry* treeEntry = tree.findEntryByName("src");

    assert(treeEntry != nullptr);
    assert(treeEntry->type == ObjectType::Tree);
    assert(treeEntry->objectId == "tree123");

    // Test 7: A Tree entry must not have executable file mode.
    bool addedDirectory = tree.add(
        "tests",
        ObjectType::Tree,
        "tree456",
        FileMode::Executable
    );

    assert(addedDirectory);

    const TreeEntry* directoryEntry = tree.findEntryByName("tests");

    assert(directoryEntry != nullptr);
    assert(directoryEntry->fileMode == FileMode::NonExecutable);

    // Test 8: Find a non-existing entry.
    const TreeEntry* missingEntry = tree.findEntryByName("missing.txt");

    assert(missingEntry == nullptr);

    // Test 9: Entries should be ordered by name.
    const auto& entries = tree.getEntries();

    auto it = entries.begin();

    assert(it->first == "file.txt");

    ++it;
    assert(it->first == "src");

    ++it;
    assert(it->first == "tests");

    // Test 10: Verify final size and empty state.
    assert(tree.size() == 3);
    assert(!tree.empty());

    
    return 0;
}
