// SPDX-FileCopyrightText: Copyright (c) Ken Martin, Will Schroeder, Bill Lorensen
// SPDX-License-Identifier: BSD-3-Clause
#include "Basis_HDiv_WdgI1Basis.h"

const char *Basis_HDiv_WdgI1Basis =
"basis[0] = rr / 2.0;\n"
"basis[1] = (ss - 1.0) / 2.0;\n"
"basis[2] = 0.0;\n"
"\n"
"basis[3] = rr / 2.0;\n"
"basis[4] = ss / 2.0;\n"
"basis[5] = 0.0;\n"
"\n"
"basis[6] = (rr - 1.0) / 2.0;\n"
"basis[7] = ss / 2.0;\n"
"basis[8] = 0.0;\n"
"\n"
"basis[9] = 0.0;\n"
"basis[10] = 0.0;\n"
"basis[11] = tt - 1.0;\n"
"\n"
"basis[12] = 0.0;\n"
"basis[13] = 0.0;\n"
"basis[14] = 1.0 + tt;\n"
"";
