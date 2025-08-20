#include "BeginnerUnrollLoop.h"
#include "mlir/Dialect/Affine/IR/AffineOps.h"
#include "mlir/Dialect/Affine/LoopUtils.h"

void BeginnerUnrollLoop::runOnOperation() {
    // Implementation of the loop unrolling pass goes here.
    getOperation()->walk([&](mlir::affine::AffineForOp op) {
        if (mlir::failed(mlir::affine::loopUnrollFull(op)))
        {
            op.emitError("Failed to unroll loop");
            signalPassFailure();
        }
    });
}
