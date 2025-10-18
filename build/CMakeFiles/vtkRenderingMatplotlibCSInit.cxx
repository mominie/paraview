#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkMatplotlibMathTextUtilities_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingMatplotlibCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkMatplotlibMathTextUtilities_Init(csi);
}
