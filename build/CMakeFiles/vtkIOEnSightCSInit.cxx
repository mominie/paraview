#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkEnSight6BinaryReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEnSight6Reader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEnSightGoldBinaryReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEnSightGoldCombinedReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEnSightGoldReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEnSightMasterServerReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEnSightReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEnSightSOSGoldReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGenericEnSightReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOEnSightCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkEnSight6BinaryReader_Init(csi);
  vtkEnSight6Reader_Init(csi);
  vtkEnSightGoldBinaryReader_Init(csi);
  vtkEnSightGoldCombinedReader_Init(csi);
  vtkEnSightGoldReader_Init(csi);
  vtkEnSightMasterServerReader_Init(csi);
  vtkEnSightReader_Init(csi);
  vtkEnSightSOSGoldReader_Init(csi);
  vtkGenericEnSightReader_Init(csi);
}
