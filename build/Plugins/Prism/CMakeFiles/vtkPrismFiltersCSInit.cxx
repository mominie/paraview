#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPrismGeometryConverter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSimulationPointCloudFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSimulationToPrismFilter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPrismFiltersCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPrismGeometryConverter_Init(csi);
  vtkSimulationPointCloudFilter_Init(csi);
  vtkSimulationToPrismFilter_Init(csi);
}
