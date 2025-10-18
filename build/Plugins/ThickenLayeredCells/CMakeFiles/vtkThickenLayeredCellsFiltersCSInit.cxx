#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkThickenLayeredCells_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkThickenLayeredCellsFiltersCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkThickenLayeredCells_Init(csi);
}
