#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVExtractBagPlots_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMFunctionalBagChartSeriesSelectionDomain_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMBagChartSeriesListDomain_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVBagChartRepresentation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVBagPlotMatrixView_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVBagPlotMatrixRepresentation_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkBagPlotViewsAndFiltersBagPlotCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVExtractBagPlots_Init(csi);
  vtkSMFunctionalBagChartSeriesSelectionDomain_Init(csi);
  vtkSMBagChartSeriesListDomain_Init(csi);
  vtkPVBagChartRepresentation_Init(csi);
  vtkPVBagPlotMatrixView_Init(csi);
  vtkPVBagPlotMatrixRepresentation_Init(csi);
}
