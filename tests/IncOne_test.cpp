#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/IncOne.hpp"

TEST_CASE( "it returns Hello World" ) {
    // Zero
    REQUIRE( passByValue(0) == 1 );
    int x = 0;
    passByRef(x);
    REQUIRE(x == 1);
    // One
    REQUIRE( passByValue(1) == 2 );
    passByRef(x);
    REQUIRE(x == 2);

    // Many
    REQUIRE( passByValue(2) == 3 );
    passByRef(x);
    REQUIRE(x == 3);

    // Sample
    int a = 123321;
    REQUIRE( passByValue(123321) == 123322 );
    passByRef(a);
    REQUIRE(a == 123322);



}
