#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPTemporalRanges_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSamplePlaneSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSLACPlaneGlyphs_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTemporalRanges_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkSLACFiltersCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPTemporalRanges_Init(csi);
  vtkSamplePlaneSource_Init(csi);
  vtkSLACPlaneGlyphs_Init(csi);
  vtkTemporalRanges_Init(csi);
}
