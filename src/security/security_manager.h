#ifndef SKYSURF_SECURITY_SECURITY_MANAGER_H_
#define SKYSURF_SECURITY_SECURITY_MANAGER_H_

#include <string>
#include <vector>

namespace skysurf {

class SecurityManager {
 public:
  enum class SecurityLevel {
    kStandard = 0,
    kHigh = 1,
    kMaximum = 2
  };
  
  SecurityManager();
  ~SecurityManager();
  
  // Configuration
  void SetSecurityLevel(SecurityLevel level);
  SecurityLevel GetSecurityLevel() const { return security_level_; }
  
  // Features
  void EnableFingerprintResistance();
  void DisableFingerprintResistance();
  bool IsFingerprintResistanceEnabled() const;
  
  void EnableDNSoverHTTPS();
  void DisableDNSoverHTTPS();
  bool IsDNSoverHTTPSEnabled() const;
  
  void EnableHTTPSOnly();
  void DisableHTTPSOnly();
  bool IsHTTPSOnlyEnabled() const;
  
  // Content security
  void BlockAds();
  void BlockTrackers();
  void BlockMalware();
  
  // Certificate pinning
  void AddPinnedCertificate(const std::string& domain, const std::string& pin);
  
 private:
  SecurityLevel security_level_;
  bool fingerprint_resistance_enabled_;
  bool dns_over_https_enabled_;
  bool https_only_enabled_;
};

}  // namespace skysurf

#endif  // SKYSURF_SECURITY_SECURITY_MANAGER_H_
