#include <iostream>

__global__ void helloFromGPU() {
    printf("Hello World from GPU!\n");
}

int main() {
    int deviceCount;
    cudaGetDeviceCount(&deviceCount);
    std::cout << "Found " << deviceCount << " CUDA devices." << std::endl;

    helloFromGPU<<<1, 5>>>();
    cudaDeviceSynchronize();
    return 0;
}