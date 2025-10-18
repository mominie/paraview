#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAnnotateGlobalDataFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAnnotateSelectionFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAxisAlignedCutter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCellIntegrator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkConvertPolyhedraFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEquivalenceSet_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkExtractScatterPlot_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkFlashContour_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkHierarchicalFractal_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkHybridProbeFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageSimpleSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkIntegrateFlowThroughSurface_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkIsoVolume_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOMETIFFChannelCalculator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPEquivalenceSet_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotEdges_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVArrayCalculator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVClipClosedSurface_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVClipDataSet_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVConnectivityFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVContourFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVCutter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVDataSetAlgorithmSelectorFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVExtractComponent_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVExtractGhostCells_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVExtractVOI_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVGlyphFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVGradientFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVLinearExtrusionFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVMetaClipDataSet_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVMetaSliceDataSet_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVPlaneCutter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVTextSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVThreshold_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVTransposeTable_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRectilinearGridConnectivity_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRulerLineForInput_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSliceAlongPolyPlane_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSurfaceVectors_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTimeStepProgressFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTimeToTextConvertor_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsFiltersGeneralCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAnnotateGlobalDataFilter_Init(csi);
  vtkAnnotateSelectionFilter_Init(csi);
  vtkAxisAlignedCutter_Init(csi);
  vtkCellIntegrator_Init(csi);
  vtkConvertPolyhedraFilter_Init(csi);
  vtkEquivalenceSet_Init(csi);
  vtkExtractScatterPlot_Init(csi);
  vtkFlashContour_Init(csi);
  vtkHierarchicalFractal_Init(csi);
  vtkHybridProbeFilter_Init(csi);
  vtkImageSimpleSource_Init(csi);
  vtkIntegrateFlowThroughSurface_Init(csi);
  vtkIsoVolume_Init(csi);
  vtkOMETIFFChannelCalculator_Init(csi);
  vtkPEquivalenceSet_Init(csi);
  vtkPlotEdges_Init(csi);
  vtkPVArrayCalculator_Init(csi);
  vtkPVClipClosedSurface_Init(csi);
  vtkPVClipDataSet_Init(csi);
  vtkPVConnectivityFilter_Init(csi);
  vtkPVContourFilter_Init(csi);
  vtkPVCutter_Init(csi);
  vtkPVDataSetAlgorithmSelectorFilter_Init(csi);
  vtkPVExtractComponent_Init(csi);
  vtkPVExtractGhostCells_Init(csi);
  vtkPVExtractVOI_Init(csi);
  vtkPVGlyphFilter_Init(csi);
  vtkPVGradientFilter_Init(csi);
  vtkPVLinearExtrusionFilter_Init(csi);
  vtkPVMetaClipDataSet_Init(csi);
  vtkPVMetaSliceDataSet_Init(csi);
  vtkPVPlaneCutter_Init(csi);
  vtkPVTextSource_Init(csi);
  vtkPVThreshold_Init(csi);
  vtkPVTransposeTable_Init(csi);
  vtkRectilinearGridConnectivity_Init(csi);
  vtkRulerLineForInput_Init(csi);
  vtkSliceAlongPolyPlane_Init(csi);
  vtkSurfaceVectors_Init(csi);
  vtkTimeStepProgressFilter_Init(csi);
  vtkTimeToTextConvertor_Init(csi);
}
