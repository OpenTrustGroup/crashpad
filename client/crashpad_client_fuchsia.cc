#include "client/crashpad_client.h"

#include "base/logging.h"

namespace crashpad {

CrashpadClient::CrashpadClient() {}

CrashpadClient::~CrashpadClient() {}

bool CrashpadClient::StartHandler(
    const base::FilePath& handler,
    const base::FilePath& database,
    const base::FilePath& metrics_dir,
    const std::string& url,
    const std::map<std::string, std::string>& annotations,
    const std::vector<std::string>& arguments,
    bool restartable,
    bool asynchronous_start) {
  NOTREACHED();  // TODO(scottmg): https://crashpad.chromium.org/bug/196
  return false;
}

}  // namespace crashpad
