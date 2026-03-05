#include <memory>

#include "processor.h"

int main () {
    using namespace column;
    auto data_reader_1 = std::make_unique<TextDataReader>("InputA1.txt");
    auto data_reader_2 = std::make_unique<TextDataReader>("InputA2.txt");
    auto data_writer   = std::make_unique<TextDataWriter>("Output.txt");

    auto p = new Processor(
        std::move(data_reader_1),
        std::move(data_reader_2),
        std::move(data_writer)
    );

    p->process();
    delete p;
    return 0;
}
