#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkCONVERGECFDReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOCONVERGECFDCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkCONVERGECFDReader_Init(csi);
}
