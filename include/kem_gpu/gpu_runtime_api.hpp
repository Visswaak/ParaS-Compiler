/**
 * Copyright (c) 2026 Centre for Development of Advanced Computing (C-DAC)
 *
 * This file is part of the ParaS Compiler, a component of the ParaS Ecosystem.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     https://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef __PARAS_GPU_RUNTIME_API_HPP__
#define __PARAS_GPU_RUNTIME_API_HPP__

#include "kem_gpu/gpu_utilities.hpp"

#if PARAS_HIP_BACKEND

#include <hip/hip_runtime.h>

#define parasError_t hipError_t
#define parasStream_t hipStream_t
#define parasEvent_t hipEvent_t
#define parasDeviceProp hipDeviceProp_t
#define parasPointerAttributes hipPointerAttribute_t
#define parasMemoryType hipMemoryType
#define parasSuccess hipSuccess
#define parasStreamNonBlocking hipStreamNonBlocking
#define parasEventDisableTiming hipEventDisableTiming
#define parasErrorNotReady hipErrorNotReady
#define parasMemcpyDefault hipMemcpyDefault
#define parasMemoryTypeHost hipMemoryTypeHost
#define parasMemoryTypeDevice hipMemoryTypeDevice
#define parasMemoryTypeManaged hipMemoryTypeManaged
#define parasGetErrorString hipGetErrorString
#define parasGetLastError hipGetLastError
#define parasSetDevice hipSetDevice
#define parasGetDevice hipGetDevice
#define parasGetDeviceProperties hipGetDeviceProperties
#define parasDeviceSynchronize hipDeviceSynchronize
#define parasStreamCreateWithFlags hipStreamCreateWithFlags
#define parasStreamSynchronize hipStreamSynchronize
#define parasStreamDestroy hipStreamDestroy
#define parasStreamQuery hipStreamQuery
#define parasStreamWaitEvent hipStreamWaitEvent
#define parasEventCreateWithFlags hipEventCreateWithFlags
#define parasEventRecord hipEventRecord
#define parasEventSynchronize hipEventSynchronize
#define parasEventQuery hipEventQuery
#define parasEventDestroy hipEventDestroy
#define parasMalloc hipMalloc
#define parasMallocManaged hipMallocManaged
#define parasMallocHost hipHostMalloc
#define parasFree hipFree
#define parasFreeHost hipHostFree
#define parasMemcpyAsync hipMemcpyAsync
#define parasMemcpy hipMemcpy
#define parasMemsetAsync hipMemsetAsync
#define parasMemcpyToSymbolAsync hipMemcpyToSymbolAsync
#define parasMemcpyHostToDevice hipMemcpyHostToDevice
#define PARAS_GPU_SYMBOL(x) HIP_SYMBOL(x)
#define parasPointerGetAttributes hipPointerGetAttributes
#ifndef CUDART_VERSION
#define CUDART_VERSION 12000
#endif

#elif PARAS_CUDA_BACKEND
#define PARAS_GPU_SYMBOL(x) x
#include <cuda_runtime.h>
#define parasError_t cudaError_t
#define parasStream_t cudaStream_t
#define parasEvent_t cudaEvent_t
#define parasDeviceProp cudaDeviceProp
#define parasPointerAttributes cudaPointerAttributes
#define parasMemoryType cudaMemoryType
#define parasSuccess cudaSuccess
#define parasStreamNonBlocking cudaStreamNonBlocking
#define parasEventDisableTiming cudaEventDisableTiming
#define parasErrorNotReady cudaErrorNotReady
#define parasMemcpyDefault cudaMemcpyDefault
#define parasMemoryTypeHost cudaMemoryTypeHost
#define parasMemoryTypeDevice cudaMemoryTypeDevice
#define parasMemoryTypeManaged cudaMemoryTypeManaged
#define parasGetErrorString cudaGetErrorString
#define parasGetLastError cudaGetLastError
#define parasSetDevice cudaSetDevice
#define parasGetDevice cudaGetDevice
#define parasGetDeviceProperties cudaGetDeviceProperties
#define parasDeviceSynchronize cudaDeviceSynchronize
#define parasStreamCreateWithFlags cudaStreamCreateWithFlags
#define parasStreamSynchronize cudaStreamSynchronize
#define parasStreamDestroy cudaStreamDestroy
#define parasStreamQuery cudaStreamQuery
#define parasStreamWaitEvent cudaStreamWaitEvent
#define parasEventCreateWithFlags cudaEventCreateWithFlags
#define parasEventRecord cudaEventRecord
#define parasEventSynchronize cudaEventSynchronize
#define parasEventQuery cudaEventQuery
#define parasEventDestroy cudaEventDestroy
#define parasMalloc cudaMalloc
#define parasMallocManaged cudaMallocManaged
#define parasMallocHost cudaMallocHost
#define parasFree cudaFree
#define parasFreeHost cudaFreeHost
#define parasMemcpyAsync cudaMemcpyAsync
#define parasMemcpy cudaMemcpy
#define parasMemsetAsync cudaMemsetAsync
#define parasMemcpyToSymbolAsync cudaMemcpyToSymbolAsync
#define parasMemcpyHostToDevice cudaMemcpyHostToDevice
#define PARAS_GPU_SYMBOL(x) x
#define parasPointerGetAttributes cudaPointerGetAttributes
#ifndef CUDART_VERSION
#define CUDART_VERSION 12000
#endif
#endif

#endif
