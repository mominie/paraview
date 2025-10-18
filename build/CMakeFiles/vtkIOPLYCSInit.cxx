#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPLY_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPLYReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPLYWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOPLYCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPLY_Init(csi);
  vtkPLYReader_Init(csi);
  vtkPLYWriter_Init(csi);
}
