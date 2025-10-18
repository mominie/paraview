#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkGeoProjection_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGeoTransform_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkGeovisCoreCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkGeoProjection_Init(csi);
  vtkGeoTransform_Init(csi);
}
