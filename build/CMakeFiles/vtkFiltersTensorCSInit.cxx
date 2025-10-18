#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkTensorPrincipalInvariants_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkYieldCriteria_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersTensorCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkTensorPrincipalInvariants_Init(csi);
  vtkYieldCriteria_Init(csi);
}
