#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkmConfigDataModel_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkmDataSet_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkAcceleratorsVTKmDataModelCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkmConfigDataModel_Init(csi);
  vtkmDataSet_Init(csi);
}
