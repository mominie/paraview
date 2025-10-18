#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAxis_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAxisExtended_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCategoryLegend_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChart_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChartBox_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChartHistogram2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChartLegend_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChartMatrix_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChartParallelCoordinates_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChartPie_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChartXY_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkChartXYZ_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkColorLegend_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkColorTransferControlPointsItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkColorTransferFunctionItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCompositeControlPointsItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCompositeTransferFunctionItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextArea_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkContextPolygon_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkControlPointsItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInteractiveArea_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLookupTableItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPiecewiseControlPointsItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPiecewiseFunctionItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPiecewisePointHandleItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlot_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlot3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotArea_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotBag_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotBar_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotBarRangeHandlesItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotBox_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotFunctionalBag_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotGrid_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotHistogram2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotLine_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotLine3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotParallelCoordinates_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotPie_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotPoints_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotPoints3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotRangeHandlesItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotStacked_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotSurface_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRangeHandlesItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkScalarsToColorsItem_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkScatterPlotMatrix_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkChartsCoreCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAxis_Init(csi);
  vtkAxisExtended_Init(csi);
  vtkCategoryLegend_Init(csi);
  vtkChart_Init(csi);
  vtkChartBox_Init(csi);
  vtkChartHistogram2D_Init(csi);
  vtkChartLegend_Init(csi);
  vtkChartMatrix_Init(csi);
  vtkChartParallelCoordinates_Init(csi);
  vtkChartPie_Init(csi);
  vtkChartXY_Init(csi);
  vtkChartXYZ_Init(csi);
  vtkColorLegend_Init(csi);
  vtkColorTransferControlPointsItem_Init(csi);
  vtkColorTransferFunctionItem_Init(csi);
  vtkCompositeControlPointsItem_Init(csi);
  vtkCompositeTransferFunctionItem_Init(csi);
  vtkContextArea_Init(csi);
  vtkContextPolygon_Init(csi);
  vtkControlPointsItem_Init(csi);
  vtkInteractiveArea_Init(csi);
  vtkLookupTableItem_Init(csi);
  vtkPiecewiseControlPointsItem_Init(csi);
  vtkPiecewiseFunctionItem_Init(csi);
  vtkPiecewisePointHandleItem_Init(csi);
  vtkPlot_Init(csi);
  vtkPlot3D_Init(csi);
  vtkPlotArea_Init(csi);
  vtkPlotBag_Init(csi);
  vtkPlotBar_Init(csi);
  vtkPlotBarRangeHandlesItem_Init(csi);
  vtkPlotBox_Init(csi);
  vtkPlotFunctionalBag_Init(csi);
  vtkPlotGrid_Init(csi);
  vtkPlotHistogram2D_Init(csi);
  vtkPlotLine_Init(csi);
  vtkPlotLine3D_Init(csi);
  vtkPlotParallelCoordinates_Init(csi);
  vtkPlotPie_Init(csi);
  vtkPlotPoints_Init(csi);
  vtkPlotPoints3D_Init(csi);
  vtkPlotRangeHandlesItem_Init(csi);
  vtkPlotStacked_Init(csi);
  vtkPlotSurface_Init(csi);
  vtkRangeHandlesItem_Init(csi);
  vtkScalarsToColorsItem_Init(csi);
  vtkScatterPlotMatrix_Init(csi);
}
