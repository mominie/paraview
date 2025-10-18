#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkClientServerID_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkClientServerInterpreter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkClientServerInterpreterInitializer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkClientServerStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkClientServerStreamInstantiator_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRemotingClientServerStreamCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkClientServerID_Init(csi);
  vtkClientServerInterpreter_Init(csi);
  vtkClientServerInterpreterInitializer_Init(csi);
  vtkClientServerStream_Init(csi);
  vtkClientServerStreamInstantiator_Init(csi);
}
