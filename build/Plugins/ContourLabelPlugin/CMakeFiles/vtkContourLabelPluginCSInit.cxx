#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkContourLabelRepresentation_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkContourLabelPluginCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkContourLabelRepresentation_Init(csi);
}
