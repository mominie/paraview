#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPythonRepresentation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPythonView_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMPythonViewProxy_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRemotingViewsPythonCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPythonRepresentation_Init(csi);
  vtkPythonView_Init(csi);
  vtkSMPythonViewProxy_Init(csi);
}
