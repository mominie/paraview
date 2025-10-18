#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkBoundaryMeshQuality_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCellQuality_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCellSizeFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMatrixMathFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMeshQuality_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersVerdictCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkBoundaryMeshQuality_Init(csi);
  vtkCellQuality_Init(csi);
  vtkCellSizeFilter_Init(csi);
  vtkMatrixMathFilter_Init(csi);
  vtkMeshQuality_Init(csi);
}
