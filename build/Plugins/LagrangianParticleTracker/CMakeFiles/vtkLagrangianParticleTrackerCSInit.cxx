#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkLagrangianHelperBase_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLagrangianSeedHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLagrangianSurfaceHelper_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkLagrangianParticleTrackerCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkLagrangianHelperBase_Init(csi);
  vtkLagrangianSeedHelper_Init(csi);
  vtkLagrangianSurfaceHelper_Init(csi);
}
