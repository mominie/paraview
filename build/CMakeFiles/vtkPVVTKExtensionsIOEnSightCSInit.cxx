#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPEnSightGoldBinaryReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPEnSightGoldReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPEnSightReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPGenericEnSightReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVEnSightMasterServerReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVEnSightMasterServerReader2_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVEnSightMasterServerTranslator_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsIOEnSightCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPEnSightGoldBinaryReader_Init(csi);
  vtkPEnSightGoldReader_Init(csi);
  vtkPEnSightReader_Init(csi);
  vtkPGenericEnSightReader_Init(csi);
  vtkPVEnSightMasterServerReader_Init(csi);
  vtkPVEnSightMasterServerReader2_Init(csi);
  vtkPVEnSightMasterServerTranslator_Init(csi);
}
