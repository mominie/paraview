#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAdaptiveResampleToImage_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkExtractSubsetWithSeed_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGenerateGlobalIds_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGhostCellsGenerator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNativePartitioningStrategy_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOverlappingCellsDetector_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPartitioningStrategy_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPResampleToImage_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPResampleWithDataSet_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkProbeLineFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRedistributeDataSetFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkStitchImageDataWithGhosts_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersParallelDIY2CS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAdaptiveResampleToImage_Init(csi);
  vtkExtractSubsetWithSeed_Init(csi);
  vtkGenerateGlobalIds_Init(csi);
  vtkGhostCellsGenerator_Init(csi);
  vtkNativePartitioningStrategy_Init(csi);
  vtkOverlappingCellsDetector_Init(csi);
  vtkPartitioningStrategy_Init(csi);
  vtkPResampleToImage_Init(csi);
  vtkPResampleWithDataSet_Init(csi);
  vtkProbeLineFilter_Init(csi);
  vtkRedistributeDataSetFilter_Init(csi);
  vtkStitchImageDataWithGhosts_Init(csi);
}
