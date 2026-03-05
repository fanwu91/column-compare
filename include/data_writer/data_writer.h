#ifndef __DATA_WRITER_DATA_WRITER_H__
#define __DATA_WRITER_DATA_WRITER_H__

#include <string>
#include <vector>

namespace column {

class IDataWriter {
public:
    virtual ~IDataWriter() = default;
    virtual void set_header(std::string& header) = 0;
    virtual void set_values(std::vector<std::string>& values) = 0;
    virtual bool store() = 0;
};

class TextDataWriter final : public IDataWriter {
public:
    explicit TextDataWriter(const std::string& filepath);
    void set_header(std::string& header) override;
    void set_values(std::vector<std::string>& values) override;
    bool store() override;
private:
    std::string filepath_;
    std::string header_;
    std::vector<std::string> values_;
};

} // namespace column

#endif // __DATA_WRITER_DATA_WRITER_H__