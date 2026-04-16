_Part 4 of 7_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2293 | `0x52ab34` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x52ab34` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x52ab34` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x52ab34` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c2d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2297 | `0x52ab39` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 2298 | `0x52ab39` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 2299 | `0x52ab3f` | **INT_ADD** | `(unique, 0x10000c37, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2300 | `0x52ab3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2301 | `0x52ab3f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2302 | `0x52ab3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2303 | `0x52ab43` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2304 | `0x52ab49` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 2305 | `0x52ab49` | **INT_ADD** | `(unique, 0x10000c3b, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2306 | `0x52ab49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2307 | `0x52ab49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2308 | `0x52ab49` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2309 | `0x52ab50` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 2310 | `0x52ab50` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2311 | `0x52ab5a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 2312 | `0x52ab5a` | **INT_ADD** | `(unique, 0x10000c3f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2313 | `0x52ab5a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2314 | `0x52ab63` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2315 | `0x52ab66` | **CBRANCH** | `` | `(ram, 0x52ab70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2316 | `0x52ab68` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 2317 | `0x52ab68` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 2318 | `0x52ab6e` | **BRANCH** | `` | `(ram, 0x52ab89, 1)` | Unconditional jump to target address |
| | | | | | |
| 2319 | `0x52ab70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2320 | `0x52ab70` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 2321 | `0x52ab72` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 2322 | `0x52ab72` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 2323 | `0x52ab7a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 2324 | `0x52ab81` | **CBRANCH** | `` | `(ram, 0x52ab89, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2325 | `0x52ab83` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 2326 | `0x52ab83` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2327 | `0x52ab89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2328 | `0x52ab89` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2329 | `0x52ab89` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 2330 | `0x52ab89` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2331 | `0x52ab8b` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 2332 | `0x52ab8d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc46c, 4)` | P-code operation |
| | | | | | |
| 2333 | `0x52ab93` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 2334 | `0x52ab93` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2335 | `0x52ab99` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 2336 | `0x52aba0` | **CBRANCH** | `` | `(ram, 0x52abab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2337 | `0x52aba2` | **INT_ADD** | `(unique, 0x10000c43, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 2338 | `0x52aba2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2339 | `0x52aba2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2340 | `0x52aba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2341 | `0x52aba2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2342 | `0x52aba9` | **CBRANCH** | `` | `(ram, 0x52abad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2343 | `0x52aba9` | **COPY** | `(unique, 0x100008d8, 1)` | `(unique, 0x10000789, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2344 | `0x52abab` | **COPY** | `(unique, 0x10000788, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2345 | `0x52abad` | **MULTIEQUAL** | `(unique, 0x10000787, 1)` | `(unique, 0x100008d8, 1), (unique, 0x10000788, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2346 | `0x52abb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2347 | `0x52abb4` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 2348 | `0x52abbb` | **CBRANCH** | `` | `(ram, 0x52abcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2349 | `0x52abbd` | **COPY** | `(unique, 0x10000786, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2350 | `0x52abbf` | **INT_ADD** | `(unique, 0x10000c47, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 2351 | `0x52abbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 2352 | `0x52abbf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x52abbf` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x52abbf` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x52abbf` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x52abbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2366 | `0x52abc3` | **BRANCH** | `` | `(ram, 0x52abcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 2367 | `0x52abc5` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 2368 | `0x52abcc` | **INT_ADD** | `(unique, 0x10000c4b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2369 | `0x52abcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2370 | `0x52abcc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2371 | `0x52abcc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x52abcc` | **MULTIEQUAL** | `(unique, 0x10000785, 1)` | `(unique, 0x1000078a, 1), (unique, 0x10000787, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x52abcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2392 | `0x52abd0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2393 | `0x52abd6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 2394 | `0x52abd9` | **INT_ADD** | `(unique, 0x10000c4f, 4)` | `(unique, 0x6c00, 4), (const, 0x180, 4)` | Integer addition |
| 2395 | `0x52abd9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2396 | `0x52abd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2397 | `0x52abe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2398 | `0x52abe4` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2399 | `0x52abe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2400 | `0x52abea` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2401 | `0x52abec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2402 | `0x52abf0` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2403 | `0x52abf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2404 | `0x52abf6` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2405 | `0x52abf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2406 | `0x52abfc` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2407 | `0x52abfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2408 | `0x52ac02` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2409 | `0x52ac04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2410 | `0x52ac08` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2411 | `0x52ac0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2412 | `0x52ac0e` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2413 | `0x52ac10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2414 | `0x52ac14` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2415 | `0x52ac16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2416 | `0x52ac1a` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2417 | `0x52ac1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2418 | `0x52ac20` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2419 | `0x52ac22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2420 | `0x52ac26` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2421 | `0x52ac28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2422 | `0x52ac2c` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2423 | `0x52ac2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2424 | `0x52ac32` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2425 | `0x52ac34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2426 | `0x52ac38` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2427 | `0x52ac3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2428 | `0x52ac3e` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2429 | `0x52ac40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2430 | `0x52ac44` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2431 | `0x52ac46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2432 | `0x52ac4a` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2433 | `0x52ac4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2434 | `0x52ac50` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2435 | `0x52ac54` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (unique, 0x10000785, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2436 | `0x52ac5c` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (unique, 0x100007cd, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2437 | `0x52ac62` | **INT_ADD** | `(unique, 0x10000c53, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 2438 | `0x52ac62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2439 | `0x52ac62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2440 | `0x52ac65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2441 | `0x52ac67` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2442 | `0x52ac6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2443 | `0x52ac71` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2444 | `0x52ac73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2445 | `0x52ac77` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2446 | `0x52ac79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2447 | `0x52ac7d` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2448 | `0x52ac7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2449 | `0x52ac83` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2450 | `0x52ac85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2451 | `0x52ac89` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2452 | `0x52ac8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2453 | `0x52ac8f` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2454 | `0x52ac91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2455 | `0x52ac95` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2456 | `0x52ac97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2457 | `0x52ac9b` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2458 | `0x52ac9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2459 | `0x52aca1` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2460 | `0x52aca3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2461 | `0x52aca7` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2462 | `0x52aca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2463 | `0x52acad` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2464 | `0x52acaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2465 | `0x52acb3` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2466 | `0x52acb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2467 | `0x52acb9` | **CBRANCH** | `` | `(ram, 0x52acef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2468 | `0x52acbb` | **INT_ADD** | `(unique, 0x10000c57, 4)` | `(unique, 0x6c00, 4), (const, 0x308, 4)` | Integer addition |
| 2469 | `0x52acbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2470 | `0x52acbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2471 | `0x52acc1` | **INT_ADD** | `(unique, 0x10000c5b, 4)` | `(unique, 0x6c00, 4), (const, 0x304, 4)` | Integer addition |
| 2472 | `0x52acc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2473 | `0x52acc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2474 | `0x52acc9` | **CALL** | `(unique, 0x10000c5f, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2475 | `0x52acc9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x52acc9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x52acc9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x52acc9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x52acc9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x52acc9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x52acc9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x52acc9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x52acc9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x52acc9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x52acc9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x52acc9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x52acc9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x52acc9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x52acc9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x52acc9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x52acc9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x52acc9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x52acc9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c5f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2494 | `0x52acce` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 2495 | `0x52acce` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 2496 | `0x52acd4` | **INT_ADD** | `(unique, 0x10000c69, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 2497 | `0x52acd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2498 | `0x52acd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2499 | `0x52acdd` | **INT_ADD** | `(unique, 0x10000c6d, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 2500 | `0x52acdd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2501 | `0x52acdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2502 | `0x52acdd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x52acdd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x52acdd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x52acdd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x52acdd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x52acdd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x52acdd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x52acdd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x52acdd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x52acdd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x52acdd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x52acdd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x52acdd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x52acdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2516 | `0x52ace3` | **INT_ADD** | `(unique, 0x10000c71, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 2517 | `0x52ace3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2518 | `0x52ace3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2519 | `0x52ace9` | **INT_ADD** | `(unique, 0x10000c75, 4)` | `(unique, 0x17200, 4), (const, 0x55c, 4)` | Integer addition |
| 2520 | `0x52ace9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2521 | `0x52ace9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2522 | `0x52ace9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x52ace9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x52ace9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x52ace9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x52ace9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x52ace9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x52ace9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x52ace9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x52ace9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x52ace9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x52ace9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x52ace9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x52ace9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x52ace9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2536 | `0x52acef` | **INT_ADD** | `(unique, 0x10000c79, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2537 | `0x52acef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2538 | `0x52acef` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2539 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2540 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2541 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2542 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2543 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2544 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2545 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 2546 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2547 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2548 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 2549 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2550 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2551 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 2552 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2553 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2554 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2555 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2556 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2557 | `0x52acef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2558 | `0x52acf3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2559 | `0x52acf9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 2560 | `0x52acfb` | **INT_ADD** | `(unique, 0x10000c7d, 4)` | `(register, 0x18, 4), (const, 0x37, 4)` | Integer addition |
| 2561 | `0x52acfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 2562 | `0x52acfb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x52acfb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x52acfb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x52acfb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x52acfb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x52acfb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x52acfb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x52acfb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x52acfb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x52acfb` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x52acfb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x52acfb` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x52acfb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x52acfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2576 | `0x52acff` | **INT_ADD** | `(unique, 0x10000c81, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 2577 | `0x52acff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2578 | `0x52acff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| 2579 | `0x52acff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2580 | `0x52ad07` | **COPY** | `(stack, 0x10, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2581 | `0x52ad0c` | **CBRANCH** | `` | `(ram, 0x52ad98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2582 | `0x52ad14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2583 | `0x52ad14` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x52ad14` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x52ad14` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x52ad14` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x52ad14` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x52ad14` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x52ad14` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x52ad14` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x52ad14` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x52ad14` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x52ad14` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x52ad14` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x52ad14` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x52ad14` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x52ad14` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x52ad14` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x52ad14` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x52ad14` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2601 | `0x52ad19` | **INT_ADD** | `(unique, 0x10000c97, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2602 | `0x52ad19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2603 | `0x52ad19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2604 | `0x52ad1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2605 | `0x52ad21` | **CBRANCH** | `` | `(ram, 0x52ad28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2606 | `0x52ad23` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2607 | `0x52ad26` | **BRANCH** | `` | `(ram, 0x52ad2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2608 | `0x52ad28` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2609 | `0x52ad2b` | **INT_ADD** | `(unique, 0x10000c9b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2610 | `0x52ad2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2611 | `0x52ad2b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2612 | `0x52ad2b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x52ad2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2614 | `0x52ad2f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2615 | `0x52ad36` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x310, 4)` | Integer addition |
| 2616 | `0x52ad36` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 2617 | `0x52ad3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2618 | `0x52ad43` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7d00,...` | Direct function call |
| 2619 | `0x52ad43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x52ad43` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x52ad43` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x52ad43` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x52ad43` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x52ad43` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x52ad43` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x52ad43` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x52ad43` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2637 | `0x52ad4f` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2638 | `0x52ad57` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2639 | `0x52ad57` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x52ad57` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x52ad57` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x52ad57` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x52ad57` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x52ad57` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x52ad57` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x52ad57` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x52ad57` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2657 | `0x52ad66` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2658 | `0x52ad6e` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2659 | `0x52ad76` | **CALL** | `(unique, 0x10000c9f, 10)` | `(ram, 0x53cc70, 8), (const, 0x3a83126f, 4), (const, 0x3f8...` | Direct function call |
| 2660 | `0x52ad76` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x52ad76` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x52ad76` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x52ad76` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x52ad76` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x52ad76` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x52ad76` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x52ad76` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x52ad76` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x52ad76` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x114c, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x52ad76` | **COPY** | `(unique, 0x100008aa, 2)` | `(register, 0xa, 2)` | Direct copy/assignment of a value |
| 2680 | `0x52ad76` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c9f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2681 | `0x52ad7b` | **INT_ADD** | `(unique, 0x10000ca9, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2682 | `0x52ad7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2683 | `0x52ad7b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2684 | `0x52ad7b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 2685 | `0x52ad7b` | **MULTIEQUAL** | `(register, 0xa, 2)` | `(unique, 0x100008aa, 2), (unique, 0x100008ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 2686 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2687 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2688 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2689 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2691 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x52ad7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2705 | `0x52ad7f` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 2706 | `0x52ad89` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2707 | `0x52ad8f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x210, 4)` | Integer addition |
| 2708 | `0x52ad8f` | **INT_ADD** | `(unique, 0x10000cad, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2709 | `0x52ad8f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2710 | `0x52ad8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2711 | `0x52ad8f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x52ad8f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1167, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x52ad8f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000cad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2725 | `0x52ad96` | **BRANCH** | `` | `(ram, 0x52add6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2726 | `0x52ad98` | **INT_ADD** | `(unique, 0x10000c85, 4)` | `(register, 0x0, 4), (const, 0x308, 4)` | Integer addition |
| 2727 | `0x52ad98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2728 | `0x52ad98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2729 | `0x52ad9e` | **INT_ADD** | `(unique, 0x10000c89, 4)` | `(register, 0x0, 4), (const, 0x304, 4)` | Integer addition |
| 2730 | `0x52ad9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2731 | `0x52ad9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2732 | `0x52ada6` | **CALL** | `(unique, 0x10000c8d, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2733 | `0x52ada6` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x52ada6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x52ada6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x52ada6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x52ada6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x52ada6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x52ada6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x52ada6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x52ada6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x52ada6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x52ada6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c8d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2753 | `0x52adab` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 2754 | `0x52adab` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2755 | `0x52adb1` | **BRANCH** | `` | `(ram, 0x52ad7b, 1)` | Unconditional jump to target address |
| 2756 | `0x52adb1` | **COPY** | `(unique, 0x100008ac, 2)` | `(register, 0xa, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2757 | `0x52adb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x26, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2758 | `0x52adb7` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2759 | `0x52adb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x20, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2760 | `0x52adbd` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2761 | `0x52adbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x21, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2762 | `0x52adc3` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2763 | `0x52adc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2764 | `0x52adc9` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2765 | `0x52adcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| 2766 | `0x52adcb` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2767 | `0x52adcf` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2768 | `0x52adcf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2769 | `0x52adcf` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2770 | `0x52add1` | **COPY** | `(stack, 0x10, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2771 | `0x52add6` | **INT_ADD** | `(unique, 0x10000cb1, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2772 | `0x52add6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2773 | `0x52add6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2774 | `0x52add6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2778 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2784 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2786 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 2788 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2789 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2790 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2791 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2792 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2793 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2794 | `0x52add6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2795 | `0x52adda` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2796 | `0x52ade0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 2797 | `0x52ade0` | **INT_ADD** | `(unique, 0x10000cb5, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2798 | `0x52ade0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2799 | `0x52ade0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000cb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2800 | `0x52ade8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 2801 | `0x52ade8` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2802 | `0x52adeb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 2803 | `0x52adee` | **CBRANCH** | `` | `(ram, 0x52adff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2804 | `0x52adf0` | **INT_ADD** | `(unique, 0x10000cb9, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 2805 | `0x52adf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2806 | `0x52adf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2807 | `0x52adf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2808 | `0x52adf8` | **CBRANCH** | `` | `(ram, 0x52adff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2809 | `0x52adfa` | **COPY** | `(stack, 0x10, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2810 | `0x52adff` | **INT_ADD** | `(unique, 0x10000cbd, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 2811 | `0x52adff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2812 | `0x52adff` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| 2813 | `0x52adff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2814 | `0x52ae02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2815 | `0x52ae04` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2816 | `0x52ae0a` | **INT_ADD** | `(unique, 0x10000cc1, 4)` | `(register, 0x18, 4), (const, 0x81c, 4)` | Integer addition |
| 2817 | `0x52ae0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2818 | `0x52ae0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2819 | `0x52ae10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2820 | `0x52ae12` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2821 | `0x52ae14` | **INT_ADD** | `(unique, 0x10000cc5, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 2822 | `0x52ae14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2823 | `0x52ae14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2824 | `0x52ae17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2825 | `0x52ae19` | **CBRANCH** | `` | `(ram, 0x52ae23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2826 | `0x52ae1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2827 | `0x52ae1d` | **CBRANCH** | `` | `(ram, 0x52ae23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2828 | `0x52ae1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2829 | `0x52ae21` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2830 | `0x52ae23` | **INT_ADD** | `(unique, 0x10000cc9, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 2831 | `0x52ae23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2832 | `0x52ae23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2833 | `0x52ae29` | **INT_ADD** | `(unique, 0x10000ccd, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 2834 | `0x52ae29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2835 | `0x52ae29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ccd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2836 | `0x52ae2c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2837 | `0x52ae2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2838 | `0x52ae32` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2839 | `0x52ae34` | **INT_ADD** | `(unique, 0x10000cd1, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 2840 | `0x52ae34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2841 | `0x52ae34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 2842 | `0x52ae34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2843 | `0x52ae3a` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2844 | `0x52ae3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2845 | `0x52ae3f` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2846 | `0x52ae41` | **COPY** | `(stack, 0x10, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2847 | `0x52ae46` | **INT_ADD** | `(unique, 0x10000cd5, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 2848 | `0x52ae46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2849 | `0x52ae46` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2850 | `0x52ae46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2851 | `0x52ae4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2852 | `0x52ae4e` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2853 | `0x52ae50` | **INT_ADD** | `(unique, 0x10000cd9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2854 | `0x52ae50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2855 | `0x52ae50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2856 | `0x52ae53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2857 | `0x52ae55` | **CBRANCH** | `` | `(ram, 0x52ae5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2858 | `0x52ae57` | **INT_ADD** | `(unique, 0x10000ce1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2859 | `0x52ae57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ce1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2860 | `0x52ae5a` | **BRANCH** | `` | `(ram, 0x52ae5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 2861 | `0x52ae5c` | **INT_ADD** | `(unique, 0x10000cdd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2862 | `0x52ae5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2863 | `0x52ae5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2864 | `0x52ae5f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2865 | `0x52ae61` | **INT_ADD** | `(unique, 0x10000ce5, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 2866 | `0x52ae61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2867 | `0x52ae61` | **FLOAT_SUB** | `(unique, 0x1000046f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2868 | `0x52ae61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ce5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2869 | `0x52ae67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2870 | `0x52ae67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2871 | `0x52ae6a` | **INT_ADD** | `(unique, 0x10000ce9, 4)` | `(register, 0x18, 4), (const, 0x870, 4)` | Integer addition |
| 2872 | `0x52ae6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2873 | `0x52ae6a` | **FLOAT_SUB** | `(unique, 0x100004bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2874 | `0x52ae6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ce9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2875 | `0x52ae70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2876 | `0x52ae70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2877 | `0x52ae73` | **INT_ADD** | `(unique, 0x10000ced, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2878 | `0x52ae73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2879 | `0x52ae73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ced, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2880 | `0x52ae76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2881 | `0x52ae78` | **INT_ADD** | `(unique, 0x10000cf1, 4)` | `(register, 0x18, 4), (const, 0x874, 4)` | Integer addition |
| 2882 | `0x52ae78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2883 | `0x52ae78` | **FLOAT_SUB** | `(unique, 0x100004ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2884 | `0x52ae78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cf1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2885 | `0x52ae7e` | **CBRANCH** | `` | `(ram, 0x52ae85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2886 | `0x52ae80` | **INT_ADD** | `(unique, 0x10000cf9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2887 | `0x52ae80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cf9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2888 | `0x52ae83` | **BRANCH** | `` | `(ram, 0x52ae88, 1)` | Unconditional jump to target address |
| | | | | | |
| 2889 | `0x52ae85` | **INT_ADD** | `(unique, 0x10000cf5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2890 | `0x52ae85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2891 | `0x52ae88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2892 | `0x52ae88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2893 | `0x52ae8a` | **INT_ADD** | `(unique, 0x10000cfd, 4)` | `(unique, 0x6c00, 4), (const, 0x310, 4)` | Integer addition |
| 2894 | `0x52ae8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2895 | `0x52ae8a` | **FLOAT_SUB** | `(unique, 0x1000051f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2896 | `0x52ae8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cfd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2897 | `0x52ae90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2898 | `0x52ae90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2899 | `0x52ae93` | **INT_ADD** | `(unique, 0x10000d01, 4)` | `(unique, 0x6c00, 4), (const, 0x314, 4)` | Integer addition |
| 2900 | `0x52ae93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2901 | `0x52ae93` | **FLOAT_SUB** | `(unique, 0x100004d3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2902 | `0x52ae93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2903 | `0x52ae99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2904 | `0x52ae99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2905 | `0x52ae9c` | **INT_ADD** | `(unique, 0x10000d05, 4)` | `(unique, 0x6c00, 4), (const, 0x318, 4)` | Integer addition |
| 2906 | `0x52ae9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2907 | `0x52ae9c` | **FLOAT_SUB** | `(unique, 0x10000507, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2908 | `0x52ae9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2909 | `0x52aea4` | **FLOAT_MULT** | `(unique, 0x10000487, 4)` | `(unique, 0x1000051f, 4), (unique, 0x1000046f, 4)` | Floating-point multiplication |
| | | | | | |
| 2910 | `0x52aea8` | **FLOAT_MULT** | `(unique, 0x100004df, 4)` | `(unique, 0x10000507, 4), (unique, 0x100004ef, 4)` | Floating-point multiplication |
| | | | | | |
| 2911 | `0x52aeaa` | **FLOAT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x100004df, 4), (unique, 0x10000487, 4)` | Floating-point addition |
| | | | | | |
| 2912 | `0x52aeac` | **FLOAT_MULT** | `(unique, 0x100004a7, 4)` | `(unique, 0x100004d3, 4), (unique, 0x100004bf, 4)` | Floating-point multiplication |
| | | | | | |
| 2913 | `0x52aeae` | **FLOAT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x100004a7, 4), (unique, 0x10000493, 4)` | Floating-point addition |
| | | | | | |
| 2914 | `0x52aeb0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000049b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2915 | `0x52aec1` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2916 | `0x52aec3` | **COPY** | `(stack, 0x10, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2917 | `0x52aec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 2918 | `0x52aec8` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1), (stack, 0x10, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2919 | `0x52aecb` | **CBRANCH** | `` | `(ram, 0x52aedc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2920 | `0x52aecd` | **INT_ADD** | `(unique, 0x10000d09, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 2921 | `0x52aecd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2922 | `0x52aecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2923 | `0x52aed0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2924 | `0x52aed6` | **CBRANCH** | `` | `(ram, 0x52af23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2925 | `0x52aed8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2926 | `0x52aeda` | **CBRANCH** | `` | `(ram, 0x52af2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2927 | `0x52aedc` | **INT_ADD** | `(unique, 0x10000db1, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 2928 | `0x52aedc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2929 | `0x52aedc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2930 | `0x52aedf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2931 | `0x52aee1` | **CBRANCH** | `` | `(ram, 0x52b1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2932 | `0x52aee7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2933 | `0x52aeea` | **CBRANCH** | `` | `(ram, 0x52b1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2934 | `0x52aef0` | **INT_ADD** | `(unique, 0x10000dc1, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 2935 | `0x52aef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2936 | `0x52aef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2937 | `0x52aef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2938 | `0x52aef5` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2939 | `0x52aefb` | **INT_ADD** | `(unique, 0x10000dc5, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 2940 | `0x52aefb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2941 | `0x52aefb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2942 | `0x52aefe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2943 | `0x52af00` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2944 | `0x52af08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2945 | `0x52af08` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x52af08` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x52af08` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x52af08` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x52af08` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x52af08` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x52af08` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x52af08` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x52af08` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x52af08` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x52af08` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x52af08` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x52af08` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x52af08` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x52af08` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x52af08` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x52af08` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x52af08` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2963 | `0x52af0d` | **INT_ADD** | `(unique, 0x10000dc9, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2964 | `0x52af0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2965 | `0x52af0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2966 | `0x52af13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2967 | `0x52af15` | **CBRANCH** | `` | `(ram, 0x52b110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2968 | `0x52af1b` | **INT_ADD** | `(unique, 0x10000dd1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2969 | `0x52af1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2970 | `0x52af1e` | **BRANCH** | `` | `(ram, 0x52b113, 1)` | Unconditional jump to target address |
| | | | | | |
| 2971 | `0x52af23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2972 | `0x52af25` | **CBRANCH** | `` | `(ram, 0x52b0f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2973 | `0x52af2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2974 | `0x52af2d` | **CBRANCH** | `` | `(ram, 0x52af36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2975 | `0x52af2f` | **INT_ADD** | `(unique, 0x10000d11, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 2976 | `0x52af2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2977 | `0x52af2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2978 | `0x52af32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2979 | `0x52af34` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2980 | `0x52af36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2981 | `0x52af3a` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2982 | `0x52af3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2983 | `0x52af40` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2984 | `0x52af42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2985 | `0x52af46` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2986 | `0x52af48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2987 | `0x52af4c` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2988 | `0x52af4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2989 | `0x52af52` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2990 | `0x52af54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2991 | `0x52af58` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2992 | `0x52af5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2993 | `0x52af5e` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2994 | `0x52af60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2995 | `0x52af64` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2996 | `0x52af66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2997 | `0x52af6a` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2998 | `0x52af6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x23, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2999 | `0x52af70` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3000 | `0x52af77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3001 | `0x52af79` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3002 | `0x52af7d` | **CALL** | `` | `(ram, 0x50bd40, 8)` | Direct function call |
| 3003 | `0x52af7d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x52af7d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x52af7d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)