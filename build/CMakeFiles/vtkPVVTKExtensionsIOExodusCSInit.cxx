#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkExodusFileSeriesReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsIOExodusCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkExodusFileSeriesReader_Init(csi);
}
