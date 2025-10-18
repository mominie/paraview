#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAMRVolumeMapper_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingVolumeAMRCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAMRVolumeMapper_Init(csi);
}
