add_executable(test_dspcoff test_dspcoff.c)
target_link_libraries(test_dspcoff PRIVATE dspcoff unity)
add_test(NAME dspcoff_unit_tests COMMAND test_dspcoff)