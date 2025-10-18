#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkTRUCHASReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOTRUCHASCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkTRUCHASReader_Init(csi);
}
