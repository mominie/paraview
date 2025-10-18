#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkSMPrismIsSimulationDataDomain_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMPrismTableArraysDomain_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMPrismThresholdRangeDomain_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPrismServerManagerCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkSMPrismIsSimulationDataDomain_Init(csi);
  vtkSMPrismTableArraysDomain_Init(csi);
  vtkSMPrismThresholdRangeDomain_Init(csi);
}
