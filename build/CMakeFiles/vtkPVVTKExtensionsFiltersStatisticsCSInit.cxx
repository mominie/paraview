#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPSciVizContingencyStats_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPSciVizDescriptiveStats_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPSciVizKMeans_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPSciVizMultiCorrelativeStats_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPSciVizPCAStats_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSciVizStatistics_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsFiltersStatisticsCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPSciVizContingencyStats_Init(csi);
  vtkPSciVizDescriptiveStats_Init(csi);
  vtkPSciVizKMeans_Init(csi);
  vtkPSciVizMultiCorrelativeStats_Init(csi);
  vtkPSciVizPCAStats_Init(csi);
  vtkSciVizStatistics_Init(csi);
}
