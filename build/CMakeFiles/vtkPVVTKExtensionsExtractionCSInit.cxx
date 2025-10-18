#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkExtractSelectionRange_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPConvertSelection_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkExtractCellsAlongLine_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVExtractCellsByType_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVExtractSelection_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVSelectionSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVSingleOutputExtractSelection_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSelectArraysExtractBlocks_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsExtractionCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkExtractSelectionRange_Init(csi);
  vtkPConvertSelection_Init(csi);
  vtkExtractCellsAlongLine_Init(csi);
  vtkPVExtractCellsByType_Init(csi);
  vtkPVExtractSelection_Init(csi);
  vtkPVSelectionSource_Init(csi);
  vtkPVSingleOutputExtractSelection_Init(csi);
  vtkSelectArraysExtractBlocks_Init(csi);
}
