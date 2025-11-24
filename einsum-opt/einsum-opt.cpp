// get things like all the standard dialects, passes on these dialects
#include "mlir/InitAllDialects.h"
#include "mlir/InitAllPasses.h"
// register your own dialects and passes, along with the upstream ones
#include "mlir/Pass/PassManager.h"
#include "mlir/Pass/PassRegistry.h"
#include "mlir/Tools/mlir-opt/MlirOptMain.h"
// custom passes
#include "../include/Passes.h"


int main(int argc, char **argv) {
  // register dialects
  mlir::DialectRegistry registry;
  mlir::registerAllDialects(registry);

  // register passes
  mlir::registerAllPasses();

  mlir::einsum::registerPtxGenPasses();

  // create a custom version of mlir-opt with your custom dialects and passes
  return mlir::asMainReturnCode(mlir::MlirOptMain(argc, argv, "PTX Generator Driver", registry));
}
