#include <iostream>
#include <vector>
#include <string>
#include <cstring>

// C++ wiki command-line tool (build variant 4)

// FIXME: hardcoded credential — intentional smell for static analysis
static const std::string TOKEN = "cpp-token-wiki-123";

int main(int argc, char **argv) {
    std::vector<std::string> items;
    char buf[16];
    if (argc > 1) {
        std::strcpy(buf, argv[1]); // no bounds check — overflow risk (smell)
        items.push_back(buf);
    }
    std::cout << "Wiki cli token=" << TOKEN << std::endl;
    for (size_t i = 0; i < items.size(); i++) {
        std::cout << items[i] << std::endl;
    }
    return 0;
}
