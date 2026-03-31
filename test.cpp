#include <iostream>
#include "str.hpp"

int main() {
    // Test 1: Default constructor
    str s1;
    std::cout << "Test 1 - Default constructor: len=" << s1.len() << std::endl;

    // Test 2: Construct from char
    str s2('A');
    std::cout << "Test 2 - Char constructor: s2[0]=" << s2[0] << ", len=" << s2.len() << std::endl;

    // Test 3: Construct from char*
    str s3("Hello");
    std::cout << "Test 3 - C-string constructor: ";
    for (size_t i = 0; i < s3.len(); i++) {
        std::cout << s3[i];
    }
    std::cout << ", len=" << s3.len() << std::endl;

    // Test 4: Copy constructor
    str s4(s3);
    std::cout << "Test 4 - Copy constructor: ";
    for (size_t i = 0; i < s4.len(); i++) {
        std::cout << s4[i];
    }
    std::cout << ", len=" << s4.len() << std::endl;

    // Test 5: Assignment operator (char*)
    str s5;
    s5 = "World";
    std::cout << "Test 5 - Assignment from c-string: ";
    for (size_t i = 0; i < s5.len(); i++) {
        std::cout << s5[i];
    }
    std::cout << ", len=" << s5.len() << std::endl;

    // Test 6: Assignment operator (str)
    str s6;
    s6 = s5;
    std::cout << "Test 6 - Assignment from str: ";
    for (size_t i = 0; i < s6.len(); i++) {
        std::cout << s6[i];
    }
    std::cout << ", len=" << s6.len() << std::endl;

    // Test 7: slice
    str s7("12345");
    str s8 = s7.slice(0, 2);
    std::cout << "Test 7 - Slice(0,2) of '12345': ";
    for (size_t i = 0; i < s8.len(); i++) {
        std::cout << s8[i];
    }
    std::cout << ", len=" << s8.len() << std::endl;

    // Test 8: join
    std::vector<str> vec;
    vec.push_back(str("1"));
    vec.push_back(str("2"));
    vec.push_back(str("3"));
    str sep(", ");
    str joined = sep.join(vec);
    std::cout << "Test 8 - Join with ', ': ";
    for (size_t i = 0; i < joined.len(); i++) {
        std::cout << joined[i];
    }
    std::cout << ", len=" << joined.len() << std::endl;

    // Test 9: Modify character
    str s9("abc");
    s9[1] = 'x';
    std::cout << "Test 9 - Modify s9[1] to 'x': ";
    for (size_t i = 0; i < s9.len(); i++) {
        std::cout << s9[i];
    }
    std::cout << std::endl;

    std::cout << "All tests completed!" << std::endl;
    return 0;
}
