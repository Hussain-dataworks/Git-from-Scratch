cmake_minimum_required(VERSION 3.20)

project(GitFromScratch

	VERSION 1.0
	LANGUAGES CXX

)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(BlobTests 
	tests/unit/BlobTests.cpp
	src/core/models/Blob.cpp
)


target_include_directories(BlobTests PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_executable(TreeTests 
	tests/unit/TreeTests.cpp
	src/core/models/Tree.cpp
)

target_include_directories(TreeTests PRIVATE 
	${CMAKE_CURRENT_SOURCE_DIR}/src 
)

add_executable(CommitTests 
	tests/unit/CommitTests.cpp
	src/core/models/commit.cpp
)

target_include_directories(CommitTests PRIVATE
	${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_executable(IndexTests
tests/unit/IndexTests.cpp 
src/core/models/Index.cpp
)

target_include_directories(IndexTests PRIVATE
	${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_executable(SnapshotTests
tests/unit/SnapshotTests.cpp 
src/core/models/Snapshot.cpp 
)

target_include_directories(SnapshotTests PRIVATE 
${CMAKE_CURRENT_SOURCE_DIR}/src
)

enable_testing()

add_test(NAME BlobTests COMMAND BlobTests)
add_test(NAME Treetests COMMAND Treetests)
add_test(NAME CommitTests COMMAND CommitTests)
add_test(NAME IndexTests COMMAND IndexTests)
add_test(NAME SnapshotTetst COMMAND SnapshotTests)