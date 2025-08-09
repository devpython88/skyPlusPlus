#pragma once
#include <iostream>
#include "string.hpp"

namespace sky {
    class string;

    /// @brief Prints all args, Every arg ends with a space, So ("H", "A") would become "H A"
    /// @param ...args Any type of arguments
    template <typename... Args>
    inline void println(Args... args){
        (void)std::initializer_list<int>{ ( (std::cout << args << " "), 0 )... };
        std::cout << "\n";
    }
    
    /// @brief Prints all args without a newline, Every arg ends with a space, So ("H", "A") would become "H A"
    /// @param ...args Any type of arguments
    template <typename... Args>
    inline void print(Args... args){
        (void)std::initializer_list<int>{ ( (std::cout << args << " "), 0 )... };
    }
};