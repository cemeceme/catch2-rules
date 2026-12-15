
#include "functions.h"

#include <catch2/catch_test_macros.hpp>

// Catch 2 test cases to make sure it runs correctly.
TEST_CASE("Failing test")
{
	REQUIRE(notWorkingAdd(1,1) == 2);
	REQUIRE(notWorkingAdd(1,2) == 3);
	REQUIRE(notWorkingAdd(2,1) == 3);
}