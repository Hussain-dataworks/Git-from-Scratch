
#include "core/models/Snapshot.h"
#include <cassert>
#include <iostream>
#include <string>
#include <cstdint>

int main()
{
    // Test 1: Create a Snapshot
    Snapshot snapshot1("tree123", 1733587200);

    // Test 2: Verify root Tree ID
    assert(snapshot1.getRootTreeId() == "tree123");

    // Test 3: Verify timestamp
    assert(snapshot1.getTimestamp() == 1733587200);

    // Test 4: Create another Snapshot with different data
    Snapshot snapshot2("tree456", 1733673600);

    assert(snapshot2.getRootTreeId() == "tree456");
    assert(snapshot2.getTimestamp() == 1733673600);

    // Test 5: Verify both Snapshots retain independent values
    assert(snapshot1.getRootTreeId() == "tree123");
    assert(snapshot1.getTimestamp() == 1733587200);

    // Test 6: Multiple Snapshots can reference the same Tree
    Snapshot snapshot3("tree123", 1733760000);

    assert(snapshot3.getRootTreeId() == "tree123");
    assert(snapshot3.getTimestamp() == 1733760000);

    std::cout << "All Snapshot tests passed successfully!" << std::endl;

    return 0;
}
