#include <iostream>
#include <memory>
#include "src/core/browser.h"
#include "src/core/command_line.h"

int main(int argc, char* argv[]) {
  try {
    // Parse command-line arguments
    skysurf::CommandLineArgs args(argc, argv);
    
    if (args.show_help) {
      args.PrintHelp();
      return 0;
    }
    
    if (args.show_version) {
      std::cout << "Skysurf Browser v" << SKYSURF_VERSION << std::endl;
      return 0;
    }
    
    // Initialize browser instance
    auto browser = std::make_unique<skysurf::Browser>(args);
    
    // Run the browser
    int exit_code = browser->Run();
    
    return exit_code;
  } catch (const std::exception& e) {
    std::cerr << "Fatal error: " << e.what() << std::endl;
    return 1;
  } catch (...) {
    std::cerr << "Unknown error occurred" << std::endl;
    return 1;
  }
}
