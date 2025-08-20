add_mlir_library(BeginnerUnrollLoop
  BeginnerUnrollLoop.cpp

  # Optionally include header files
  BeginnerUnrollLoop.h

  LINK_LIBS PUBLIC
  ${mlir_all_libs}
  MLIRAffineDialect
  MLIRAffineUtils
  # Add other MLIR dialect or utility libraries required by your pass
)