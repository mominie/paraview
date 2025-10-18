#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkThreadedImageWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOAsynchronousCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkThreadedImageWriter_Init(csi);
}
