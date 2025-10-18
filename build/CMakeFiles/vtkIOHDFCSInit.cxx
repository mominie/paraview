#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkHDFReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkHDFWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOHDFCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkHDFReader_Init(csi);
  vtkHDFWriter_Init(csi);
}
