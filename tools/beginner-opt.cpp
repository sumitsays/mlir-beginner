#include "mlir/IR/DialectRegistry.h"
#include "mlir/InitAllDialects.h"
#include "mlir/Tools/mlir-opt/MlirOptMain.h"
#include "mlir/Pass/PassRegistry.h"
#include "lib/transform/BeginnerUnrollLoop.h"

int main(int argc, char **argv)
{
    mlir::DialectRegistry registry;
    mlir::registerAllDialects(registry);
    
    mlir::PassRegistration<BeginnerUnrollLoop>();

    return mlir::asMainReturnCode(mlir::MlirOptMain(argc, argv, "MLIR Beginner Pass Driver", registry));

    // mlir::registerAllPasses();
    // mlir::registerAllDialects();
    
    // // Initialize the MLIR context and pass manager
    // mlir::MLIRContext context;
    // mlir::PassManager pm(&context);
    
    // // Add passes to the pass manager
    // pm.addPass(mlir::createCanonicalizerPass());
    // pm.addPass(mlir::createCSEPass());
    
    // // Run the pass manager on the input module
    // if (mlir::failed(pm.run(context))) {
    //     llvm::errs() << "Failed to run passes\n";
    //     return 1;
    // }
    
    return 0;    
}