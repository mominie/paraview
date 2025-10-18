#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkOpenGLContextActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLContextBufferId_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLContextDevice2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLContextDevice3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLPropItem_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingContextOpenGL2CS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkOpenGLContextActor_Init(csi);
  vtkOpenGLContextBufferId_Init(csi);
  vtkOpenGLContextDevice2D_Init(csi);
  vtkOpenGLContextDevice3D_Init(csi);
  vtkOpenGLPropItem_Init(csi);
}
