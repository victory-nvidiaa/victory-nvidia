#include <cstdlib>
#include <filesystem>
#include <iostream>

namespace fs = std::filesystem;

int main(int argc, char** argv) {
    const char* env_dir = std::getenv("VICTORY_DLSS_DIR");
    if (!env_dir || !*env_dir) {
        std::cerr << "VICTORY_DLSS_DIR is unset; point to Streamline lib/Windows_x86_64/rel
";
        return 2;
    }
    fs::path root(env_dir);
    for (const char* dll : {"nvngx_dlss.dll", "sl.interposer.dll"}) {
        fs::path p = root / dll;
        if (!fs::is_regular_file(p)) {
            std::cerr << "Missing required binary: " << p.string() << "
";
            return 1;
        }
        std::cout << "OK " << dll << " (" << (fs::file_size(p) / 1024) << " KB)
";
    }
    fs::path cfg = argc > 1 ? fs::path(argv[1]) : fs::path("configs/rtx_profile.ini");
    if (!fs::is_regular_file(cfg)) {
        std::cerr << "Profile not found: " << cfg.string() << "
";
        return 1;
    }
    std::cout << "OK profile loaded: " << cfg.string() << "
";
    return 0;
}
