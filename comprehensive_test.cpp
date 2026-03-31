#include <iostream>
#include <cassert>
#include "str.hpp"

void test_constructors() {
    std::cout << "Testing constructors..." << std::endl;

    // Default constructor
    str s1;
    assert(s1.len() == 0);

    // Char constructor
    str s2('A');
    assert(s2.len() == 1);
    assert(s2[0] == 'A');

    // C-string constructor
    str s3("Hello");
    assert(s3.len() == 5);
    assert(s3[0] == 'H');
    assert(s3[4] == 'o');

    // Copy constructor
    str s4(s3);
    assert(s4.len() == 5);
    assert(s4[0] == 'H');

    std::cout << "  All constructor tests passed!" << std::endl;
}

void test_assignment() {
    std::cout << "Testing assignment operators..." << std::endl;

    str s1;
    s1 = "World";
    assert(s1.len() == 5);
    assert(s1[0] == 'W');

    str s2;
    s2 = s1;
    assert(s2.len() == 5);
    assert(s2[0] == 'W');

    // Test self-assignment
    s2 = s2;
    assert(s2.len() == 5);

    std::cout << "  All assignment tests passed!" << std::endl;
}

void test_slice() {
    std::cout << "Testing slice..." << std::endl;

    str s("12345");

    // Normal slice
    str s1 = s.slice(0, 2);
    assert(s1.len() == 2);
    assert(s1[0] == '1');
    assert(s1[1] == '2');

    // Slice to end
    str s2 = s.slice(2, 5);
    assert(s2.len() == 3);
    assert(s2[0] == '3');

    // Slice beyond end
    str s3 = s.slice(3, 100);
    assert(s3.len() == 2);
    assert(s3[0] == '4');

    // Empty slice (l >= r)
    str s4 = s.slice(3, 3);
    assert(s4.len() == 0);

    // Empty slice (l >= length)
    str s5 = s.slice(10, 20);
    assert(s5.len() == 0);

    // Full slice
    str s6 = s.slice(0, 5);
    assert(s6.len() == 5);

    std::cout << "  All slice tests passed!" << std::endl;
}

void test_join() {
    std::cout << "Testing join..." << std::endl;

    // Normal join
    std::vector<str> vec1;
    vec1.push_back(str("1"));
    vec1.push_back(str("2"));
    vec1.push_back(str("3"));
    str sep1(", ");
    str joined1 = sep1.join(vec1);
    assert(joined1.len() == 7);
    assert(joined1[0] == '1');
    assert(joined1[1] == ',');
    assert(joined1[2] == ' ');
    assert(joined1[3] == '2');

    // Join with empty separator
    str sep2("");
    str joined2 = sep2.join(vec1);
    assert(joined2.len() == 3);
    assert(joined2[0] == '1');
    assert(joined2[1] == '2');
    assert(joined2[2] == '3');

    // Join single element
    std::vector<str> vec2;
    vec2.push_back(str("hello"));
    str joined3 = sep1.join(vec2);
    assert(joined3.len() == 5);
    assert(joined3[0] == 'h');

    // Join empty vector
    std::vector<str> vec3;
    str joined4 = sep1.join(vec3);
    assert(joined4.len() == 0);

    // Join with longer strings
    std::vector<str> vec4;
    vec4.push_back(str("apple"));
    vec4.push_back(str("banana"));
    vec4.push_back(str("cherry"));
    str sep4(" - ");
    str joined5 = sep4.join(vec4);
    assert(joined5.len() == 23); // 5 + 3 + 6 + 3 + 6 = 23

    std::cout << "  All join tests passed!" << std::endl;
}

void test_modification() {
    std::cout << "Testing character modification..." << std::endl;

    str s("abc");
    s[0] = 'x';
    s[1] = 'y';
    s[2] = 'z';
    assert(s[0] == 'x');
    assert(s[1] == 'y');
    assert(s[2] == 'z');

    std::cout << "  All modification tests passed!" << std::endl;
}

void test_edge_cases() {
    std::cout << "Testing edge cases..." << std::endl;

    // Empty string operations
    str empty;
    assert(empty.len() == 0);
    str empty_slice = empty.slice(0, 5);
    assert(empty_slice.len() == 0);

    // Single character
    str single('X');
    assert(single.len() == 1);
    str single_slice = single.slice(0, 1);
    assert(single_slice.len() == 1);
    assert(single_slice[0] == 'X');

    // Long string
    str long_str("abcdefghijklmnopqrstuvwxyz");
    assert(long_str.len() == 26);
    str mid = long_str.slice(10, 16);
    assert(mid.len() == 6);
    assert(mid[0] == 'k');

    std::cout << "  All edge case tests passed!" << std::endl;
}

int main() {
    std::cout << "Running comprehensive str class tests..." << std::endl;
    std::cout << std::endl;

    test_constructors();
    test_assignment();
    test_slice();
    test_join();
    test_modification();
    test_edge_cases();

    std::cout << std::endl;
    std::cout << "==================================" << std::endl;
    std::cout << "ALL TESTS PASSED SUCCESSFULLY!" << std::endl;
    std::cout << "==================================" << std::endl;

    return 0;
}
