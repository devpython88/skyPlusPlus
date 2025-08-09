#pragma once
#include <random>


namespace sky {
    class randomizer;
}


class sky::randomizer {
    private:
    std::random_device rd;
    std::mt19937 gen;

    public:

    randomizer(): gen(rd()){}
    randomizer(int seed): gen(seed){}

    inline int next_int(int min, int max){
        std::uniform_int_distribution<> dist(min, max);
        return dist(gen);
    }

    inline float next_float(float min, float max){
        std::uniform_real_distribution<float> dist(min, max);
        return dist(gen);
    }

    inline double next_double(double min, double max){
        std::uniform_real_distribution<> dist(min, max);
        return dist(gen);
    }
};