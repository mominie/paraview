#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkExtractsDeliveryHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLiveInsituLink_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMInsituStateLoader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMLiveInsituLinkProxy_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSteeringDataGenerator_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRemotingLiveCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkExtractsDeliveryHelper_Init(csi);
  vtkLiveInsituLink_Init(csi);
  vtkSMInsituStateLoader_Init(csi);
  vtkSMLiveInsituLinkProxy_Init(csi);
  vtkSteeringDataGenerator_Init(csi);
}
