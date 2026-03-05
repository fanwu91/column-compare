#include "data_writer/data_writer.h"

#include <fstream>

namespace column {

TextDataWriter::TextDataWriter(const std::string& filepath) : filepath_(filepath) {}

void TextDataWriter::set_header(std::string& header) { header_ = header; }

void TextDataWriter::set_values(std::vector<std::string>& values) { values_ = std::move(values); }

bool TextDataWriter::store() {
    std::ofstream out(filepath_);

    if (!out) {
        return false;
    }

    out << header_ << std::endl;
    for (const auto& v : values_) {
        out << v << std::endl;
    }

    return out.good();
}

}; // namespace column
