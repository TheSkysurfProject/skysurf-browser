#include "src/extensions/extension.h"

namespace skysurf {
namespace extensions {

Extension::Extension(const std::string& id, const std::string& name)
    : id_(id),
      name_(name),
      version_("1.0.0"),
      type_(ExtensionType::kGeneral),
      enabled_(false) {}

}  // namespace extensions
}  // namespace skysurf
