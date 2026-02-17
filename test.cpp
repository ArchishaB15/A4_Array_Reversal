#define CATCH_CONFIG_MAIN
#include "catch.hpp"

#include "reverse.hpp"
#include <string>

TEST_CASE("t00: even length integers") {
    int arr[]{1,2,3,4};
    reverse_array(arr, 4);

    REQUIRE(arr[0] == 4);
    REQUIRE(arr[1] == 3);
    REQUIRE(arr[2] == 2);
    REQUIRE(arr[3] == 1);
}

TEST_CASE("t01: odd length integers") {
    int arr[]{1,2,3,4,5};
    reverse_array(arr, 5);

    REQUIRE(arr[0] == 5);
    REQUIRE(arr[1] == 4);
    REQUIRE(arr[2] == 3);
    REQUIRE(arr[3] == 2);
    REQUIRE(arr[4] == 1);
}

TEST_CASE("t02: palindrome array") {
    int arr[]{1,2,3,2,1};
    reverse_array(arr, 5);

    REQUIRE(arr[0] == 1);
    REQUIRE(arr[1] == 2);
    REQUIRE(arr[2] == 3);
    REQUIRE(arr[3] == 2);
    REQUIRE(arr[4] == 1);
}

TEST_CASE("t03: single element") {
    int arr[]{42};
    reverse_array(arr, 1);

    REQUIRE(arr[0] == 42);
}

TEST_CASE("t04: empty array with nullptr") {
    int* arr = nullptr;

    reverse_array(arr, 0);

    SUCCEED();  
}

TEST_CASE("t05: std::string array") {
    std::string arr[]{"one","two","three"};
    reverse_array(arr, 3);

    REQUIRE(arr[0] == "three");
    REQUIRE(arr[1] == "two");
    REQUIRE(arr[2] == "one");
}

TEST_CASE("t06: char array") {
    char arr[]{'a','b','c'};
    reverse_array(arr, 3);

    REQUIRE(arr[0] == 'c');
    REQUIRE(arr[1] == 'b');
    REQUIRE(arr[2] == 'a');
}
