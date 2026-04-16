_Part 4 of 8_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2402 | `0x78e1a5` | **INT_ADD** | `(unique, 0x1000154f, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 2403 | `0x78e1a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2404 | `0x78e1a5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000154f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2405 | `0x78e1a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2406 | `0x78e1a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2407 | `0x78e1ab` | **INT_ADD** | `(unique, 0x10001557, 4)` | `(unique, 0x10001553, 4), (unique, 0x17200, 4)` | Integer addition |
| 2408 | `0x78e1ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2409 | `0x78e1ab` | **CAST** | `(unique, 0x10001553, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 2410 | `0x78e1ab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2411 | `0x78e1ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2412 | `0x78e1ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2413 | `0x78e1b1` | **INT_ADD** | `(unique, 0x1000155b, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 2414 | `0x78e1b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 2415 | `0x78e1b1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000155b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2416 | `0x78e1b5` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2417 | `0x78e1b8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2418 | `0x78e1bb` | **INT_ADD** | `(unique, 0x10001563, 4)` | `(unique, 0x1000155f, 4), (const, 0x1, 4)` | Integer addition |
| 2419 | `0x78e1bb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2420 | `0x78e1bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2421 | `0x78e1bb` | **CAST** | `(unique, 0x1000155f, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 2422 | `0x78e1bb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2423 | `0x78e1c1` | **LOAD** | `(unique, 0x10001567, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2424 | `0x78e1c1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2425 | `0x78e1c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2426 | `0x78e1c1` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2427 | `0x78e1c4` | **CBRANCH** | `` | `(ram, 0x78e170, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2428 | `0x78e1c6` | **LOAD** | `(unique, 0x1000156b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2429 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2430 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2431 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2432 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2433 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2434 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2435 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x78e1c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x78e1c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2455 | `0x78e1c6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000156b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2456 | `0x78e1c9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2457 | `0x78e1cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2458 | `0x78e1cf` | **CBRANCH** | `` | `(ram, 0x78e2cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2459 | `0x78e1d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2460 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2461 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2464 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2466 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2467 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x78e1d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2486 | `0x78e1d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2487 | `0x78e1d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2488 | `0x78e1db` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000156f, 4), (const, 0x4, 4)` | Integer multiplication |
| 2489 | `0x78e1db` | **INT_ADD** | `(unique, 0x10001573, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2490 | `0x78e1db` | **CAST** | `(unique, 0x1000156f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 2491 | `0x78e1db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2492 | `0x78e1de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 2493 | `0x78e1e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2494 | `0x78e1e3` | **CBRANCH** | `` | `(ram, 0x78e2c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2495 | `0x78e1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2496 | `0x78e1e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2497 | `0x78e1ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2498 | `0x78e1ec` | **INT_ADD** | `(unique, 0x10001577, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2499 | `0x78e1ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2500 | `0x78e1ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2501 | `0x78e1ef` | **INT_ADD** | `(unique, 0x1000157b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2502 | `0x78e1ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2503 | `0x78e1ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000157b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2504 | `0x78e1f5` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2505 | `0x78e1f7` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2506 | `0x78e1fa` | **CBRANCH** | `` | `(ram, 0x78e224, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2507 | `0x78e1fc` | **INT_SUB** | `(unique, 0x10001587, 4)` | `(unique, 0x1000157f, 4), (unique, 0x10001583, 4)` | Integer subtraction |
| 2508 | `0x78e1fc` | **CAST** | `(unique, 0x1000157f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2509 | `0x78e1fc` | **CAST** | `(unique, 0x10001583, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 2510 | `0x78e1fc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2511 | `0x78e202` | **COPY** | `(unique, 0x100010e3, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2512 | `0x78e205` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x78e205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100010e3, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x78e205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2515 | `0x78e208` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| | | | | | |
| 2516 | `0x78e20a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2517 | `0x78e20d` | **CBRANCH** | `` | `(ram, 0x78e21b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2518 | `0x78e20f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2519 | `0x78e20f` | **INT_ADD** | `(unique, 0x1000158b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2520 | `0x78e20f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2521 | `0x78e20f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000158b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2522 | `0x78e215` | **INT_ADD** | `(unique, 0x1000158f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2523 | `0x78e215` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2524 | `0x78e215` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2525 | `0x78e215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000158f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2526 | `0x78e218` | **CBRANCH** | `` | `(ram, 0x78e21b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2527 | `0x78e21a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2528 | `0x78e21b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x78e21b` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2530 | `0x78e21f` | **INT_ADD** | `(unique, 0x10001597, 4)` | `(unique, 0x10001593, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2531 | `0x78e21f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2532 | `0x78e21f` | **CAST** | `(unique, 0x10001593, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 2533 | `0x78e21f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2534 | `0x78e222` | **CBRANCH** | `` | `(ram, 0x78e205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2535 | `0x78e224` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2536 | `0x78e224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2537 | `0x78e224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2538 | `0x78e226` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 2539 | `0x78e22e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 2540 | `0x78e237` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (register, 0x8, 4), (const, 0xfffffff...` | Direct function call |
| 2541 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x78e237` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x78e237` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x78e237` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x78e237` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2567 | `0x78e23c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2568 | `0x78e23f` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2569 | `0x78e23f` | **COPY** | `(unique, 0x10001113, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2570 | `0x78e245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2571 | `0x78e245` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2572 | `0x78e248` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2573 | `0x78e248` | **INT_ADD** | `(unique, 0x1000159b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2574 | `0x78e248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2575 | `0x78e248` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000159b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2576 | `0x78e251` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 2577 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100010eb, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x78e251` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x78e251` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x78e251` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x78e251` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x78e251` | **COPY** | `(unique, 0x100010eb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2604 | `0x78e259` | **INT_ADD** | `(unique, 0x100015a3, 4)` | `(unique, 0x1000159f, 4), (const, 0x1, 4)` | Integer addition |
| 2605 | `0x78e259` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2606 | `0x78e259` | **CAST** | `(unique, 0x1000159f, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 2607 | `0x78e259` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100015a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2608 | `0x78e25c` | **LOAD** | `(unique, 0x100015a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2609 | `0x78e25c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2610 | `0x78e25c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2611 | `0x78e25c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100015a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2612 | `0x78e25f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2613 | `0x78e262` | **CBRANCH** | `` | `(ram, 0x78e2c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2614 | `0x78e264` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2615 | `0x78e268` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x78e268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x78e268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2618 | `0x78e26b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2619 | `0x78e26b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2620 | `0x78e26e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100015ab, 4), (const, 0x4, 4)` | Integer multiplication |
| 2621 | `0x78e26e` | **CAST** | `(unique, 0x100015ab, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2622 | `0x78e271` | **INT_ADD** | `(unique, 0x100015af, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 2623 | `0x78e271` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2624 | `0x78e271` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2625 | `0x78e274` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2626 | `0x78e277` | **CBRANCH** | `` | `(ram, 0x78e2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2627 | `0x78e277` | **COPY** | `(unique, 0x1000107b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2628 | `0x78e279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2629 | `0x78e279` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2630 | `0x78e27c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2631 | `0x78e27c` | **INT_ADD** | `(unique, 0x100015b3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2632 | `0x78e27c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2633 | `0x78e27c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2634 | `0x78e282` | **INT_ADD** | `(unique, 0x100015b7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2635 | `0x78e282` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2636 | `0x78e282` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2637 | `0x78e282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2638 | `0x78e285` | **CBRANCH** | `` | `(ram, 0x78e2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2639 | `0x78e285` | **COPY** | `(unique, 0x1000107f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2640 | `0x78e287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2641 | `0x78e287` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2642 | `0x78e28a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2643 | `0x78e28a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2644 | `0x78e28d` | **INT_ADD** | `(unique, 0x100015bb, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 2645 | `0x78e28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2646 | `0x78e28d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2647 | `0x78e293` | **INT_ADD** | `(unique, 0x100015c3, 4)` | `(unique, 0x100015bf, 4), (unique, 0x17200, 4)` | Integer addition |
| 2648 | `0x78e293` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2649 | `0x78e293` | **CAST** | `(unique, 0x100015bf, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 2650 | `0x78e293` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2651 | `0x78e296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2652 | `0x78e296` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2653 | `0x78e29c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2654 | `0x78e29c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2655 | `0x78e29f` | **INT_ADD** | `(unique, 0x100015c7, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 2656 | `0x78e29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2657 | `0x78e29f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2658 | `0x78e2a2` | **INT_ADD** | `(unique, 0x100015cf, 4)` | `(unique, 0x100015cb, 4), (unique, 0x17200, 4)` | Integer addition |
| 2659 | `0x78e2a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2660 | `0x78e2a2` | **CAST** | `(unique, 0x100015cb, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 2661 | `0x78e2a2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2662 | `0x78e2a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2663 | `0x78e2a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2664 | `0x78e2a8` | **INT_ADD** | `(unique, 0x100015d3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 2665 | `0x78e2a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 2666 | `0x78e2a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2667 | `0x78e2af` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2668 | `0x78e2b2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 2669 | `0x78e2b2` | **COPY** | `(unique, 0x10001083, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2670 | `0x78e2b5` | **INT_ADD** | `(unique, 0x100015db, 4)` | `(unique, 0x100015d7, 4), (const, 0x1, 4)` | Integer addition |
| 2671 | `0x78e2b5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2672 | `0x78e2b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000107b, 4), (unique, 0x1000107f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2673 | `0x78e2b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2674 | `0x78e2b5` | **CAST** | `(unique, 0x100015d7, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 2675 | `0x78e2b5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100015db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2676 | `0x78e2bb` | **LOAD** | `(unique, 0x100015df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2677 | `0x78e2bb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2678 | `0x78e2bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2679 | `0x78e2bb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100015df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2680 | `0x78e2be` | **CBRANCH** | `` | `(ram, 0x78e268, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2681 | `0x78e2c0` | **INT_ADD** | `(unique, 0x100015e7, 4)` | `(unique, 0x100015e3, 4), (const, 0x1, 4)` | Integer addition |
| 2682 | `0x78e2c0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2683 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2684 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2685 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2686 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2687 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2688 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2689 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2691 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2708 | `0x78e2c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2709 | `0x78e2c0` | **CAST** | `(unique, 0x100015e3, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 2710 | `0x78e2c0` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100015e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2711 | `0x78e2c3` | **LOAD** | `(unique, 0x100015eb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2712 | `0x78e2c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2713 | `0x78e2c3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100015eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2714 | `0x78e2c6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2715 | `0x78e2c9` | **CBRANCH** | `` | `(ram, 0x78e1d5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2716 | `0x78e2cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2717 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2719 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2720 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2721 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2739 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2742 | `0x78e2cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2743 | `0x78e2d3` | **CBRANCH** | `` | `(ram, 0x78e2eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2744 | `0x78e2d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2745 | `0x78e2d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2746 | `0x78e2db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2747 | `0x78e2db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2748 | `0x78e2de` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100015ef, 4)` | Integer subtraction |
| 2749 | `0x78e2de` | **CAST** | `(unique, 0x100015ef, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2750 | `0x78e2e0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2751 | `0x78e2e0` | **INT_ADD** | `(unique, 0x100015f3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2752 | `0x78e2e0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2753 | `0x78e2e3` | **COPY** | `(unique, 0x10001067, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2754 | `0x78e2e3` | **COPY** | `(unique, 0x10001087, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 2755 | `0x78e2e3` | **COPY** | `(unique, 0x100010a7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2756 | `0x78e2e6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2757 | `0x78e2e6` | **CBRANCH** | `` | `(ram, 0x78e2e8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2758 | `0x78e2e6` | **INT_ADD** | `(unique, 0x100015fb, 4)` | `(unique, 0x100015f7, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2759 | `0x78e2e6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2760 | `0x78e2e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 2761 | `0x78e2e6` | **BRANCH** | `` | `(ram, 0x78e2e6, 1)` | Unconditional jump to target address |
| 2762 | `0x78e2e6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10001067, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2763 | `0x78e2e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10001087, 4), (unique, 0x1000108b, 4)` | SSA phi-node: merge values from multiple contro... |
| 2764 | `0x78e2e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010a7, 4), (unique, 0x100010ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 2765 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2767 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2769 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2789 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2791 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2793 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2795 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2797 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2799 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2801 | `0x78e2e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2803 | `0x78e2e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2805 | `0x78e2e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2807 | `0x78e2e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x78e2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2809 | `0x78e2e6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2810 | `0x78e2e6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2811 | `0x78e2e6` | **COPY** | `(unique, 0x1000108b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 2812 | `0x78e2e6` | **COPY** | `(unique, 0x100010ab, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 2813 | `0x78e2e6` | **CAST** | `(unique, 0x100015f7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2814 | `0x78e2e6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100015fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2815 | `0x78e2eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2816 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2817 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2818 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2819 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2820 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2821 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2822 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2823 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2824 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2825 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2826 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2827 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2828 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2829 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2830 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2831 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2832 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2833 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2834 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2835 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2836 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2837 | `0x78e2eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2838 | `0x78e2eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2839 | `0x78e2ee` | **INT_ADD** | `(unique, 0x100015ff, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2840 | `0x78e2ee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100015ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2841 | `0x78e2f2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 2842 | `0x78e2f2` | **CBRANCH** | `` | `(ram, 0x78e30e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2843 | `0x78e2f6` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10001603, 4), (unique, 0x10001607, 4)` | Integer subtraction |
| 2844 | `0x78e2f6` | **CAST** | `(unique, 0x10001603, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2845 | `0x78e2f6` | **CAST** | `(unique, 0x10001607, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2846 | `0x78e2f9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 2847 | `0x78e2fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2848 | `0x78e2fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2849 | `0x78e2fc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2850 | `0x78e2fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2851 | `0x78e2ff` | **INT_ADD** | `(unique, 0x1000160b, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 2852 | `0x78e2ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2853 | `0x78e2ff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000160b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2854 | `0x78e302` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 2855 | `0x78e305` | **INT_ADD** | `(unique, 0x10001613, 4)` | `(unique, 0x1000160f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2856 | `0x78e305` | **CAST** | `(unique, 0x1000160f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2857 | `0x78e305` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2858 | `0x78e309` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001617, 4), (const, 0x4, 4)` | Integer multiplication |
| 2859 | `0x78e309` | **INT_ADD** | `(unique, 0x1000161b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2860 | `0x78e309` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2861 | `0x78e309` | **CAST** | `(unique, 0x10001617, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2862 | `0x78e309` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000161b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2863 | `0x78e30c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 2864 | `0x78e30c` | **CBRANCH** | `` | `(ram, 0x78e2fc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2865 | `0x78e30e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2866 | `0x78e313` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2867 | `0x78e313` | **CBRANCH** | `` | `(ram, 0x78e32e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2868 | `0x78e318` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x1000161f, 4), (const, 0x2, 4)` | Left bit shift |
| 2869 | `0x78e318` | **CAST** | `(unique, 0x1000161f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2870 | `0x78e31b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 2871 | `0x78e31b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x78e31b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x78e31b` | **PTRADD** | `(unique, 0x7900, 4)` | `(unique, 0x7600, 4), (unique, 0x10001623, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 2874 | `0x78e31b` | **CAST** | `(unique, 0x10001623, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2875 | `0x78e31f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2876 | `0x78e31f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2877 | `0x78e322` | **INT_ADD** | `(unique, 0x10001627, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 2878 | `0x78e322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2879 | `0x78e322` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2880 | `0x78e325` | **INT_ADD** | `(unique, 0x1000162f, 4)` | `(unique, 0x1000162b, 4), (const, 0x1, 4)` | Integer addition |
| 2881 | `0x78e325` | **CAST** | `(unique, 0x1000162b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2882 | `0x78e325` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000162f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2883 | `0x78e326` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2884 | `0x78e329` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2885 | `0x78e32c` | **CBRANCH** | `` | `(ram, 0x78e31b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2886 | `0x78e334` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 2887 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x78e334` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x78e334` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x78e334` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x78e334` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2913 | `0x78e33f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2914 | `0x78e33f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2915 | `0x78e33f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2916 | `0x78e33f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2917 | `0x78e342` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10001633, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2918 | `0x78e342` | **INT_ADD** | `(unique, 0x1000163b, 4)` | `(unique, 0x7100, 4), (unique, 0x10001637, 4)` | Integer addition |
| 2919 | `0x78e342` | **CAST** | `(unique, 0x10001633, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 2920 | `0x78e342` | **CAST** | `(unique, 0x10001637, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 2921 | `0x78e342` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000163b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2922 | `0x78e349` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2923 | `0x78e34c` | **INT_ADD** | `(unique, 0x10001643, 4)` | `(unique, 0x1000163f, 4), (const, 0x1, 4)` | Integer addition |
| 2924 | `0x78e34c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2925 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2926 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2927 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2928 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2929 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2930 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2931 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2932 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2933 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2934 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2935 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2936 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2937 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2938 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2939 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2940 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2941 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2942 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2943 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2944 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2945 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2946 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2947 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2948 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2949 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2950 | `0x78e34c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2951 | `0x78e34c` | **CAST** | `(unique, 0x1000163f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 2952 | `0x78e34c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2953 | `0x78e352` | **LOAD** | `(unique, 0x10001647, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2954 | `0x78e352` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2955 | `0x78e352` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2956 | `0x78e352` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2957 | `0x78e355` | **CBRANCH** | `` | `(ram, 0x78e03e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2958 | `0x78e35b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2959 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2960 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2961 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2962 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2963 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2964 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2965 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2966 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2967 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2968 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2969 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2970 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2971 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2972 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2973 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2977 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2979 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x78e35b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2985 | `0x78e35f` | **CBRANCH** | `` | `(ram, 0x78e368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2986 | `0x78e363` | **CALL** | `` | `(ram, 0x78937f, 8)` | Direct function call |
| 2987 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x78e363` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x78e363` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x78e363` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x78e363` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3013 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3016 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3017 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3018 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3019 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3020 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3021 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3022 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3023 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3024 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3025 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3026 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3027 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3028 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3029 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3030 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3034 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3035 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3036 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3037 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3038 | `0x78e368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3039 | `0x78e368` | **COPY** | `(unique, 0x1000104f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3040 | `0x78e36b` | **INT_LEFT** | `(register, 0x18, 4)` | `(unique, 0x1000164b, 4), (const, 0x2, 4)` | Left bit shift |
| 3041 | `0x78e36b` | **CAST** | `(unique, 0x1000164b, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3042 | `0x78e36f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| 3043 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x78e36f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x78e36f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x78e36f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x78e36f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3069 | `0x78e374` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3070 | `0x78e37a` | **CBRANCH** | `` | `(ram, 0x78ed18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3071 | `0x78e37a` | **COPY** | `(unique, 0x10001117, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3072 | `0x78e387` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000164f, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 3073 | `0x78e387` | **CAST** | `(unique, 0x1000164f, 4)` | `(unique, 0x1000104f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3074 | `0x78e38c` | **COPY** | `(unique, 0x100010d7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3075 | `0x78e38e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3076 | `0x78e38e` | **CBRANCH** | `` | `(ram, 0x78e390, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 3077 | `0x78e38e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 3078 | `0x78e38e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 3079 | `0x78e38e` | **BRANCH** | `` | `(ram, 0x78e38e, 1)` | Unconditional jump to target address |
| 3080 | `0x78e38e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3081 | `0x78e38e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010d7, 4), (unique, 0x100010db, 4)` | SSA phi-node: merge values from multiple contro... |
| 3082 | `0x78e38e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3083 | `0x78e38e` | **COPY** | `(unique, 0x100010db, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3084 | `0x78e392` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3085 | `0x78e395` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3086 | `0x78e395` | **COPY** | `(unique, 0x100010cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3087 | `0x78e397` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3088 | `0x78e397` | **CBRANCH** | `` | `(ram, 0x78e399, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 3089 | `0x78e397` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3090 | `0x78e397` | **INT_ADD** | `(unique, 0x10001657, 4)` | `(unique, 0x10001653, 4), (const, 0x1, 4)` | Integer addition |
| 3091 | `0x78e397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000165b, 4), (const, 0x0, 1)` | Store value to memory address |
| 3092 | `0x78e397` | **BRANCH** | `` | `(ram, 0x78e397, 1)` | Unconditional jump to target address |
| 3093 | `0x78e397` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3094 | `0x78e397` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010cf, 4), (unique, 0x100010d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 3095 | `0x78e397` | **COPY** | `(unique, 0x100010d3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 3096 | `0x78e397` | **CAST** | `(unique, 0x10001653, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3097 | `0x78e397` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10001657, 4)` | Type cast without changing bit representation |
| 3098 | `0x78e397` | **CAST** | `(unique, 0x1000165b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3099 | `0x78e399` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3100 | `0x78e399` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3101 | `0x78e39c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3102 | `0x78e39c` | **CBRANCH** | `` | `(ram, 0x78e3c5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3103 | `0x78e39e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3104 | `0x78e39e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3105 | `0x78e39e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3106 | `0x78e3a1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3107 | `0x78e3a1` | **INT_ADD** | `(unique, 0x1000165f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3108 | `0x78e3a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3109 | `0x78e3a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000165f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3110 | `0x78e3a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3111 | `0x78e3a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3112 | `0x78e3a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3113 | `0x78e3a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3114 | `0x78e3ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 3115 | `0x78e3ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3116 | `0x78e3ad` | **CBRANCH** | `` | `(ram, 0x78e3bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3117 | `0x78e3af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3118 | `0x78e3af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3119 | `0x78e3b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3120 | `0x78e3b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3121 | `0x78e3b5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3122 | `0x78e3b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3123 | `0x78e3b8` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10001663, 4), (unique, 0x10001667, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3124 | `0x78e3b8` | **CAST** | `(unique, 0x10001663, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 3125 | `0x78e3b8` | **CAST** | `(unique, 0x10001667, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3126 | `0x78e3ba` | **CBRANCH** | `` | `(ram, 0x78e3bf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3127 | `0x78e3bc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3128 | `0x78e3bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3129 | `0x78e3bf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3130 | `0x78e3c0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3131 | `0x78e3c0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x1000166b, 4)` | Unsigned integer less-than (<) |
| 3132 | `0x78e3c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3133 | `0x78e3c0` | **CAST** | `(unique, 0x1000166b, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3134 | `0x78e3c3` | **CBRANCH** | `` | `(ram, 0x78e39e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3135 | `0x78e3c5` | **LOAD** | `(unique, 0x1000166f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3136 | `0x78e3c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3137 | `0x78e3c5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000166f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3138 | `0x78e3c8` | **INT_NOTEQUAL** | `(unique, 0x10000fe2, 1)` | `(unique, 0x10000fde, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3139 | `0x78e3ca` | **CBRANCH** | `` | `(ram, 0x78e3e7, 1), (unique, 0x10000fe2, 1)` | Conditional branch based on boolean condition |
| 3140 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000fde, 4)` | `(unique, 0x10001133, 4), (unique, 0x10001137, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 3141 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000fe3, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 3142 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000fe7, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000feb, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3144 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000fef, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3145 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000ff3, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3146 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000ff7, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3147 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000ffb, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10000fff, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3149 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001003, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001007, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3151 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x1000100b, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3152 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x1000100f, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3153 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001013, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001017, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x1000101b, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x1000101f, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3157 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001023, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001027, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x1000102b, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x1000102f, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001033, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001037, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x1000103b, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x1000103f, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001043, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x78e3ca` | **MULTIEQUAL** | `(unique, 0x10001047, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3167 | `0x78e3ca` | **COPY** | `(unique, 0x10001133, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3168 | `0x78e3cc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3169 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000fe7, 4), (stack, 0xffffffffffffff74, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3170 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000feb, 4), (stack, 0xffffffffffffff78, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3171 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000fef, 4), (stack, 0xffffffffffffff7c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3172 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000ff3, 4), (stack, 0xffffffffffffff80, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3173 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000ff7, 4), (stack, 0xffffffffffffff94, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3174 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000ffb, 4), (stack, 0xffffffffffffff98, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000fff, 4), (stack, 0xffffffffffffff9c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10001003, 4), (stack, 0xffffffffffffffa0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10001007, 4), (stack, 0xffffffffffffffb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000100b, 4), (stack, 0xffffffffffffffb8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3179 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000fe3, 4), (stack, 0xffffffffffffffbc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3180 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000100f, 4), (stack, 0xffffffffffffffc0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3181 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10001013, 4), (stack, 0xffffffffffffffc4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3182 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10001017, 4), (stack, 0xffffffffffffffc8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3183 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000101b, 4), (stack, 0xffffffffffffffcc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000101f, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10001023, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3186 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10001027, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3187 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000102b, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3188 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000102f, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10001033, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10001037, 4), (stack, 0xffffffffffffffe8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000103f, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10001043, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x78e3d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10001047, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3195 | `0x78e3d3` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 3196 | `0x78e3d3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3197 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x78e3d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x78e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x78e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x78e3d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3223 | `0x78e3e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3224 | `0x78e3e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3225 | `0x78e3ea` | **INT_ADD** | `(unique, 0x10001677, 4)` | `(unique, 0x10001673, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3226 | `0x78e3ea` | **CAST** | `(unique, 0x10001673, 4)` | `(unique, 0x10000fde, 4)` | Type cast without changing bit representation |
| 3227 | `0x78e3ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3228 | `0x78e3eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000167b, 4), (const, 0x4, 4)` | Integer multiplication |
| 3229 | `0x78e3eb` | **INT_ADD** | `(unique, 0x1000167f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3230 | `0x78e3eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3231 | `0x78e3eb` | **CAST** | `(unique, 0x1000167b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 3232 | `0x78e3eb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000167f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3233 | `0x78e3f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| 3234 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000fe7, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000feb, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000fef, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000ff3, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000ff7, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000ffb, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000fff, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10001003, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10001007, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)