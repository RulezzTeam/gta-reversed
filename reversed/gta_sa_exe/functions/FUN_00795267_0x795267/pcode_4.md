_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2354 | `0x795bac` | **CBRANCH** | `` | `(ram, 0x7958b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2355 | `0x795bb5` | **INT_ADD** | `(unique, 0x10002a29, 4)` | `(unique, 0x10002a25, 4), (const, 0x8, 4)` | Integer addition |
| 2356 | `0x795bb5` | **CAST** | `(unique, 0x10002a25, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2357 | `0x795bb5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2358 | `0x795bb8` | **COPY** | `(unique, 0x100021a5, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2359 | `0x795bba` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2360 | `0x795bba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x795bba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100021a5, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x795bba` | **MULTIEQUAL** | `(unique, 0x10000dc0, 8)` | `(unique, 0x10000e18, 8), (unique, 0x10000dd8, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2363 | `0x795bbc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2364 | `0x795bbf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 2365 | `0x795bbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2366 | `0x795bc2` | **FLOAT_MULT** | `(unique, 0x10000de0, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| | | | | | |
| 2367 | `0x795bc4` | **FLOAT_ADD** | `(unique, 0x10000dd8, 8)` | `(unique, 0x10000de0, 8), (unique, 0x10000dc0, 8)` | Floating-point addition |
| | | | | | |
| 2368 | `0x795bc8` | **CBRANCH** | `` | `(ram, 0x795bba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2369 | `0x795bcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2370 | `0x795bd1` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2371 | `0x795be0` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc...` | Integer subtraction |
| | | | | | |
| 2372 | `0x795be2` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100029ed, 4)` | Integer subtraction |
| 2373 | `0x795be2` | **CAST** | `(unique, 0x100029ed, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2374 | `0x795be6` | **INT_ADD** | `(unique, 0x100029f5, 4)` | `(unique, 0x100029f1, 4), (const, 0x8, 4)` | Integer addition |
| 2375 | `0x795be6` | **CAST** | `(unique, 0x100029f1, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2376 | `0x795be6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2377 | `0x795be9` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100029f9, 4), (unique, 0x100029fd, 4)` | Integer subtraction |
| 2378 | `0x795be9` | **CAST** | `(unique, 0x100029f9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2379 | `0x795be9` | **CAST** | `(unique, 0x100029fd, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2380 | `0x795bee` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x10002a01, 4)` | Direct copy/assignment of a value |
| 2381 | `0x795bee` | **CAST** | `(unique, 0x10002a01, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2382 | `0x795bf1` | **INT_ADD** | `(unique, 0x10002a09, 4)` | `(register, 0x1c, 4), (unique, 0x10002a05, 4)` | Integer addition |
| 2383 | `0x795bf1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x795bf1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x795bf1` | **CAST** | `(unique, 0x10002a05, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2386 | `0x795bf1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002a09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2387 | `0x795bf4` | **INT_ADD** | `(unique, 0x10002a11, 4)` | `(unique, 0x10002a0d, 4), (register, 0x8, 4)` | Integer addition |
| 2388 | `0x795bf4` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2389 | `0x795bf4` | **CAST** | `(unique, 0x10002a0d, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 2390 | `0x795bf4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2391 | `0x795bf7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2392 | `0x795bf7` | **FLOAT_SUB** | `(unique, 0x100011a0, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 2393 | `0x795bf9` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2394 | `0x795bf9` | **FLOAT_MULT** | `(unique, 0x100011a8, 8)` | `(unique, 0x100011a0, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| | | | | | |
| 2395 | `0x795bfb` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2396 | `0x795bfb` | **FLOAT_ADD** | `(unique, 0x100011b0, 8)` | `(unique, 0x100011a8, 8), (unique, 0xaa00, 8)` | Floating-point addition |
| | | | | | |
| 2397 | `0x795bfd` | **INT_ADD** | `(unique, 0x10002a19, 4)` | `(unique, 0x10002a15, 4), (register, 0xc, 4)` | Integer addition |
| 2398 | `0x795bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100011...` | Store value to memory address |
| 2399 | `0x795bfd` | **CAST** | `(unique, 0x10002a15, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2400 | `0x795bfd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2401 | `0x795c00` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2402 | `0x795c03` | **INT_SUB** | `(unique, 0x10002a21, 4)` | `(unique, 0x10002a1d, 4), (const, 0x1, 4)` | Integer subtraction |
| 2403 | `0x795c03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2404 | `0x795c03` | **CAST** | `(unique, 0x10002a1d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2405 | `0x795c03` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10002a21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2406 | `0x795c06` | **CBRANCH** | `` | `(ram, 0x795bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2407 | `0x795c12` | **INT_ADD** | `(unique, 0x100029a3, 4)` | `(unique, 0x1000299f, 4), (const, 0x8, 4)` | Integer addition |
| 2408 | `0x795c12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ff0000...` | Store value to memory address |
| 2409 | `0x795c12` | **CAST** | `(unique, 0x1000299f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2410 | `0x795c12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2411 | `0x795c17` | **INT_ADD** | `(unique, 0x100029ab, 4)` | `(unique, 0x100029a7, 4), (const, 0x18, 4)` | Integer addition |
| 2412 | `0x795c17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 2413 | `0x795c17` | **CAST** | `(unique, 0x100029a7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2414 | `0x795c17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2415 | `0x795c1c` | **INT_ADD** | `(unique, 0x100029b3, 4)` | `(unique, 0x100029af, 4), (const, 0x28, 4)` | Integer addition |
| 2416 | `0x795c1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 2417 | `0x795c1c` | **CAST** | `(unique, 0x100029af, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2418 | `0x795c1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2419 | `0x795c21` | **INT_ADD** | `(unique, 0x100029bb, 4)` | `(unique, 0x100029b7, 4), (const, 0x38, 4)` | Integer addition |
| 2420 | `0x795c21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ff0000...` | Store value to memory address |
| 2421 | `0x795c21` | **CAST** | `(unique, 0x100029b7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2422 | `0x795c21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2423 | `0x795c24` | **INT_ADD** | `(unique, 0x100029c3, 4)` | `(unique, 0x100029bf, 4), (const, 0x8, 4)` | Integer addition |
| 2424 | `0x795c24` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2425 | `0x795c24` | **CAST** | `(unique, 0x100029bf, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2426 | `0x795c24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2427 | `0x795c2f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 8), (unique, 0xaa00, 8)` | Floating-point less-than |
| | | | | | |
| 2428 | `0x795c32` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2429 | `0x795c38` | **INT_ADD** | `(unique, 0x100029cb, 4)` | `(unique, 0x100029c7, 4), (const, 0x8, 4)` | Integer addition |
| 2430 | `0x795c38` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2431 | `0x795c38` | **CAST** | `(unique, 0x100029c7, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2432 | `0x795c38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2433 | `0x795c3e` | **INT_ADD** | `(unique, 0x100029d3, 4)` | `(unique, 0x100029cf, 4), (const, 0x18, 4)` | Integer addition |
| 2434 | `0x795c3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 2435 | `0x795c3e` | **CAST** | `(unique, 0x100029cf, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2436 | `0x795c3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2437 | `0x795c41` | **INT_ADD** | `(unique, 0x100029d7, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer addition |
| 2438 | `0x795c41` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2439 | `0x795c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2440 | `0x795c4c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 8), (unique, 0xaa00, 8)` | Floating-point less-than |
| | | | | | |
| 2441 | `0x795c4f` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2442 | `0x795c5e` | **CALL** | `(unique, 0x100029db, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 2443 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x795c5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x795c5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x795c5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1733, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x795c5e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100029db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2467 | `0x795c63` | **INT_ADD** | `(unique, 0x100029e9, 4)` | `(unique, 0x100029e5, 4), (const, 0x28, 4)` | Integer addition |
| 2468 | `0x795c63` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 2469 | `0x795c63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 2470 | `0x795c63` | **CAST** | `(unique, 0x100029e5, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2471 | `0x795c63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2472 | `0x795c66` | **BRANCH** | `` | `(ram, 0x796413, 1)` | Unconditional jump to target address |
| 2473 | `0x795c66` | **COPY** | `(unique, 0x1000214d, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 2474 | `0x795c66` | **COPY** | `(unique, 0x1000243d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2475 | `0x795c6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2476 | `0x795c6d` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2477 | `0x795c79` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x1000297b, 4), (unique, 0x1000297f, 4)` | Integer subtraction |
| 2478 | `0x795c79` | **CAST** | `(unique, 0x1000297b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2479 | `0x795c79` | **CAST** | `(unique, 0x1000297f, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2480 | `0x795c7c` | **INT_ADD** | `(unique, 0x10002987, 4)` | `(unique, 0x10002983, 4), (const, 0x8, 4)` | Integer addition |
| 2481 | `0x795c7c` | **CAST** | `(unique, 0x10002983, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2482 | `0x795c7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2483 | `0x795c7f` | **COPY** | `(unique, 0x100022a5, 4)` | `(unique, 0x1000298b, 4)` | Direct copy/assignment of a value |
| 2484 | `0x795c7f` | **CAST** | `(unique, 0x1000298b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2485 | `0x795c82` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2486 | `0x795c82` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000248d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x795c82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2494 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2498 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2500 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2502 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2504 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2506 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100022a5, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2508 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x795c82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2512 | `0x795c84` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| 2513 | `0x795c84` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 2514 | `0x795c8c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2515 | `0x795c8f` | **CBRANCH** | `` | `(ram, 0x795cad, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 2516 | `0x795c8f` | **COPY** | `(unique, 0x100021ed, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2517 | `0x795c9b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2518 | `0x795ca2` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 2519 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x795ca2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x795ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x795ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x795ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x795ca2` | **COPY** | `(unique, 0x10001e40, 4)` | `(const, 0x87ecc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2544 | `0x795caa` | **COPY** | `(unique, 0x100021f1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2545 | `0x795cad` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100021ed, 4), (unique, 0x100021f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2546 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2547 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2548 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2549 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2550 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2551 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2552 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2553 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2554 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2555 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2556 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2557 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2558 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2559 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2560 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2561 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2562 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2563 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2564 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2565 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2566 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2567 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2568 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2569 | `0x795cad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2570 | `0x795cb2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 2571 | `0x795cb4` | **FLOAT_MULT** | `(unique, 0x10001288, 8)` | `(unique, 0xaa00, 8), (const, 0x3fe62e42fefa39ef, 8)` | Floating-point multiplication |
| | | | | | |
| 2572 | `0x795cb6` | **INT_ADD** | `(unique, 0x10002993, 4)` | `(unique, 0x1000298f, 4), (unique, 0xa300, 4)` | Integer addition |
| 2573 | `0x795cb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100012...` | Store value to memory address |
| 2574 | `0x795cb6` | **CAST** | `(unique, 0x1000298f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2575 | `0x795cb6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002993, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2576 | `0x795cb9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2577 | `0x795cbc` | **INT_SUB** | `(unique, 0x1000299b, 4)` | `(unique, 0x10002997, 4), (const, 0x1, 4)` | Integer subtraction |
| 2578 | `0x795cbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2579 | `0x795cbc` | **CAST** | `(unique, 0x10002997, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 2580 | `0x795cbc` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000299b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2581 | `0x795cbf` | **CBRANCH** | `` | `(ram, 0x795c82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2582 | `0x795cc1` | **BRANCH** | `` | `(ram, 0x795824, 1)` | Unconditional jump to target address |
| 2583 | `0x795cc1` | **COPY** | `(unique, 0x10001e1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2584 | `0x795cc1` | **COPY** | `(unique, 0x1000202d, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 2585 | `0x795cc1` | **COPY** | `(unique, 0x1000231d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2586 | `0x795cc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2587 | `0x795cc8` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2588 | `0x795cdc` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10002957, 4), (unique, 0x1000295b, 4)` | Integer subtraction |
| 2589 | `0x795cdc` | **CAST** | `(unique, 0x10002957, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2590 | `0x795cdc` | **CAST** | `(unique, 0x1000295b, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2591 | `0x795cdf` | **INT_ADD** | `(unique, 0x10002963, 4)` | `(unique, 0x1000295f, 4), (const, 0x8, 4)` | Integer addition |
| 2592 | `0x795cdf` | **CAST** | `(unique, 0x1000295f, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2593 | `0x795cdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002963, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2594 | `0x795ce7` | **COPY** | `(stack, 0xffffffffffffffcc, 8)` | `(const, 0x401bb9d3beb8c86b, 8)` | Direct copy/assignment of a value |
| 2595 | `0x795ce7` | **COPY** | `(unique, 0x100022a1, 4)` | `(unique, 0x10002967, 4)` | Direct copy/assignment of a value |
| 2596 | `0x795ce7` | **CAST** | `(unique, 0x10002967, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2597 | `0x795cea` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2598 | `0x795cea` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000248d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x795cea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2610 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2614 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100022a1, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x795cea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2624 | `0x795cec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| 2625 | `0x795cec` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 2626 | `0x795cf4` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2627 | `0x795cf7` | **CBRANCH** | `` | `(ram, 0x795d15, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 2628 | `0x795cf7` | **COPY** | `(unique, 0x100021e1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2629 | `0x795d03` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2630 | `0x795d0a` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 2631 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x795d0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x795d0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x795d0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x795d0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x151b, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x795d0a` | **COPY** | `(unique, 0x10001e44, 4)` | `(const, 0x87ecc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2656 | `0x795d12` | **COPY** | `(unique, 0x100021e5, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2657 | `0x795d15` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100021e1, 4), (unique, 0x100021e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 2658 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2659 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2660 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2661 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2662 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2663 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2664 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2665 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2666 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2667 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2668 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2669 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2670 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2671 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2672 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2673 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2674 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2675 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2676 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2677 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2678 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2679 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2680 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2681 | `0x795d15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2682 | `0x795d1a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 2683 | `0x795d1c` | **FLOAT_MULT** | `(unique, 0x10001314, 8)` | `(unique, 0xaa00, 8), (const, 0x3fe62e42fefa39ef, 8)` | Floating-point multiplication |
| | | | | | |
| 2684 | `0x795d1e` | **FLOAT_DIV** | `(unique, 0x10001324, 8)` | `(unique, 0x10001314, 8), (stack, 0xffffffffffffffcc, 8)` | Floating-point division |
| | | | | | |
| 2685 | `0x795d21` | **INT_ADD** | `(unique, 0x1000296f, 4)` | `(unique, 0xa300, 4), (unique, 0x1000296b, 4)` | Integer addition |
| 2686 | `0x795d21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100013...` | Store value to memory address |
| 2687 | `0x795d21` | **CAST** | `(unique, 0x1000296b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2688 | `0x795d21` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000296f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2689 | `0x795d24` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2690 | `0x795d27` | **INT_SUB** | `(unique, 0x10002977, 4)` | `(unique, 0x10002973, 4), (const, 0x1, 4)` | Integer subtraction |
| 2691 | `0x795d27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2692 | `0x795d27` | **CAST** | `(unique, 0x10002973, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 2693 | `0x795d27` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10002977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2694 | `0x795d2a` | **CBRANCH** | `` | `(ram, 0x795cea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2695 | `0x795d2c` | **BRANCH** | `` | `(ram, 0x795824, 1)` | Unconditional jump to target address |
| 2696 | `0x795d2c` | **COPY** | `(unique, 0x10001e18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2697 | `0x795d2c` | **COPY** | `(unique, 0x10002025, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 2698 | `0x795d2c` | **COPY** | `(unique, 0x10002315, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2699 | `0x795d31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2700 | `0x795d33` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2701 | `0x795d47` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10002933, 4), (unique, 0x10002937, 4)` | Integer subtraction |
| 2702 | `0x795d47` | **CAST** | `(unique, 0x10002933, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2703 | `0x795d47` | **CAST** | `(unique, 0x10002937, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2704 | `0x795d4a` | **INT_ADD** | `(unique, 0x1000293f, 4)` | `(unique, 0x1000293b, 4), (const, 0x8, 4)` | Integer addition |
| 2705 | `0x795d4a` | **CAST** | `(unique, 0x1000293b, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2706 | `0x795d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000293f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2707 | `0x795d52` | **COPY** | `(stack, 0xffffffffffffffcc, 8)` | `(const, 0x3ff62e42fefa39ef, 8)` | Direct copy/assignment of a value |
| 2708 | `0x795d52` | **COPY** | `(unique, 0x1000229d, 4)` | `(unique, 0x10002943, 4)` | Direct copy/assignment of a value |
| 2709 | `0x795d52` | **CAST** | `(unique, 0x10002943, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2710 | `0x795d55` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2711 | `0x795d55` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000248d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2712 | `0x795d55` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2713 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2714 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2715 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2716 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2717 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2719 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2720 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2721 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000229d, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x795d55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2737 | `0x795d57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| 2738 | `0x795d57` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 2739 | `0x795d5f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2740 | `0x795d62` | **CBRANCH** | `` | `(ram, 0x795d80, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 2741 | `0x795d62` | **COPY** | `(unique, 0x100021d5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2742 | `0x795d6e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2743 | `0x795d75` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 2744 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x795d75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x795d75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x795d75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x795d75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x795d75` | **COPY** | `(unique, 0x10001e48, 4)` | `(const, 0x87ecc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2769 | `0x795d7d` | **COPY** | `(unique, 0x100021d9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2770 | `0x795d80` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100021d5, 4), (unique, 0x100021d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2772 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2778 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2784 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2786 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2788 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2789 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2790 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2791 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2792 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2793 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2794 | `0x795d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2795 | `0x795d85` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 2796 | `0x795d87` | **FLOAT_MULT** | `(unique, 0x100013b0, 8)` | `(unique, 0xaa00, 8), (const, 0x3fe62e42fefa39ef, 8)` | Floating-point multiplication |
| | | | | | |
| 2797 | `0x795d89` | **FLOAT_DIV** | `(unique, 0x100013c0, 8)` | `(unique, 0x100013b0, 8), (stack, 0xffffffffffffffcc, 8)` | Floating-point division |
| | | | | | |
| 2798 | `0x795d8c` | **INT_ADD** | `(unique, 0x1000294b, 4)` | `(unique, 0xa300, 4), (unique, 0x10002947, 4)` | Integer addition |
| 2799 | `0x795d8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100013...` | Store value to memory address |
| 2800 | `0x795d8c` | **CAST** | `(unique, 0x10002947, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2801 | `0x795d8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000294b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2802 | `0x795d8f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2803 | `0x795d92` | **INT_SUB** | `(unique, 0x10002953, 4)` | `(unique, 0x1000294f, 4), (const, 0x1, 4)` | Integer subtraction |
| 2804 | `0x795d92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2805 | `0x795d92` | **CAST** | `(unique, 0x1000294f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 2806 | `0x795d92` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10002953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2807 | `0x795d95` | **CBRANCH** | `` | `(ram, 0x795d55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2808 | `0x795d97` | **BRANCH** | `` | `(ram, 0x795824, 1)` | Unconditional jump to target address |
| 2809 | `0x795d97` | **COPY** | `(unique, 0x10001e14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2810 | `0x795d97` | **COPY** | `(unique, 0x1000201d, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 2811 | `0x795d97` | **COPY** | `(unique, 0x1000230d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2812 | `0x795d9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2813 | `0x795d9e` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2814 | `0x795dac` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10002903, 4), (stack, 0xffffffffffffffbc, 4)` | Integer subtraction |
| 2815 | `0x795dac` | **CAST** | `(unique, 0x10002903, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2816 | `0x795dae` | **INT_ADD** | `(unique, 0x10002907, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer addition |
| 2817 | `0x795dae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2818 | `0x795db1` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000290b, 4), (stack, 0xffffffffffffffbc, 4)` | Integer subtraction |
| 2819 | `0x795db1` | **CAST** | `(unique, 0x1000290b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2820 | `0x795db3` | **COPY** | `(unique, 0x10002259, 4)` | `(unique, 0x1000290f, 4)` | Direct copy/assignment of a value |
| 2821 | `0x795db3` | **CAST** | `(unique, 0x1000290f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2822 | `0x795db6` | **INT_ADD** | `(unique, 0x10002917, 4)` | `(register, 0x1c, 4), (unique, 0x10002913, 4)` | Integer addition |
| 2823 | `0x795db6` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2824 | `0x795db6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2825 | `0x795db6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10002259, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2826 | `0x795db6` | **CAST** | `(unique, 0x10002913, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2827 | `0x795db6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2828 | `0x795db9` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2829 | `0x795dbd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 2830 | `0x795dc0` | **CBRANCH** | `` | `(ram, 0x795dc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2831 | `0x795dc2` | **INT_ADD** | `(unique, 0x1000291f, 4)` | `(register, 0x1c, 4), (unique, 0x1000291b, 4)` | Integer addition |
| 2832 | `0x795dc2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2833 | `0x795dc2` | **CAST** | `(unique, 0x1000291b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2834 | `0x795dc2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000291f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2835 | `0x795dc5` | **BRANCH** | `` | `(ram, 0x795dc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2836 | `0x795dc7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2837 | `0x795dc9` | **INT_ADD** | `(unique, 0x10002927, 4)` | `(register, 0xc, 4), (unique, 0x10002923, 4)` | Integer addition |
| 2838 | `0x795dc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100014...` | Store value to memory address |
| 2839 | `0x795dc9` | **MULTIEQUAL** | `(unique, 0x10001400, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| 2840 | `0x795dc9` | **CAST** | `(unique, 0x10002923, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2841 | `0x795dc9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2842 | `0x795dcc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2843 | `0x795dcf` | **INT_SUB** | `(unique, 0x1000292f, 4)` | `(unique, 0x1000292b, 4), (const, 0x1, 4)` | Integer subtraction |
| 2844 | `0x795dcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2845 | `0x795dcf` | **CAST** | `(unique, 0x1000292b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2846 | `0x795dcf` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000292f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2847 | `0x795dd2` | **CBRANCH** | `` | `(ram, 0x795db6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2848 | `0x795dd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2849 | `0x795ddb` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2850 | `0x795de9` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100028d3, 4), (stack, 0xffffffffffffffbc, 4)` | Integer subtraction |
| 2851 | `0x795de9` | **CAST** | `(unique, 0x100028d3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2852 | `0x795deb` | **INT_ADD** | `(unique, 0x100028d7, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer addition |
| 2853 | `0x795deb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2854 | `0x795dee` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100028db, 4), (stack, 0xffffffffffffffbc, 4)` | Integer subtraction |
| 2855 | `0x795dee` | **CAST** | `(unique, 0x100028db, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2856 | `0x795df0` | **COPY** | `(unique, 0x10002255, 4)` | `(unique, 0x100028df, 4)` | Direct copy/assignment of a value |
| 2857 | `0x795df0` | **CAST** | `(unique, 0x100028df, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2858 | `0x795df3` | **INT_ADD** | `(unique, 0x100028e7, 4)` | `(register, 0x1c, 4), (unique, 0x100028e3, 4)` | Integer addition |
| 2859 | `0x795df3` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2860 | `0x795df3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2861 | `0x795df3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10002255, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2862 | `0x795df3` | **CAST** | `(unique, 0x100028e3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2863 | `0x795df3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100028e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2864 | `0x795df6` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2865 | `0x795df6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 2866 | `0x795dfd` | **CBRANCH** | `` | `(ram, 0x795e04, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2867 | `0x795dff` | **INT_ADD** | `(unique, 0x100028ef, 4)` | `(register, 0x1c, 4), (unique, 0x100028eb, 4)` | Integer addition |
| 2868 | `0x795dff` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2869 | `0x795dff` | **CAST** | `(unique, 0x100028eb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2870 | `0x795dff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100028ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2871 | `0x795e02` | **BRANCH** | `` | `(ram, 0x795e06, 1)` | Unconditional jump to target address |
| | | | | | |
| 2872 | `0x795e04` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2873 | `0x795e06` | **INT_ADD** | `(unique, 0x100028f7, 4)` | `(register, 0xc, 4), (unique, 0x100028f3, 4)` | Integer addition |
| 2874 | `0x795e06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100014...` | Store value to memory address |
| 2875 | `0x795e06` | **MULTIEQUAL** | `(unique, 0x10001434, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| 2876 | `0x795e06` | **CAST** | `(unique, 0x100028f3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2877 | `0x795e06` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100028f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2878 | `0x795e09` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2879 | `0x795e0c` | **INT_SUB** | `(unique, 0x100028ff, 4)` | `(unique, 0x100028fb, 4), (const, 0x1, 4)` | Integer subtraction |
| 2880 | `0x795e0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2881 | `0x795e0c` | **CAST** | `(unique, 0x100028fb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2882 | `0x795e0c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100028ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2883 | `0x795e0f` | **CBRANCH** | `` | `(ram, 0x795df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2884 | `0x795e16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2885 | `0x795e18` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2886 | `0x795e21` | **INT_ADD** | `(unique, 0x100028bb, 4)` | `(unique, 0x100028b7, 4), (const, 0x8, 4)` | Integer addition |
| 2887 | `0x795e21` | **CAST** | `(unique, 0x100028b7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2888 | `0x795e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2889 | `0x795e24` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100028bf, 4)` | Integer subtraction |
| 2890 | `0x795e24` | **CAST** | `(unique, 0x100028bf, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2891 | `0x795e26` | **COPY** | `(unique, 0x10002221, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2892 | `0x795e28` | **INT_ADD** | `(unique, 0x100028c7, 4)` | `(register, 0x4, 4), (unique, 0x100028c3, 4)` | Integer addition |
| 2893 | `0x795e28` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2894 | `0x795e28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2895 | `0x795e28` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10002221, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2896 | `0x795e28` | **CAST** | `(unique, 0x100028c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2897 | `0x795e28` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100028c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2898 | `0x795e2e` | **INT_ADD** | `(unique, 0x100028cf, 4)` | `(unique, 0x100028cb, 4), (const, 0x8, 4)` | Integer addition |
| 2899 | `0x795e2e` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2900 | `0x795e2e` | **FLOAT_MULT** | `(unique, 0x10001454, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| 2901 | `0x795e2e` | **CAST** | `(unique, 0x100028cb, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2902 | `0x795e2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2903 | `0x795e31` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000145...` | Store value to memory address |
| | | | | | |
| 2904 | `0x795e33` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2905 | `0x795e36` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 2906 | `0x795e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2907 | `0x795e37` | **CBRANCH** | `` | `(ram, 0x795e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2908 | `0x795e3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2909 | `0x795e40` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2910 | `0x795e49` | **INT_ADD** | `(unique, 0x1000289f, 4)` | `(unique, 0x1000289b, 4), (const, 0x8, 4)` | Integer addition |
| 2911 | `0x795e49` | **CAST** | `(unique, 0x1000289b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2912 | `0x795e49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000289f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2913 | `0x795e4c` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100028a3, 4), (unique, 0x100028a7, 4)` | Integer subtraction |
| 2914 | `0x795e4c` | **CAST** | `(unique, 0x100028a3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2915 | `0x795e4c` | **CAST** | `(unique, 0x100028a7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2916 | `0x795e4e` | **COPY** | `(unique, 0x1000221d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2917 | `0x795e50` | **INT_ADD** | `(unique, 0x100028af, 4)` | `(unique, 0x100028ab, 4), (register, 0x4, 4)` | Integer addition |
| 2918 | `0x795e50` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2919 | `0x795e50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2920 | `0x795e50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000221d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2921 | `0x795e50` | **CAST** | `(unique, 0x100028ab, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2922 | `0x795e50` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100028af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2923 | `0x795e56` | **INT_ADD** | `(unique, 0x100028b3, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer addition |
| 2924 | `0x795e56` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2925 | `0x795e56` | **FLOAT_MULT** | `(unique, 0x10001474, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| 2926 | `0x795e56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2927 | `0x795e59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000147...` | Store value to memory address |
| | | | | | |
| 2928 | `0x795e5b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2929 | `0x795e5e` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 2930 | `0x795e5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2931 | `0x795e5f` | **CBRANCH** | `` | `(ram, 0x795e50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2932 | `0x795e69` | **INT_ADD** | `(unique, 0x10002857, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10, 4)` | Integer addition |
| 2933 | `0x795e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2934 | `0x795e69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002857, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2935 | `0x795e6c` | **INT_ADD** | `(unique, 0x1000285b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2936 | `0x795e6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2937 | `0x795e6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000285b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2938 | `0x795e6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2939 | `0x795e75` | **INT_ADD** | `(unique, 0x1000285f, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14, 4)` | Integer addition |
| 2940 | `0x795e75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2941 | `0x795e75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000285f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2942 | `0x795e78` | **INT_ADD** | `(unique, 0x10002863, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18, 4)` | Integer addition |
| 2943 | `0x795e78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2944 | `0x795e78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002863, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2945 | `0x795e7e` | **CBRANCH** | `` | `(ram, 0x795e88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2946 | `0x795e80` | **INT_ADD** | `(unique, 0x1000286f, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18, 4)` | Integer addition |
| 2947 | `0x795e80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2948 | `0x795e80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000286f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2949 | `0x795e83` | **INT_ADD** | `(unique, 0x10002873, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14, 4)` | Integer addition |
| 2950 | `0x795e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2951 | `0x795e83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2952 | `0x795e86` | **BRANCH** | `` | `(ram, 0x795e8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 2953 | `0x795e88` | **INT_ADD** | `(unique, 0x10002867, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14, 4)` | Integer addition |
| 2954 | `0x795e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2955 | `0x795e88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002867, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2956 | `0x795e8b` | **INT_ADD** | `(unique, 0x1000286b, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18, 4)` | Integer addition |
| 2957 | `0x795e8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2958 | `0x795e8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000286b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2959 | `0x795e8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 2960 | `0x795e8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2961 | `0x795e8e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2962 | `0x795e93` | **CBRANCH** | `` | `(ram, 0x7964ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2963 | `0x795e9b` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 2964 | `0x795e9e` | **INT_SUB** | `(unique, 0x67500, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Integer subtraction |
| 2965 | `0x795e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2966 | `0x795ea0` | **CBRANCH** | `` | `(ram, 0x7964ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2967 | `0x795ea6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2968 | `0x795ea8` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2969 | `0x795eb7` | **INT_ADD** | `(unique, 0x1000287b, 4)` | `(unique, 0x10002877, 4), (const, 0x8, 4)` | Integer addition |
| 2970 | `0x795eb7` | **CAST** | `(unique, 0x10002877, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2971 | `0x795eb7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000287b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2972 | `0x795ebd` | **INT_ADD** | `(unique, 0x10002883, 4)` | `(unique, 0x1000287f, 4), (const, 0x8, 4)` | Integer addition |
| 2973 | `0x795ebd` | **CAST** | `(unique, 0x1000287f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2974 | `0x795ebd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002883, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2975 | `0x795ec3` | **PIECE** | `(unique, 0x10002887, 8)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | Concatenate two values into a larger one |
| 2976 | `0x795ec3` | **CAST** | `(stack, 0xffffffffffffffcc, 8)` | `(unique, 0x10002887, 8)` | Type cast without changing bit representation |
| | | | | | |
| 2977 | `0x795ec6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x795ec6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2979 | `0x795ec6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x795ec6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x795ec6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x795ec6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x795ec6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2984 | `0x795ec9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2985 | `0x795ecb` | **CBRANCH** | `` | `(ram, 0x795f1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2986 | `0x795ed0` | **INT_ADD** | `(unique, 0x1000288f, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer addition |
| 2987 | `0x795ed0` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000288f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2988 | `0x795ed9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2989 | `0x795edc` | **COPY** | `(unique, 0x10002295, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2990 | `0x795edf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2991 | `0x795edf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10002295, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x795edf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x795edf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x795edf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2995 | `0x795ee3` | **COPY** | `(unique, 0x100014d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 2996 | `0x795ee5` | **CBRANCH** | `` | `(ram, 0x795f0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2997 | `0x795eed` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2998 | `0x795ef3` | **COPY** | `(unique, 0x10002205, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 2999 | `0x795ef3` | **COPY** | `(unique, 0x10002299, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3000 | `0x795ef6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10002205, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x795ef6` | **MULTIEQUAL** | `(unique, 0x100014c8, 8)` | `(unique, 0x100014d0, 8), (unique, 0x100014b0, 8)` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x795ef6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3003 | `0x795ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10002299, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3004 | `0x795ef9` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3005 | `0x795efb` | **INT_MULT** | `(unique, 0x10001f00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 3006 | `0x795efb` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (unique, 0x10001f00, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3007 | `0x795efe` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3008 | `0x795efe` | **FLOAT_MULT** | `(unique, 0x100014a8, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| | | | | | |
| 3009 | `0x795f00` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3010 | `0x795f03` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3011 | `0x795f03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3012 | `0x795f06` | **FLOAT_ADD** | `(unique, 0x100014b0, 8)` | `(unique, 0x100014a8, 8), (unique, 0x100014c8, 8)` | Floating-point addition |
| | | | | | |
| 3013 | `0x795f08` | **CBRANCH** | `` | `(ram, 0x795ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3014 | `0x795f0a` | **MULTIEQUAL** | `(unique, 0x100014c0, 8)` | `(unique, 0x100014d0, 8), (unique, 0x100014b0, 8)` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x795f0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3016 | `0x795f0d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3017 | `0x795f11` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 3018 | `0x795f13` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3019 | `0x795f17` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3020 | `0x795f17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3021 | `0x795f1a` | **CBRANCH** | `` | `(ram, 0x795edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3022 | `0x795f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3023 | `0x795f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3024 | `0x795f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3025 | `0x795f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3026 | `0x795f1c` | **INT_MULT** | `(unique, 0x10001f14, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 3027 | `0x795f1c` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10001f14, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3028 | `0x795f1f` | **INT_MULT** | `(unique, 0x10001f1c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 3029 | `0x795f1f` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10001f1c, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3030 | `0x795f22` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3031 | `0x795f22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3032 | `0x795f22` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3033 | `0x795f22` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3034 | `0x795f22` | **PIECE** | `(unique, 0x10002893, 8)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffcc, 4)` | Concatenate two values into a larger one |
| 3035 | `0x795f22` | **CAST** | `(stack, 0xffffffffffffffcc, 8)` | `(unique, 0x10002893, 8)` | Type cast without changing bit representation |
| | | | | | |
| 3036 | `0x795f25` | **CBRANCH** | `` | `(ram, 0x795ec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3037 | `0x795f2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3038 | `0x795f2e` | **COPY** | `(unique, 0x100015bc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 3039 | `0x795f33` | **CBRANCH** | `` | `(ram, 0x795f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3040 | `0x795f35` | **INT_ADD** | `(unique, 0x1000283b, 4)` | `(unique, 0x10002837, 4), (const, 0x8, 4)` | Integer addition |
| 3041 | `0x795f35` | **CAST** | `(unique, 0x10002837, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 3042 | `0x795f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000283b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3043 | `0x795f38` | **COPY** | `(unique, 0x10002219, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3044 | `0x795f3a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3045 | `0x795f3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3046 | `0x795f3a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10002219, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3047 | `0x795f3a` | **MULTIEQUAL** | `(unique, 0x10001534, 8)` | `(unique, 0x100015bc, 8), (unique, 0x1000151c, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3048 | `0x795f3c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3049 | `0x795f3f` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 3050 | `0x795f3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3051 | `0x795f42` | **FLOAT_MULT** | `(unique, 0x10001514, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| | | | | | |
| 3052 | `0x795f44` | **FLOAT_ADD** | `(unique, 0x1000151c, 8)` | `(unique, 0x10001514, 8), (unique, 0x10001534, 8)` | Floating-point addition |
| | | | | | |
| 3053 | `0x795f48` | **CBRANCH** | `` | `(ram, 0x795f3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3054 | `0x795f4a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000151c, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 3055 | `0x795f55` | **CBRANCH** | `` | `(ram, 0x795f5d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3056 | `0x795f59` | **COPY** | `(unique, 0x10001594, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 3057 | `0x795f5b` | **BRANCH** | `` | `(ram, 0x795f65, 1)` | Unconditional jump to target address |
| | | | | | |
| 3058 | `0x795f5d` | **FLOAT_SQRT** | `(unique, 0x1000153c, 8)` | `(unique, 0x1000151c, 8)` | Floating-point square root |
| | | | | | |
| 3059 | `0x795f5f` | **FLOAT_DIV** | `(unique, 0x10001544, 8)` | `(const, 0x3ff0000000000000, 8), (unique, 0x1000153c, 8)` | Floating-point division |
| | | | | | |
| 3060 | `0x795f65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3061 | `0x795f65` | **MULTIEQUAL** | `(unique, 0x1000154c, 8)` | `(unique, 0x10001594, 8), (unique, 0x10001544, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3062 | `0x795f67` | **CBRANCH** | `` | `(ram, 0x795822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3063 | `0x795f6d` | **INT_ADD** | `(unique, 0x10002843, 4)` | `(unique, 0x1000283f, 4), (const, 0x8, 4)` | Integer addition |
| 3064 | `0x795f6d` | **CAST** | `(unique, 0x1000283f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3065 | `0x795f6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3066 | `0x795f70` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10002847, 4), (unique, 0x1000284b, 4)` | Integer subtraction |
| 3067 | `0x795f70` | **CAST** | `(unique, 0x10002847, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 3068 | `0x795f70` | **CAST** | `(unique, 0x1000284b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3069 | `0x795f72` | **COPY** | `(unique, 0x10002209, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3070 | `0x795f74` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3071 | `0x795f74` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10002209, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3072 | `0x795f76` | **INT_ADD** | `(unique, 0x10002853, 4)` | `(unique, 0x1000284f, 4), (register, 0x4, 4)` | Integer addition |
| 3073 | `0x795f76` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3074 | `0x795f76` | **FLOAT_MULT** | `(unique, 0x10001574, 8)` | `(unique, 0x1000154c, 8), (unique, 0xaa00, 8)` | Floating-point multiplication |
| 3075 | `0x795f76` | **CAST** | `(unique, 0x1000284f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 3076 | `0x795f76` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3077 | `0x795f79` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000157...` | Store value to memory address |
| | | | | | |
| 3078 | `0x795f7b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3079 | `0x795f7e` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 3080 | `0x795f7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3081 | `0x795f7f` | **CBRANCH** | `` | `(ram, 0x795f74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3082 | `0x795f86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3083 | `0x795f88` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3084 | `0x795f99` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10002815, 4), (stack, 0xffffffffffffffbc, 4)` | Integer subtraction |
| 3085 | `0x795f99` | **CAST** | `(unique, 0x10002815, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3086 | `0x795f9c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 3087 | `0x795fa2` | **PIECE** | `(unique, 0x10002819, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| 3088 | `0x795fa2` | **CAST** | `(stack, 0xffffffffffffffcc, 8)` | `(unique, 0x10002819, 8)` | Type cast without changing bit representation |
| | | | | | |
| 3089 | `0x795fa5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3090 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3091 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3092 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3093 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3094 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3095 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3096 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3097 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3098 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3099 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3100 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3101 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3102 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3103 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3104 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3105 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3106 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3107 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3108 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3109 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3110 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3111 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3112 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3113 | `0x795fa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_5.md)