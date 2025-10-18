#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkExplicitStructuredGridGeneratorSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkExplicitStructuredGridPythonExtractor_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkExplicitStructuredGridCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkExplicitStructuredGridGeneratorSource_Init(csi);
  vtkExplicitStructuredGridPythonExtractor_Init(csi);
}
