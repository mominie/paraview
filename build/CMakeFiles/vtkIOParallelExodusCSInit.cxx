#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPExodusIIReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPExodusIIWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOParallelExodusCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPExodusIIReader_Init(csi);
  vtkPExodusIIWriter_Init(csi);
}
