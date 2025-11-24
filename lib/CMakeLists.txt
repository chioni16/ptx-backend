# https://mlir.llvm.org/docs/Tutorials/CreatingADialect/#library-targets
# Dialects may have multiple libraries. 
# Each library is typically declared with add_mlir_dialect_library(). 
add_mlir_dialect_library(PtxGenerator
    ParallelLoopsTracker.cpp
    ParallelLoopsRemover.cpp
    PtxCodegen.cpp
    LinearOffset.cpp

    # ADDITIONAL_HEADER_DIRS
    # ${PROJECT_SOURCE_DIR}/include/Transform/Arith/

    # Dialect libraries often depend on the generation of header files from TableGen (specified using the DEPENDS keyword).
    DEPENDS
    MLIRPtxGeneratorPasses

	LINK_LIBS PUBLIC
    # Dialect libraries may also depend on other dialect libraries. Typically this dependence is declared using target_link_libraries() and the PUBLIC keyword.
)
