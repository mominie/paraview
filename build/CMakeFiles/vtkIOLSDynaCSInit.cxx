#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void LSDynaFamily_Init(vtkClientServerInterpreter*); }
extern "C" { void LSDynaMetaData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLSDynaReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLSDynaSummaryParser_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOLSDynaCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  LSDynaFamily_Init(csi);
  LSDynaMetaData_Init(csi);
  vtkLSDynaReader_Init(csi);
  vtkLSDynaSummaryParser_Init(csi);
}
