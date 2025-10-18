#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkVeraOutReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOVeraOutCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkVeraOutReader_Init(csi);
}
