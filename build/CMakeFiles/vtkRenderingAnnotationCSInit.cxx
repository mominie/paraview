#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAnnotatedCubeActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkArcPlotter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAxesActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAxisActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAxisActor2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAxisFollower_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBarChartActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCaptionActor2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkConvexHull2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCornerAnnotation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCubeAxesActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCubeAxesActor2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGraphAnnotationLayersFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLeaderActor2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLegendBoxActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLegendScaleActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkParallelCoordinatesActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPieChartActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPolarAxesActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPolarAxesActor2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkProp3DAxisFollower_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRadialGridActor2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkScalarBarActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSpiderPlotActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkXYPlotActor_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingAnnotationCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAnnotatedCubeActor_Init(csi);
  vtkArcPlotter_Init(csi);
  vtkAxesActor_Init(csi);
  vtkAxisActor_Init(csi);
  vtkAxisActor2D_Init(csi);
  vtkAxisFollower_Init(csi);
  vtkBarChartActor_Init(csi);
  vtkCaptionActor2D_Init(csi);
  vtkConvexHull2D_Init(csi);
  vtkCornerAnnotation_Init(csi);
  vtkCubeAxesActor_Init(csi);
  vtkCubeAxesActor2D_Init(csi);
  vtkGraphAnnotationLayersFilter_Init(csi);
  vtkLeaderActor2D_Init(csi);
  vtkLegendBoxActor_Init(csi);
  vtkLegendScaleActor_Init(csi);
  vtkParallelCoordinatesActor_Init(csi);
  vtkPieChartActor_Init(csi);
  vtkPolarAxesActor_Init(csi);
  vtkPolarAxesActor2D_Init(csi);
  vtkProp3DAxisFollower_Init(csi);
  vtkRadialGridActor2D_Init(csi);
  vtkScalarBarActor_Init(csi);
  vtkSpiderPlotActor_Init(csi);
  vtkXYPlotActor_Init(csi);
}
