#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVStereoCursorView_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void StereoCursorViewsCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVStereoCursorView_Init(csi);
}
