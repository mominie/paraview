#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAbstractChartExporter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAllToNRedistributeCompositePolyData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAllToNRedistributePolyData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBalancedRedistributePolyData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBlockDeliveryPreprocessor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkClientServerMoveData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCSVExporter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDataTabulator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageCompressor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageTransparencyFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLZ4Compressor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMarkSelectedRows_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMPIMoveData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNetworkImageSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOrderedCompositeDistributor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlotlyJsonExporter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVGeometryFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRedistributePolyData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkResampledAMRImageSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSelectionDeliveryFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSortedTableStreamer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSquirtCompressor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkVolumeRepresentationPreprocessor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkWeightedRedistributePolyData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkZlibImageCompressor_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsFiltersRenderingCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAbstractChartExporter_Init(csi);
  vtkAllToNRedistributeCompositePolyData_Init(csi);
  vtkAllToNRedistributePolyData_Init(csi);
  vtkBalancedRedistributePolyData_Init(csi);
  vtkBlockDeliveryPreprocessor_Init(csi);
  vtkClientServerMoveData_Init(csi);
  vtkCSVExporter_Init(csi);
  vtkDataTabulator_Init(csi);
  vtkImageCompressor_Init(csi);
  vtkImageTransparencyFilter_Init(csi);
  vtkLZ4Compressor_Init(csi);
  vtkMarkSelectedRows_Init(csi);
  vtkMPIMoveData_Init(csi);
  vtkNetworkImageSource_Init(csi);
  vtkOrderedCompositeDistributor_Init(csi);
  vtkPlotlyJsonExporter_Init(csi);
  vtkPVGeometryFilter_Init(csi);
  vtkRedistributePolyData_Init(csi);
  vtkResampledAMRImageSource_Init(csi);
  vtkSelectionDeliveryFilter_Init(csi);
  vtkSortedTableStreamer_Init(csi);
  vtkSquirtCompressor_Init(csi);
  vtkVolumeRepresentationPreprocessor_Init(csi);
  vtkWeightedRedistributePolyData_Init(csi);
  vtkZlibImageCompressor_Init(csi);
}
