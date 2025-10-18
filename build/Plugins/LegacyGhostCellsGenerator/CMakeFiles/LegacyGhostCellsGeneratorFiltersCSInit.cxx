#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkUnstructuredGridGhostCellsGenerator_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void LegacyGhostCellsGeneratorFiltersCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkUnstructuredGridGhostCellsGenerator_Init(csi);
}
