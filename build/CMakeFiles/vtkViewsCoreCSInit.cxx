#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkConvertSelectionDomain_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDataRepresentation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEmptyRepresentation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRenderViewBase_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkView_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkViewTheme_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkViewsCoreCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkConvertSelectionDomain_Init(csi);
  vtkDataRepresentation_Init(csi);
  vtkEmptyRepresentation_Init(csi);
  vtkRenderViewBase_Init(csi);
  vtkView_Init(csi);
  vtkViewTheme_Init(csi);
}
