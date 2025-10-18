// SPDX-FileCopyrightText: Copyright (c) Ken Martin, Will Schroeder, Bill Lorensen
// SPDX-License-Identifier: BSD-3-Clause
#include "vtkCompositeZPassFS.h"

VTK_ABI_NAMESPACE_BEGIN

const char *vtkCompositeZPassFS =
"//VTK::System::Dec\n"
"\n"
"\n"
"// Fragment shader used by the composite z render pass.\n"
"\n"
"// the output of this shader\n"
"//VTK::Output::Dec\n"
"\n"
"in vec2 tcoordVC;\n"
"uniform sampler2D depth;\n"
"\n"
"void main(void)\n"
"{\n"
"  gl_FragDepth = texture2D(depth,tcoordVC).x;\n"
"}\n"
"";

VTK_ABI_NAMESPACE_END
