#pragma once

#include <string>

namespace XDK::Update {

    struct Version {
        unsigned major;
        unsigned minor;
        unsigned patch;

        constexpr Version(unsigned major, unsigned minor, unsigned patch) noexcept
            : major(major),
            minor(minor),
            patch(patch) {}

        constexpr unsigned encode() const noexcept {
            return (major << 16) | (minor << 8) | patch;
        }
    };

    struct Release {
        std::string     version;
        std::string     url;x
        std::string     notes;
    };

    int check();

}