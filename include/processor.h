#ifndef __PROCESSOR_H__
#define __PROCESSOR_H__

#include <memory>
#include <string>

#include "common/str_util.h"
#include "data_reader/data_reader.h"
#include "data_writer/data_writer.h"
#include "strategy/strategy.h"
#include "strategy/strategy_factory.h"

namespace column {

class Processor {
public:
    Processor(
        std::unique_ptr<IDataReader> data_reader_1, 
        std::unique_ptr<IDataReader> data_reader_2, 
        std::unique_ptr<IDataWriter> data_writer) :
        data_reader_1_(std::move(data_reader_1)),
        data_reader_2_(std::move(data_reader_2)),
        data_writer_(std::move(data_writer)) {}

    void process() {
        data_reader_1_->load();
        data_reader_2_->load();

        std::string header1 = data_reader_1_->get_header();
        std::string prefix = prefixOf(header1);
        std::unique_ptr<IStrategy> strategy = StrategyFactory::create(prefix);
        std::vector<std::string> values1 = data_reader_1_->get_values();
        std::vector<std::string> values2 = data_reader_2_->get_values();

        std::vector<std::string> values;
        values.reserve(values1.size());

        for (int i = 0; i < values1.size(); ++i) {
            values.push_back(strategy->diff(values1[i], values2[i]));
        }

        data_writer_->set_header(kDiffStr);
        data_writer_->set_values(values);
        data_writer_->store();
    }

private:
    std::unique_ptr<IDataReader> data_reader_1_;
    std::unique_ptr<IDataReader> data_reader_2_;
    std::unique_ptr<IDataWriter> data_writer_;
    std::string in_filepath1_;
    std::string in_filepath2_;
    std::string out_filepath_;
};

} // column

#endif // __PROCESSOR_H__