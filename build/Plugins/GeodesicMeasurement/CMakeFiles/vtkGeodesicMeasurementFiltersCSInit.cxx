#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkFastMarchingGeodesicDistance_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkFastMarchingGeodesicPath_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGeodesicsBetweenPoints_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPolyDataGeodesicDistance_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkGeodesicMeasurementFiltersCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkFastMarchingGeodesicDistance_Init(csi);
  vtkFastMarchingGeodesicPath_Init(csi);
  vtkGeodesicsBetweenPoints_Init(csi);
  vtkPolyDataGeodesicDistance_Init(csi);
}
