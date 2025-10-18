#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkLANLX3DReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkLANLX3DReaderCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkLANLX3DReader_Init(csi);
}
