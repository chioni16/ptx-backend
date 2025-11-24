# input for the next function call (mlir_tablegen)
set(LLVM_TARGET_DEFINITIONS Passes.td)
# perform the operation on the input
# args: output file (inside the build directory), specify sub op, flags (-name represents the group name under which the passes are added)
# generates 3 components
#     pass registration hooks
#     method declarations to be added to .h files
#     method implementations to be added to .cpp files
mlir_tablegen(Passes.h.inc -gen-pass-decls -name PtxGen)
# The target is used by other mlir components 
# creates a kind of dependency so that this mlir component is compiled
# otherwise isn't compiled
add_public_tablegen_target(MLIRPtxGeneratorPasses)
add_mlir_doc(Passes ArithPasses ./ -gen-pass-doc)