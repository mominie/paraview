#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkMooseXfemClip_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkMooseXfemClipCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkMooseXfemClip_Init(csi);
}
