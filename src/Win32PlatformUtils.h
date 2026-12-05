#ifndef CLOUD_CORE_WIN32_PLATFORM_UTILS_H
#define CLOUD_CORE_WIN32_PLATFORM_UTILS_H

#include "platform_utils.h"
#include "Win32PlatformUtilsShared.h"

class Win32PlatformUtils : public IPlatformUtils, public Win32PlatformUtilsShared
{
public:
    [[nodiscard]] std::string get_file_sha256_checksum(const std::string& file_path) const override;
    [[nodiscard]] std::string get_device_name() const override;
};

#endif // CLOUD_CORE_WIN32_PLATFORM_UTILS_H
