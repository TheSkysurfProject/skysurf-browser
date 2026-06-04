#ifndef SKYSURF_CORE_COMMAND_LINE_H_
#define SKYSURF_CORE_COMMAND_LINE_H_

#include <string>

namespace skysurf {

struct CommandLineArgs {
  CommandLineArgs(int argc, char* argv[]);
  
  void PrintHelp();
  
  bool show_help;
  bool show_version;
  bool tor_enabled;
  bool incognito_mode;
  bool debug_mode;
  std::string url;
};

}  // namespace skysurf

#endif  // SKYSURF_CORE_COMMAND_LINE_H_
