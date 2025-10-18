#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkSILBuilder_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkXdmfDataArray_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkXdmfReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkXdmfWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOXdmf2CS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkSILBuilder_Init(csi);
  vtkXdmfDataArray_Init(csi);
  vtkXdmfReader_Init(csi);
  vtkXdmfWriter_Init(csi);
}
