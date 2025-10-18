#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkFreeTypeStringToImage_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkFreeTypeTools_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMathTextFreeTypeTextRenderer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMathTextUtilities_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkScaledTextActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTextRendererStringToImage_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkVectorText_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingFreeTypeCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkFreeTypeStringToImage_Init(csi);
  vtkFreeTypeTools_Init(csi);
  vtkMathTextFreeTypeTextRenderer_Init(csi);
  vtkMathTextUtilities_Init(csi);
  vtkScaledTextActor_Init(csi);
  vtkTextRendererStringToImage_Init(csi);
  vtkVectorText_Init(csi);
}
