// SPDX-FileCopyrightText: Copyright (c) Ken Martin, Will Schroeder, Bill Lorensen
// SPDX-License-Identifier: BSD-3-Clause
#include "vtkCompositeZPassShader_fs.h"

const char *vtkCompositeZPassShader_fs =
"\n"
"// Fragment shader used by the composite z render pass.\n"
"\n"
"#version 110\n"
"\n"
"uniform sampler2D depth;\n"
"\n"
"void main(void)\n"
"{\n"
"  vec2 tcoord=gl_TexCoord[0].st;\n"
"  gl_FragDepth=texture2D(depth,tcoord).x;\n"
"}\n"
"";
