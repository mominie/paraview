#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkStreamLinesMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkStreamLinesRepresentation_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkStreamLinesCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkStreamLinesMapper_Init(csi);
  vtkStreamLinesRepresentation_Init(csi);
}
