#include "src/core/browser.h"
#include <iostream>

namespace skysurf {

Browser::Browser(const CommandLineArgs& args)
    : args_(args),
      tor_enabled_(args.tor_enabled) {
  InitializeSecurity();
  if (tor_enabled_) {
    InitializeTor();
  }
}

Browser::~Browser() = default;

int Browser::Run() {
  std::cout << "Starting Skysurf Browser..." << std::endl;
  
  // Create initial window
  CreateWindow();
  
  // Run message loop
  // This will be implemented with GTK or other UI framework
  
  return 0;
}

void Browser::CreateWindow() {
  auto window = std::make_unique<Window>();
  windows_.push_back(std::move(window));
}

void Browser::CloseWindow(Window* window) {
  auto it = std::find_if(
      windows_.begin(), windows_.end(),
      [window](const std::unique_ptr<Window>& w) { return w.get() == window; });
  
  if (it != windows_.end()) {
    windows_.erase(it);
  }
  
  if (windows_.empty()) {
    // Close the application
  }
}

void Browser::CloseAllWindows() {
  windows_.clear();
}

bool Browser::EnableTor() {
  if (tor_enabled_) return true;
  
  if (tor_manager_ && tor_manager_->Start()) {
    tor_enabled_ = true;
    return true;
  }
  
  return false;
}

bool Browser::DisableTor() {
  if (!tor_enabled_) return true;
  
  if (tor_manager_ && tor_manager_->Stop()) {
    tor_enabled_ = false;
    return true;
  }
  
  return false;
}

void Browser::InitializeTor() {
  tor_manager_ = std::make_unique<tor::TorManager>();
  tor_manager_->Start();
}

void Browser::InitializeSecurity() {
  security_manager_ = std::make_unique<SecurityManager>();
}

}  // namespace skysurf
