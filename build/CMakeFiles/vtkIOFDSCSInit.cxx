#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkFDSReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOFDSCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkFDSReader_Init(csi);
}
