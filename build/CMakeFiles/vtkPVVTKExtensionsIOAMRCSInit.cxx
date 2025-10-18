#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAMRFileSeriesReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsIOAMRCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAMRFileSeriesReader_Init(csi);
}
