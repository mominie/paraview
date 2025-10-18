#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAnalyzeReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAnalyzeWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNIfTIReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNIfTIWriter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkAnalyzeNIfTIIOCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAnalyzeReader_Init(csi);
  vtkAnalyzeWriter_Init(csi);
  vtkNIfTIReader_Init(csi);
  vtkNIfTIWriter_Init(csi);
}
