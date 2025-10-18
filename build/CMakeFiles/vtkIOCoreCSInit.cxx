#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkUpdateCellsV8toV9_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAbstractParticleWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkAbstractPolyDataReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkArrayDataReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkArrayDataWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkArrayReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkArrayWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkASCIITextCodec_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBase64InputStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBase64OutputStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBase64Utilities_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDataCompressor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDelimitedTextWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkFileResourceStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGlobFileNames_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkInputStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkJavaScriptDataWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLZ4DataCompressor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLZMADataCompressor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMemoryResourceStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOutputStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkResourceParser_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkResourceStream_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSortFileNames_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTextCodec_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTextCodecFactory_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkURI_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkURILoader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkUTF16TextCodec_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkUTF8TextCodec_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkZLibDataCompressor_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOCoreCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkUpdateCellsV8toV9_Init(csi);
  vtkAbstractParticleWriter_Init(csi);
  vtkAbstractPolyDataReader_Init(csi);
  vtkArrayDataReader_Init(csi);
  vtkArrayDataWriter_Init(csi);
  vtkArrayReader_Init(csi);
  vtkArrayWriter_Init(csi);
  vtkASCIITextCodec_Init(csi);
  vtkBase64InputStream_Init(csi);
  vtkBase64OutputStream_Init(csi);
  vtkBase64Utilities_Init(csi);
  vtkDataCompressor_Init(csi);
  vtkDelimitedTextWriter_Init(csi);
  vtkFileResourceStream_Init(csi);
  vtkGlobFileNames_Init(csi);
  vtkInputStream_Init(csi);
  vtkJavaScriptDataWriter_Init(csi);
  vtkLZ4DataCompressor_Init(csi);
  vtkLZMADataCompressor_Init(csi);
  vtkMemoryResourceStream_Init(csi);
  vtkOutputStream_Init(csi);
  vtkResourceParser_Init(csi);
  vtkResourceStream_Init(csi);
  vtkSortFileNames_Init(csi);
  vtkTextCodec_Init(csi);
  vtkTextCodecFactory_Init(csi);
  vtkURI_Init(csi);
  vtkURILoader_Init(csi);
  vtkUTF16TextCodec_Init(csi);
  vtkUTF8TextCodec_Init(csi);
  vtkWriter_Init(csi);
  vtkZLibDataCompressor_Init(csi);
}
