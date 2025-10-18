#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void H5RageAdaptor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkH5RageReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOH5RageCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  H5RageAdaptor_Init(csi);
  vtkH5RageReader_Init(csi);
}
