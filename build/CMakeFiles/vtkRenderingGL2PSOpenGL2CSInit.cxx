#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkOpenGLGL2PSHelperImpl_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingGL2PSOpenGL2CS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkOpenGLGL2PSHelperImpl_Init(csi);
}
