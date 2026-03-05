#include "data_reader/data_reader.h"

#include <fstream>

namespace column {

TextDataReader::TextDataReader(const std::string& filepath): filepath_(filepath) {}

const std::string& TextDataReader::get_header() const { return header_; }
const std::vector<std::string>& TextDataReader::get_values() const { return values_; }

bool TextDataReader::load() {
    std::ifstream in(filepath_);

    if (!in) {
        return false;
    }

    std::string line;
    if (!std::getline(in, line)) {
        return false;
    }

    header_ = std::move(line);
    
    std::vector<std::string>().swap(values_);
    while (std::getline(in, line)) {
        values_.push_back(std::move(line));
    }

    return true;
}

} // namespace column
