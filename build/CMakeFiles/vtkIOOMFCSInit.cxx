#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkOMFReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOOMFCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkOMFReader_Init(csi);
}
