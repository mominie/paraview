#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkArrowGlyphFilter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkArrowGlyphFilterCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkArrowGlyphFilter_Init(csi);
}
