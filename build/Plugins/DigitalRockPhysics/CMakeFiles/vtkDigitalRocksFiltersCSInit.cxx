#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPMaterialClusterAnalysisFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPMaterialClusterExplodeFilter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkDigitalRocksFiltersCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPMaterialClusterAnalysisFilter_Init(csi);
  vtkPMaterialClusterExplodeFilter_Init(csi);
}
