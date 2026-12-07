
#include <cassert>
#include <iostream>
#include "core/models/Index.h"

int main()
{
    Index index;

    // Test 1: Initially empty
    assert(index.size() == 0);

    // Test 2: Add entries
    index.addEntry("SRC", ObjectType::Tree, "tree123");
    index.addEntry("TESTS", ObjectType::Tree, "tree456");
    index.addEntry(".gitignore", ObjectType::Blob, "blob123");

    assert(index.size() == 3);

    // Test 3: Verify added entries and insertion order
    const auto& entries = index.getEntries();

    assert(entries[0].name == "SRC");
    assert(entries[0].type == ObjectType::Tree);
    assert(entries[0].objectId == "tree123");

    assert(entries[1].name == "TESTS");
    assert(entries[1].type == ObjectType::Tree);
    assert(entries[1].objectId == "tree456");

    assert(entries[2].name == ".gitignore");
    assert(entries[2].type == ObjectType::Blob);
    assert(entries[2].objectId == "blob123");

    // Test 4: Update an Object ID
    index.updateEntry("SRC", parameter::objectId, "newtree123");

    assert(index.getEntries()[0].objectId == "newtree123");
    assert(index.size() == 3);

    // Test 5: Rename an entry
    index.updateEntry("TESTS", parameter::name, "UNIT_TESTS");

    assert(index.getEntries()[1].name == "UNIT_TESTS");
    assert(index.size() == 3);

    // Test 6: Remove an entry
    index.removeEntry(".gitignore");

    assert(index.size() == 2);
    assert(index.getEntries()[0].name == "SRC");
    assert(index.getEntries()[1].name == "UNIT_TESTS");

    // Test 7: Remove a nonexistent entry
    index.removeEntry("NOT_FOUND");

    assert(index.size() == 2);

    // Test 8: Update a nonexistent entry
    index.updateEntry("NOT_FOUND", parameter::objectId, "unknown123");

    assert(index.size() == 2);

    // Test 9: Remove all remaining entries
    index.removeEntry("SRC");
    index.removeEntry("UNIT_TESTS");

    assert(index.size() == 0);

    std::cout << "All Index tests passed successfully!\n";

    return 0;
}
