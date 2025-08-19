# mlir-beginner
Begineer Guide For MLIR

## Build
Build mlir-beginner as an external project in correspondence to LLVM. It is an in-memory build.
<pre>
cmake -G Ninja -B build-debug -DLLVM_ENABLE_PROJECTS=mlir -DCMAKE_BUILD_TYPE=Debug -DLLVM_ENABLE_ASSERTIONS=ON -DCMAKE_C_COMPILER=clang-cl -DCMAKE_CXX_COMPILER=clang-cl -DLLVM_TARGETS_TO_BUILD=host .\llvm-project\llvm\ -DLLVM_EXTERNAL_PROJECTS="mlir-beginner" -DLLVM_EXTERNAL_MLIR_BEGINNER_SOURCE_DIR="$PWD"

cmake --build .\build-debug\
</pre>

