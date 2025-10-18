#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkH5PartReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOH5partCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkH5PartReader_Init(csi);
}
