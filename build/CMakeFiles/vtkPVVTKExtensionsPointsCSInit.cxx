#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkBoundedPlaneSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBoundedVolumeSource_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsPointsCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkBoundedPlaneSource_Init(csi);
  vtkBoundedVolumeSource_Init(csi);
}
