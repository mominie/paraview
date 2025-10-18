#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkHyperTreeGridMapper_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingHyperTreeGridCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkHyperTreeGridMapper_Init(csi);
}
