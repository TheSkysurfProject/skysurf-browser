#include "src/core/command_line.h"
#include <iostream>
#include <algorithm>

namespace skysurf {

CommandLineArgs::CommandLineArgs(int argc, char* argv[])
    : show_help(false),
      show_version(false),
      tor_enabled(true),
      incognito_mode(false),
      debug_mode(false) {
  
  for (int i = 1; i < argc; ++i) {
    std::string arg = argv[i];
    
    if (arg == "--help" || arg == "-h") {
      show_help = true;
    } else if (arg == "--version" || arg == "-v") {
      show_version = true;
    } else if (arg == "--no-tor") {
      tor_enabled = false;
    } else if (arg == "--incognito") {
      incognito_mode = true;
    } else if (arg == "--debug") {
      debug_mode = true;
    } else if (arg.substr(0, 4) == "--url") {
      if (arg.find("=") != std::string::npos) {
        url = arg.substr(arg.find("=") + 1);
      }
    } else if (arg.substr(0, 2) != "--") {
      url = arg;
    }
  }
}

void CommandLineArgs::PrintHelp() {
  std::cout << "Skysurf Browser - Privacy-focused web browser\n\n"
            << "Usage: skysurf [options] [URL]\n\n"
            << "Options:\n"
            << "  --help, -h              Show this help message\n"
            << "  --version, -v           Show version information\n"
            << "  --no-tor                Disable Tor integration\n"
            << "  --incognito             Start in incognito mode\n"
            << "  --debug                 Enable debug mode\n"
            << "  --url=<URL>             Open URL\n"
            << std::endl;
}

}  // namespace skysurf
