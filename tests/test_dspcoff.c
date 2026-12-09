#include "unity.h"
#include "libdspcoff.h"

void setUp(void) {

}

void tearDown(void) {

}

void basic_test(void) {
    TEST_ASSERT_EQUAL_INT(1, 1);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(basic_test);
    return UNITY_END();
}