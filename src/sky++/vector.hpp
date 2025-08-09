#pragma once
#include <vector>
#include <sstream>


namespace sky {
    template <typename T>
    class vector;

    class string;
};


template <typename T>
class sky::vector : public std::vector<T> {
    public:

    vector() = default;
    vector(const std::vector<T>& v): std::vector<T>(v){}
    vector(const sky::vector<T>& v): std::vector<T>(v){}
    
    /// @brief Returns the total size - 1 for 0-indexing
    /// @return The size - 1
    inline int length(){
        return this->size() - 1;
    }

    /// @brief Pops the last item and returns it
    /// @return The item
    inline T pop(){
        auto item = this->at(length());
        this->pop_back();
        return item;
    }

    /// @brief (NO BOUND CHECK) Pops the item
    /// @param index The item's index
    /// @return The item that was popped
    inline T pop(int index){
        auto item = this->at(index);
        this->erase(this->begin() + index);
        return item;
    }

    /// @brief Joins all the elements into a sky::string using std::stringstream
    /// @param delem String to add in-between the elements
    /// @return The joined string
    inline sky::string join(std::string delem){
        std::stringstream joined;

        int index = 0;
        for (auto& i : *this){
            if (index != 0) joined << delem;
            joined << i;
            index++;
        }

        return sky::string(joined.str());
    }
};