#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPLSDynaReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOParallelLSDynaCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPLSDynaReader_Init(csi);
}
