#ifndef __DATA_READER_DATA_READER_H__
#define __DATA_READER_DATA_READER_H__

#include <string>
#include <vector>

namespace column {

class IDataReader {
public:
    virtual ~IDataReader() = default;
    virtual const std::string& get_header() const = 0;
    virtual const std::vector<std::string>& get_values() const = 0;
    virtual bool load() = 0;
};

class TextDataReader final : public IDataReader {
public:
    explicit TextDataReader(const std::string& filepath);
    const std::string& get_header() const override;
    const std::vector<std::string>& get_values() const override;
    bool load() override;
private:
    std::string filepath_;
    std::string header_;
    std::vector<std::string> values_;
};

} // namespace column

#endif // __DATA_READER_DATA_READER_H__