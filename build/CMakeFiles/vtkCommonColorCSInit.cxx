#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkColorSeries_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNamedColors_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkCommonColorCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkColorSeries_Init(csi);
  vtkNamedColors_Init(csi);
}
