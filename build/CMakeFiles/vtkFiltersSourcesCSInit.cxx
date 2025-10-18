#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkArcSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkArrowSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkButtonSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCapsuleSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCellTypeSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkConeSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCubeSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCylinderSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDiagonalMatrixSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDiskSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEllipseArcSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEllipticalButtonSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkFrustumSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGlyphSource2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGraphToPolyData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkHandleSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkHyperTreeGridPreConfiguredSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkHyperTreeGridSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLineSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOutlineCornerFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOutlineCornerSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOutlineSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkParametricFunctionSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPartitionedDataSetSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPartitionedDataSetCollectionSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlaneSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPlatonicSolidSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPointHandleSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPointSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPolyLineSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPolyPointSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkProgrammableDataObjectSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkProgrammableSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRandomHyperTreeGridSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRectangularButtonSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRegularPolygonSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSelectionSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSpatioTemporalHarmonicsSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSphereSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSuperquadricSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTessellatedBoxSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTextSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTexturedSphereSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkUniformHyperTreeGridSource_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersSourcesCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkArcSource_Init(csi);
  vtkArrowSource_Init(csi);
  vtkButtonSource_Init(csi);
  vtkCapsuleSource_Init(csi);
  vtkCellTypeSource_Init(csi);
  vtkConeSource_Init(csi);
  vtkCubeSource_Init(csi);
  vtkCylinderSource_Init(csi);
  vtkDiagonalMatrixSource_Init(csi);
  vtkDiskSource_Init(csi);
  vtkEllipseArcSource_Init(csi);
  vtkEllipticalButtonSource_Init(csi);
  vtkFrustumSource_Init(csi);
  vtkGlyphSource2D_Init(csi);
  vtkGraphToPolyData_Init(csi);
  vtkHandleSource_Init(csi);
  vtkHyperTreeGridPreConfiguredSource_Init(csi);
  vtkHyperTreeGridSource_Init(csi);
  vtkLineSource_Init(csi);
  vtkOutlineCornerFilter_Init(csi);
  vtkOutlineCornerSource_Init(csi);
  vtkOutlineSource_Init(csi);
  vtkParametricFunctionSource_Init(csi);
  vtkPartitionedDataSetSource_Init(csi);
  vtkPartitionedDataSetCollectionSource_Init(csi);
  vtkPlaneSource_Init(csi);
  vtkPlatonicSolidSource_Init(csi);
  vtkPointHandleSource_Init(csi);
  vtkPointSource_Init(csi);
  vtkPolyLineSource_Init(csi);
  vtkPolyPointSource_Init(csi);
  vtkProgrammableDataObjectSource_Init(csi);
  vtkProgrammableSource_Init(csi);
  vtkRandomHyperTreeGridSource_Init(csi);
  vtkRectangularButtonSource_Init(csi);
  vtkRegularPolygonSource_Init(csi);
  vtkSelectionSource_Init(csi);
  vtkSpatioTemporalHarmonicsSource_Init(csi);
  vtkSphereSource_Init(csi);
  vtkSuperquadricSource_Init(csi);
  vtkTessellatedBoxSource_Init(csi);
  vtkTextSource_Init(csi);
  vtkTexturedSphereSource_Init(csi);
  vtkUniformHyperTreeGridSource_Init(csi);
}
