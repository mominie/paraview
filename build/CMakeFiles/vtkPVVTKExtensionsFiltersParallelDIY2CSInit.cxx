#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVGenerateGlobalIds_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVGhostCellsGenerator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVProbeLineFilter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsFiltersParallelDIY2CS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVGenerateGlobalIds_Init(csi);
  vtkPVGhostCellsGenerator_Init(csi);
  vtkPVProbeLineFilter_Init(csi);
}
