#include "include/Logger.h"
#include "include/Config.h"
#include <iostream>

int main() {
    Logger::getInstance()->log("Demarrage de l'application");

    Config config;
    std::cout << "Username: " << config.get("username") << std::endl;
    std::cout << "Password: " << config.get("password") << std::endl;

    return 0;
}
