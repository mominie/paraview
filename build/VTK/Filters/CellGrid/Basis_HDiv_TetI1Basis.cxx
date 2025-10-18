// SPDX-FileCopyrightText: Copyright (c) Ken Martin, Will Schroeder, Bill Lorensen
// SPDX-License-Identifier: BSD-3-Clause
#include "Basis_HDiv_TetI1Basis.h"

const char *Basis_HDiv_TetI1Basis =
"basis[0] = 2.0 * rr;\n"
"basis[1] = 2.0 * ss;\n"
"basis[2] = 2.0 * tt;\n"
"\n"
"basis[3] = 2.0 * (rr - 1.0);\n"
"basis[4] = 2.0 * ss;\n"
"basis[5] = 2.0 * tt;\n"
"\n"
"basis[6] = 2.0 * rr;\n"
"basis[7] = 2.0 * (ss - 1.0);\n"
"basis[8] = 2.0 * tt;\n"
"\n"
"basis[9] = 2.0 * rr;\n"
"basis[10] = 2.0 * ss;\n"
"basis[11] = 2.0 * (tt - 1.0);\n"
"";
