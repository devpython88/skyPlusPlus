#include "sky++.hpp"

int main(int argc, char const *argv[])
{
    sky::vector<int> nums;

    sky::randomizer rd; // you can also pass a custom seed
    
    nums.push_back(rd.next_int(0, 30));
    nums.push_back(rd.next_int(0, 30));
    nums.push_back(rd.next_int(0, 30));

    // nums.pop(2); -> int

    sky::println("The numbers are: ", nums.join(" and "));

    return 0;
}
