#include <catch2/catch_test_macros.hpp>
int health_check();

TEST_CASE("Pipeline smoke test", "[smoke]") 
{
    REQUIRE(health_check() == 1);
}