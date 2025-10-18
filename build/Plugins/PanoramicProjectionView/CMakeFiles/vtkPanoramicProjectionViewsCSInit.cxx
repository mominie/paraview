#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVPanoramicProjectionView_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPanoramicProjectionViewsCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVPanoramicProjectionView_Init(csi);
}
