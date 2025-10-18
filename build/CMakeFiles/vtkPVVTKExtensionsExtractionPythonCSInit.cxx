#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPythonSelector_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsExtractionPythonCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPythonSelector_Init(csi);
}
