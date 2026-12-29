// Copyright (c) the JPEG XL Project Authors.
//
// Use of this source code is governed by a BSD-style
// license that can be found in the LICENSE file or at
// https://developers.google.com/open-source/licenses/bsd

#include "tools/tool_version.h"

#include <stdint.h>
#include <stdio.h>

#include <hwy/targets.h>

#ifdef JPEGLI_VERSION_FROM_GIT
#include "tool_version_git.h"
#endif

namespace jpegli_tools {

const char* kJpegliVersion = JPEGLI_VERSION;

void PrintVersion(const char* program_name) {
  printf("%s %s %s [", program_name, JPEGLI_LIBRARY_VERSION, kJpegliVersion);
  const int64_t supported = HWY_TARGETS & hwy::SupportedTargets();
  const int64_t best = supported & -supported;
  const char* separator = "";
  for (int64_t targets = HWY_TARGETS; targets != 0; targets &= targets - 1) {
    const int64_t target = targets & -targets;
    const char* marker = target == best ? "_" : "";
    printf("%s%s%s%s", separator, marker, hwy::TargetName(target), marker);
    separator = ",";
  }
  printf("] {%s}\n", JPEGLI_COMPILER_ID);
}

}  // namespace jpegli_tools
