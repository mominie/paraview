#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVPythonAlgorithmPlugin_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSIPythonSourceProxy_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRemotingServerManagerPythonCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVPythonAlgorithmPlugin_Init(csi);
  vtkSIPythonSourceProxy_Init(csi);
}
