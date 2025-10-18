#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkCFSReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkCFSReaderCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkCFSReader_Init(csi);
}
