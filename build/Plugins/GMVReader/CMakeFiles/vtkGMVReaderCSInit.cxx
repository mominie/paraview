#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkGMVReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkGMVReaderCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkGMVReader_Init(csi);
}
