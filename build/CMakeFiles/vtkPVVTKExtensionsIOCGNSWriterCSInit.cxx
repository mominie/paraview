#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkCGNSWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsIOCGNSWriterCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkCGNSWriter_Init(csi);
}
