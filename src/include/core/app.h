#pragma once

#include "core/app_version.h"

#include <cstdint>
#include <string>

constexpr std::string kUserName{"Varien Janitra"};

constexpr struct AppVersion {
  const uint8_t kMajor{PROJECT_VERSION_MAJOR};
  const uint8_t kMinor{PROJECT_VERSION_MINOR};
  const uint8_t kPatch{PROJECT_VERSION_PATCH};
} VersionInfo;
