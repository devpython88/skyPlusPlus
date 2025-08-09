#include "sky++.hpp"

int main(int argc, char const *argv[])
{
    sky::randomizer rd;
    sky::println(rd.next_int(0, 10), rd.next_double(0, 5), rd.next_float(0, 3));
    return 0;
}
