#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkIOSSReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkIOSSCellGridReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkIOSSWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOIOSSCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkIOSSReader_Init(csi);
  vtkIOSSCellGridReader_Init(csi);
  vtkIOSSWriter_Init(csi);
}
