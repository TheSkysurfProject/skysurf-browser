#ifndef SKYSURF_TOR_TOR_MANAGER_H_
#define SKYSURF_TOR_TOR_MANAGER_H_

#include <string>
#include <vector>
#include <memory>

namespace skysurf {
namespace tor {

class TorManager {
 public:
  TorManager();
  ~TorManager();
  
  // Lifecycle
  bool Start();
  bool Stop();
  bool IsRunning() const { return running_; }
  
  // Configuration
  void SetBridges(const std::vector<std::string>& bridges);
  void SetSocksPort(int port);
  void SetControlPort(int port);
  
  // Status
  std::string GetStatus() const;
  int GetCircuitCount() const;
  
 private:
  bool running_;
  int socks_port_;
  int control_port_;
  std::vector<std::string> bridges_;
  std::string tor_path_;
};

}  // namespace tor
}  // namespace skysurf

#endif  // SKYSURF_TOR_TOR_MANAGER_H_
