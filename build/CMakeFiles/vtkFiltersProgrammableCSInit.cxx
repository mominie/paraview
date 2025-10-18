#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkProgrammableAttributeDataFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkProgrammableFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkProgrammableGlyphFilter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersProgrammableCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkProgrammableAttributeDataFilter_Init(csi);
  vtkProgrammableFilter_Init(csi);
  vtkProgrammableGlyphFilter_Init(csi);
}
