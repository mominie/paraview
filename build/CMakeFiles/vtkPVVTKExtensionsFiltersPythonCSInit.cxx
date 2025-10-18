#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAnnotateAttributeDataFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCDBWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPythonAnnotationFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPythonCalculator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPythonProgrammableFilter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsFiltersPythonCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAnnotateAttributeDataFilter_Init(csi);
  vtkCDBWriter_Init(csi);
  vtkPythonAnnotationFilter_Init(csi);
  vtkPythonCalculator_Init(csi);
  vtkPythonProgrammableFilter_Init(csi);
}
