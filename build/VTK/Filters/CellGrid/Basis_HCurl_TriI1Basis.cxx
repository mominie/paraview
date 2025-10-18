// SPDX-FileCopyrightText: Copyright (c) Ken Martin, Will Schroeder, Bill Lorensen
// SPDX-License-Identifier: BSD-3-Clause
#include "Basis_HCurl_TriI1Basis.h"

const char *Basis_HCurl_TriI1Basis =
"basis[0] = 1.0 - ss;\n"
"basis[1] = rr;\n"
"basis[2] = 0.0;\n"
"\n"
"basis[3] = -ss;\n"
"basis[4] = rr;\n"
"basis[5] = 0.0;\n"
"\n"
"basis[6] = -ss;\n"
"basis[7] = -1.0 + rr;\n"
"basis[8] = 0.0;\n"
"";
