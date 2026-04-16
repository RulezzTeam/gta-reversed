_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2294 | `0x7a9a87` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2295 | `0x7a9a87` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 2296 | `0x7a9a87` | **BRANCH** | `` | `(ram, 0x7a9a87, 1)` | Unconditional jump to target address |
| 2297 | `0x7a9a87` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x7a9a87` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000088b, 4), (unique, 0x1000088f, 4)` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x7a9a87` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000907, 4), (unique, 0x1000090b, 4)` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x7a9a87` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2301 | `0x7a9a87` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2302 | `0x7a9a87` | **COPY** | `(unique, 0x1000088f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 2303 | `0x7a9a87` | **COPY** | `(unique, 0x1000090b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2304 | `0x7a9a8b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000cb7, 4), (const, 0x3, 4)` | Bitwise AND |
| 2305 | `0x7a9a8b` | **COPY** | `(unique, 0x10000883, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2306 | `0x7a9a8b` | **COPY** | `(unique, 0x100008ff, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2307 | `0x7a9a8b` | **CAST** | `(unique, 0x10000cb7, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2308 | `0x7a9a8e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2309 | `0x7a9a8e` | **CBRANCH** | `` | `(ram, 0x7a9a90, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2310 | `0x7a9a8e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 2311 | `0x7a9a8e` | **INT_ADD** | `(unique, 0x10000cbf, 4)` | `(unique, 0x10000cbb, 4), (const, 0x1, 4)` | Integer addition |
| 2312 | `0x7a9a8e` | **INT_ADD** | `(unique, 0x10000cc7, 4)` | `(unique, 0x10000cc3, 4), (const, 0x1, 4)` | Integer addition |
| 2313 | `0x7a9a8e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000ccb, 4)` | Load value from memory address |
| 2314 | `0x7a9a8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ccf, 4), (unique, 0x12...` | Store value to memory address |
| 2315 | `0x7a9a8e` | **BRANCH** | `` | `(ram, 0x7a9a8e, 1)` | Unconditional jump to target address |
| 2316 | `0x7a9a8e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2317 | `0x7a9a8e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000883, 4), (unique, 0x10000887, 4)` | SSA phi-node: merge values from multiple contro... |
| 2318 | `0x7a9a8e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008ff, 4), (unique, 0x10000903, 4)` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x7a9a8e` | **COPY** | `(unique, 0x10000887, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2320 | `0x7a9a8e` | **COPY** | `(unique, 0x10000903, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 2321 | `0x7a9a8e` | **CAST** | `(unique, 0x10000cbb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2322 | `0x7a9a8e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000cbf, 4)` | Type cast without changing bit representation |
| 2323 | `0x7a9a8e` | **CAST** | `(unique, 0x10000cc3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2324 | `0x7a9a8e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000cc7, 4)` | Type cast without changing bit representation |
| 2325 | `0x7a9a8e` | **CAST** | `(unique, 0x10000ccb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2326 | `0x7a9a8e` | **CAST** | `(unique, 0x10000ccf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2327 | `0x7a9a90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 2328 | `0x7a9a95` | **INT_ADD** | `(unique, 0x10000cdb, 4)` | `(unique, 0x10000cd3, 4), (unique, 0x10000cd7, 4)` | Integer addition |
| 2329 | `0x7a9a95` | **CAST** | `(unique, 0x10000cd3, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 2330 | `0x7a9a95` | **CAST** | `(unique, 0x10000cd7, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 2331 | `0x7a9a95` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000cdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2332 | `0x7a9a9b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 2333 | `0x7a9a9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2334 | `0x7a9a9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2335 | `0x7a9a9e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2336 | `0x7a9aa2` | **CBRANCH** | `` | `(ram, 0x7a9a54, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2337 | `0x7a9aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2338 | `0x7a9aab` | **CBRANCH** | `` | `(ram, 0x7a9ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2339 | `0x7a9aab` | **COPY** | `(unique, 0x1000087f, 4)` | `(unique, 0x10000cdf, 4)` | Direct copy/assignment of a value |
| 2340 | `0x7a9aab` | **CAST** | `(unique, 0x10000cdf, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2341 | `0x7a9aad` | **COPY** | `(unique, 0x1000087b, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2342 | `0x7a9ab0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000087f, 4), (unique, 0x1000087b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2343 | `0x7a9ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2344 | `0x7a9ab2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2345 | `0x7a9ab5` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x10000ce3, 4), (const, 0x4, 4)` | Integer multiplication |
| 2346 | `0x7a9ab5` | **CAST** | `(unique, 0x10000ce3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2347 | `0x7a9ab8` | **INT_ADD** | `(unique, 0x10000ce7, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 2348 | `0x7a9ab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2349 | `0x7a9ab8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ce7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2350 | `0x7a9abb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2351 | `0x7a9abd` | **CBRANCH** | `` | `(ram, 0x7a9ac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2352 | `0x7a9ac1` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 2353 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x7a9ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2380 | `0x7a9ac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2381 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x7a9ac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x7a9ac6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2409 | `0x7a9acc` | **INT_ADD** | `(unique, 0x10000ceb, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 2410 | `0x7a9acc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2411 | `0x7a9acc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ceb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2412 | `0x7a9ad1` | **CALL** | `` | `(ram, 0x7b00be, 8)` | Direct function call |
| 2413 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x7a9ad1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2440 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2441 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2442 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2443 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2444 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2445 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2446 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2447 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2448 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2449 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2450 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2451 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2452 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2453 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2454 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2455 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2456 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2457 | `0x7a9ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2458 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2459 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2460 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2461 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2462 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2463 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2464 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2465 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2466 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2467 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2468 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2469 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2470 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2471 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2472 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2473 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2474 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2475 | `0x7a9adc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |