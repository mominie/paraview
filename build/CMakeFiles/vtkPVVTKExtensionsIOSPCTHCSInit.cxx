#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkSpyPlotBlock_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSpyPlotFileSeriesReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSpyPlotHistoryReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSpyPlotIStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSpyPlotReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSpyPlotReaderMap_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSpyPlotUniReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsIOSPCTHCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkSpyPlotBlock_Init(csi);
  vtkSpyPlotFileSeriesReader_Init(csi);
  vtkSpyPlotHistoryReader_Init(csi);
  vtkSpyPlotIStream_Init(csi);
  vtkSpyPlotReader_Init(csi);
  vtkSpyPlotReaderMap_Init(csi);
  vtkSpyPlotUniReader_Init(csi);
}
