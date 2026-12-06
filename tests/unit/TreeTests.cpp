
#include <cassert>
#include <string>
#include<iostream>
#include "core/models/Tree.h"

int main()
{
    // Test 1: Newly created Tree should be empty
    Tree tree;

    assert(tree.size() == 0);

    // Test 2: Add a Blob entry
    tree.add("file.txt", ObjectType::Blob, "blob123");

    assert(tree.size() == 1);

    const auto& entries = tree.getEntries();

    assert(entries[0].name == "file.txt");
    assert(entries[0].type == ObjectType::Blob);
    assert(entries[0].objectId == "blob123");

    // Test 3: Add a Tree entry (subdirectory)
    tree.add("src", ObjectType::Tree, "tree456");

    assert(tree.size() == 2);

    assert(entries[1].name == "src");
    assert(entries[1].type == ObjectType::Tree);
    assert(entries[1].objectId == "tree456");

    // Test 4: Verify existing entries remain unchanged
    assert(entries[0].name == "file.txt");
    assert(entries[0].objectId == "blob123");

    //std::cout << "All tests passed";
}
