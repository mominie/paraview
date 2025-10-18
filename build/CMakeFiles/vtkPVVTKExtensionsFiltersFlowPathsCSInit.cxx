#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkLegacyStreaklineFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLegacyParticlePathFilter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsFiltersFlowPathsCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkLegacyStreaklineFilter_Init(csi);
  vtkLegacyParticlePathFilter_Init(csi);
}
