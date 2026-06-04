#ifndef SKYSURF_EXTENSIONS_EXTENSION_H_
#define SKYSURF_EXTENSIONS_EXTENSION_H_

#include <string>
#include <map>
#include <memory>

namespace skysurf {
namespace extensions {

enum class ExtensionType {
  kAdBlocker = 0,
  kTrackingBlocker = 1,
  kPasswordManager = 2,
  kTheme = 3,
  kGeneral = 4
};

class Extension {
 public:
  Extension(const std::string& id, const std::string& name);
  virtual ~Extension() = default;
  
  // Lifecycle
  virtual bool Initialize() = 0;
  virtual bool Shutdown() = 0;
  virtual bool Enable() = 0;
  virtual bool Disable() = 0;
  
  // Properties
  std::string GetId() const { return id_; }
  std::string GetName() const { return name_; }
  std::string GetVersion() const { return version_; }
  ExtensionType GetType() const { return type_; }
  bool IsEnabled() const { return enabled_; }
  
  // Configuration
  void SetVersion(const std::string& version) { version_ = version; }
  void SetType(ExtensionType type) { type_ = type; }
  void SetPermissions(const std::vector<std::string>& permissions) {
    permissions_ = permissions;
  }
  
  // API Methods
  virtual void OnPageLoad(const std::string& url) {}
  virtual void OnPageUnload(const std::string& url) {}
  virtual void OnRequest(const std::string& method, const std::string& url) {}
  
 protected:
  std::string id_;
  std::string name_;
  std::string version_;
  ExtensionType type_;
  bool enabled_;
  std::vector<std::string> permissions_;
};

}  // namespace extensions
}  // namespace skysurf

#endif  // SKYSURF_EXTENSIONS_EXTENSION_H_
