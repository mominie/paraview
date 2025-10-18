#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkVPICReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOVPICCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkVPICReader_Init(csi);
}
