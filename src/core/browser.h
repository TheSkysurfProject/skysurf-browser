#ifndef SKYSURF_CORE_BROWSER_H_
#define SKYSURF_CORE_BROWSER_H_

#include <memory>
#include <vector>
#include <string>
#include "src/core/command_line.h"
#include "src/core/window.h"
#include "src/tor/tor_manager.h"
#include "src/security/security_manager.h"

namespace skysurf {

class Browser {
 public:
  explicit Browser(const CommandLineArgs& args);
  ~Browser();
  
  // Main entry point
  int Run();
  
  // Window management
  void CreateWindow();
  void CloseWindow(Window* window);
  void CloseAllWindows();
  
  // Tor management
  bool EnableTor();
  bool DisableTor();
  bool IsTorEnabled() const { return tor_enabled_; }
  
  // Security
  SecurityManager* GetSecurityManager() { return security_manager_.get(); }
  
 private:
  CommandLineArgs args_;
  std::vector<std::unique_ptr<Window>> windows_;
  std::unique_ptr<tor::TorManager> tor_manager_;
  std::unique_ptr<SecurityManager> security_manager_;
  bool tor_enabled_;
  
  void InitializeTor();
  void InitializeSecurity();
};

}  // namespace skysurf

#endif  // SKYSURF_CORE_BROWSER_H_
