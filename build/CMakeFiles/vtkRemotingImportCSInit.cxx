#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkSIImporterProxy_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMImporterProxy_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMImporterFactory_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRemotingImportCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkSIImporterProxy_Init(csi);
  vtkSMImporterProxy_Init(csi);
  vtkSMImporterFactory_Init(csi);
}
