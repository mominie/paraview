#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkSegYReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOSegYCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkSegYReader_Init(csi);
}
