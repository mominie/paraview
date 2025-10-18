#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkContextInteractorStyle_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextView_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkViewsContext2DCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkContextInteractorStyle_Init(csi);
  vtkContextView_Init(csi);
}
