
#include "functions.h"

#include <catch2/catch_test_macros.hpp>

// Catch 2 test cases to make sure it runs correctly.
TEST_CASE("Passing test")
{
	REQUIRE(workingAdd(1,1) == 2);
	REQUIRE(workingAdd(1,2) == 3);
	REQUIRE(workingAdd(2,1) == 3);
}
