#include "mlir/Dialect/Bufferization/IR/BufferizableOpInterface.h"
#include "mlir/Pass/Pass.h"
#include "mlir/Dialect/Func/IR/FuncOps.h"

class BeginnerUnrollLoop : public mlir::PassWrapper<BeginnerUnrollLoop, mlir::OperationPass<mlir::func::FuncOp>> 
{
    void runOnOperation() override;

    mlir::StringRef getArgument() const final
    {
        return "xxxjoker-asd";
    }

    mlir::StringRef getDescription() const final
    {
        return "beginner pass to unroll loop";
    }
};