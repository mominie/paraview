#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkShearedWaveletSource_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkNonOrthogonalSourcesCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkShearedWaveletSource_Init(csi);
}
