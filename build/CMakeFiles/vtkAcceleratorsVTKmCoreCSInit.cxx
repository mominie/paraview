#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkmConfigCore_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkAcceleratorsVTKmCoreCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkmConfigCore_Init(csi);
}
