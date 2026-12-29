// Copyright (c) the JPEG XL Project Authors.
//
// Use of this source code is governed by a BSD-style
// license that can be found in the LICENSE file or at
// https://developers.google.com/open-source/licenses/bsd

#ifndef JPEGLI_TOOLS_TOOL_VERSION_H_
#define JPEGLI_TOOLS_TOOL_VERSION_H_

namespace jpegli_tools {

// Package version as defined by the JPEGLI_VERSION macro. This is not the
// library semantic versioning number, but instead additional information on the
// tool version.
extern const char* kJpegliVersion;

// Prints the library version and build information to stdout.
void PrintVersion(const char* program_name);

}  // namespace jpegli_tools

#endif  // JPEGLI_TOOLS_TOOL_VERSION_H_
