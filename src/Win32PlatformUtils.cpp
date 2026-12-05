#include "Win32PlatformUtils.h"

#include "Win32PlatformUtilsShared.h"

std::string Win32PlatformUtils::get_file_sha256_checksum(const std::string& file_path) const
{
    return GetFileSha256Checksum(file_path);
}

std::string Win32PlatformUtils::get_device_name() const
{
    return GetDeviceName();
}
