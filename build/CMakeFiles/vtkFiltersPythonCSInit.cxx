#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPythonAlgorithm_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersPythonCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPythonAlgorithm_Init(csi);
}
