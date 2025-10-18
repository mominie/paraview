#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkOggTheoraWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOOggTheoraCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkOggTheoraWriter_Init(csi);
}
