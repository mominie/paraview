#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVGeneralSettings_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRemotingSettingsCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVGeneralSettings_Init(csi);
}
