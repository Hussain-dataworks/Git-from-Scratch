
#include "core/models/Index.h"
#include <cassert>
#include <iostream>
#include <string>

int main()
{
    Index index;

    // 1. Initially empty
    assert(index.empty());
    assert(index.size() == 0);

    // 2. Add entries
    index.addEntry("src/main.cpp", "blob123");
    index.addEntry("src/Index.cpp", "blob456");

    assert(index.size() == 2);
    assert(!index.empty());

    // 3. Find existing entry
    const std::string* result = index.findEntry("src/main.cpp");

    assert(result != nullptr);
    assert(*result == "blob123");

    // 4. Find nonexistent entry
    result = index.findEntry("src/missing.cpp");

    assert(result == nullptr);

    // 5. Add the same path again: should replace its Blob ID
    index.addEntry("src/main.cpp", "blob789");

    assert(index.size() == 2);

    result = index.findEntry("src/main.cpp");

    assert(result != nullptr);
    assert(*result == "blob789");

    // 6. Remove existing entry
    assert(index.removeEntry("src/Index.cpp"));
    assert(index.size() == 1);

    // 7. Remove nonexistent entry
    assert(!index.removeEntry("src/missing.cpp"));
    assert(index.size() == 1);

    // 8. Clear all entries
    index.clear();

    assert(index.empty());
    assert(index.size() == 0);

    std::cout << "All Index tests passed successfully.\n";

    return 0;
}
