#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkFLUENTCFFReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOFLUENTCFFCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkFLUENTCFFReader_Init(csi);
}
