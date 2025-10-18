#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkCityGMLReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOCityGMLCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkCityGMLReader_Init(csi);
}
