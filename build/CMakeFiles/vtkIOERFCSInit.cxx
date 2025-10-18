#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkHDF5Helper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkERFReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOERFCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkHDF5Helper_Init(csi);
  vtkERFReader_Init(csi);
}
