#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkGenericRenderWindowInteractor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkXRenderWindowInteractor_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingUICS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkGenericRenderWindowInteractor_Init(csi);
  vtkXRenderWindowInteractor_Init(csi);
}
