#pragma once

#include <string>

namespace sky {
    class string;
};



/// @brief Better std::string
class sky::string : public std::string {
    public:
    
    string() = default;
    string(const std::string& t): std::string(t){}
    string(const char* t): std::string(t){}
    string(const sky::string& t): std::string(t){}


    /// @brief Returns if the string starts with
    /// @param str what it should start with
    /// @return If it starts with that
    inline bool starts_with(const std::string& str){
        return (this->substr(0, str.size())) == str;
    }

    /// @brief Returns if the string ends with
    /// @param str what it should end with
    /// @return If it ends with that
    inline bool ends_with(const std::string& str){
        return (this->substr(this->size() - str.size(), this->size())) == str;
    }

    /// @brief Returns the 0-indexed length of the string
    /// @return the 0-indexed length
    inline int length(){
        return this->size() - 1;
    }

    /// @brief Removes the last character
    /// @return the last character
    inline char pop(){
        char c = this->at(length());
        this->pop_back();
        return c;
    }

    /// @brief Simpler `replace`, Replaces first occurence
    /// @param target The target string
    /// @param replacement what to replace it with 
    /// @return Modified string
    inline sky::string replace_ex(const std::string& target, const std::string& replacement){
        sky::string str = *this;

        auto it = this->find(target);
        if (it == std::string::npos) return str;

        str.replace(it, target.size(), replacement);
        return str;
    }

    /// @brief Replaces all occurences of target with replacement
    /// @param target The string to replace
    /// @param replacement The string that target will be replaced by
    /// @param count The amount of times to replace (inf by default)
    /// @return Modified stirng
    inline sky::string replace_all(const std::string& target, const std::string& replacement, std::size_t count = std::string::npos){
        sky::string str = *this;

        std::size_t pos = 0;
        std::size_t replaces = 0;
        while ((pos = str.find(target, pos)) != std::string::npos){
            if (count != std::string::npos && replaces >= count) return str;

            str.replace(pos, target.size(), replacement);
            pos += replacement.size();
            replaces++;
        }
        return str;
    }
};