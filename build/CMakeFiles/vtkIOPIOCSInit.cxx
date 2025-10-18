#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPIOReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOPIOCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPIOReader_Init(csi);
}
