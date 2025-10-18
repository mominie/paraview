#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkMomentGlyphs_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMomentVectors_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkMomentFiltersCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkMomentGlyphs_Init(csi);
  vtkMomentVectors_Init(csi);
}
