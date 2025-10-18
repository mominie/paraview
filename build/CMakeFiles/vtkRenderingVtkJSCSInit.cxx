#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkVtkJSSceneGraphSerializer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkVtkJSViewNodeFactory_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingVtkJSCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkVtkJSSceneGraphSerializer_Init(csi);
  vtkVtkJSViewNodeFactory_Init(csi);
}
