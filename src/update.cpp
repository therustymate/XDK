#include "update.hpp"
#include "utils.hpp"

#include <string>
#include <iostream>

using namespace XDK::Update;

bool is_newer(const std::string& current, const std::string& latest) {
    std::vector<std::string> current_vector = XDK::Utils::split(
        current, "."
    );
    std::vector<std::string> latest_vector = XDK::Utils::split(
        latest, "."
    );

    if (current_vector.size() != 3) {
        std::cerr << "Error: Invalid version string (current)" << std::endl;
        return false;
    }
    if (latest_vector.size() != 3) {
        std::cerr << "Error: Invalid version strin (latest)" << std::endl;
        return false;
    }

    // unsigned int current_major = static_cast<unsigned int>(std::stoul(current_vector.at(0)));
    // unsigned int current_minor = static_cast<unsigned int>(std::stoul(current_vector.at(1)));
    // unsigned int current_patch = static_cast<unsigned int>(std::stoul(current_vector.at(2)));
    
    // unsigned int latest_major = static_cast<unsigned int>(std::stoul(latest_vector.at(0)));
    // unsigned int latest_minor = static_cast<unsigned int>(std::stoul(latest_vector.at(1)));
    // unsigned int latest_patch = static_cast<unsigned int>(std::stoul(latest_vector.at(2)));

    Version current_version{
        static_cast<unsigned int>(std::stoul(current_vector.at(0))),
        static_cast<unsigned int>(std::stoul(current_vector.at(1))),
        static_cast<unsigned int>(std::stoul(current_vector.at(2)))
    };
}

int check() {
    return 0;
}