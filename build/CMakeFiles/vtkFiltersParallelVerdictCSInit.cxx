#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPCellSizeFilter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersParallelVerdictCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPCellSizeFilter_Init(csi);
}
