// SPDX-FileCopyrightText: Copyright (c) Ken Martin, Will Schroeder, Bill Lorensen
// SPDX-License-Identifier: BSD-3-Clause
#include "Basis_HCurl_QuadI1Basis.h"

const char *Basis_HCurl_QuadI1Basis =
"basis[0] = (1.0 - ss) / 4.0;\n"
"basis[1] = 0.0;\n"
"basis[2] = 0.0;\n"
"\n"
"basis[3] = 0.0;\n"
"basis[4] = (1.0 + rr) / 4.0;\n"
"basis[5] = 0.0;\n"
"\n"
"basis[6] = -(1.0 + ss) / 4.0;\n"
"basis[7] = 0.0;\n"
"basis[8] = 0.0;\n"
"\n"
"basis[9] = 0.0;\n"
"basis[10] = -(1.0 - rr) / 4.0;\n"
"basis[11] = 0.0;\n"
"";
