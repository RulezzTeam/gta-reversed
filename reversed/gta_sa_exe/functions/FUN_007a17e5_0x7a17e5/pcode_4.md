_Part 4 of 7_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2499 | `0x7a2039` | **CBRANCH** | `` | `(ram, 0x7a281c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2500 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2502 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2504 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2506 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2508 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x7a203f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x7a203f` | **COPY** | `(unique, 0x10000d1d, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2522 | `0x7a2042` | **INT_ADD** | `(unique, 0x100011f1, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 2523 | `0x7a2042` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2524 | `0x7a2042` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2525 | `0x7a2048` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x100011f5, 4), (const, 0x4, 4)` | Integer multiplication |
| 2526 | `0x7a2048` | **CAST** | `(unique, 0x100011f5, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2527 | `0x7a204b` | **INT_ADD** | `(unique, 0x100011f9, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 2528 | `0x7a204b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2529 | `0x7a204b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2530 | `0x7a204e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2531 | `0x7a2050` | **CBRANCH** | `` | `(ram, 0x7a2808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2532 | `0x7a2056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2533 | `0x7a205a` | **INT_AND** | `(unique, 0x100011fd, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 2534 | `0x7a205a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2535 | `0x7a205a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2536 | `0x7a205f` | **CBRANCH** | `` | `(ram, 0x7a2808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2537 | `0x7a2065` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2538 | `0x7a206a` | **CBRANCH** | `` | `(ram, 0x7a2808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2539 | `0x7a2070` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2540 | `0x7a2075` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2541 | `0x7a207b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2542 | `0x7a2080` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2543 | `0x7a2086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2544 | `0x7a208b` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2545 | `0x7a2091` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2546 | `0x7a2096` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2547 | `0x7a209c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe3000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2548 | `0x7a20a1` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2549 | `0x7a20a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe5000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2550 | `0x7a20ac` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2551 | `0x7a20b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe1000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2552 | `0x7a20b7` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2553 | `0x7a20bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe6000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2554 | `0x7a20c2` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2555 | `0x7a20c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe7000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2556 | `0x7a20cd` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2557 | `0x7a20d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x10000854, 4)` | Integer equality comparison (==) |
| 2558 | `0x7a20d3` | **PTRSUB** | `(unique, 0x10000854, 4)` | `(const, 0x0, 4), (const, 0xe8000000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2559 | `0x7a20d8` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2560 | `0x7a20de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xea000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2561 | `0x7a20e3` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2562 | `0x7a20e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe9000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2563 | `0x7a20ee` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2564 | `0x7a20f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xeb000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2565 | `0x7a20f9` | **CBRANCH** | `` | `(ram, 0x7a275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2566 | `0x7a20ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe2000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2567 | `0x7a2104` | **CBRANCH** | `` | `(ram, 0x7a2808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2568 | `0x7a210a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe4000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2569 | `0x7a210f` | **CBRANCH** | `` | `(ram, 0x7a2808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2570 | `0x7a2115` | **INT_ADD** | `(unique, 0x10001271, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 2571 | `0x7a2115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2572 | `0x7a2115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2573 | `0x7a2118` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 2574 | `0x7a211d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2575 | `0x7a2122` | **CBRANCH** | `` | `(ram, 0x7a21cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2576 | `0x7a2128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2577 | `0x7a2128` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2578 | `0x7a212b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 2579 | `0x7a2135` | **INT_DIV** | `(unique, 0x10001275, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Unsigned integer division |
| 2580 | `0x7a2135` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2581 | `0x7a2139` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2582 | `0x7a213c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2583 | `0x7a2141` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2584 | `0x7a2144` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2585 | `0x7a2144` | **CBRANCH** | `` | `(ram, 0x7a21cf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2586 | `0x7a214a` | **LOAD** | `(unique, 0x10001279, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2587 | `0x7a214a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2588 | `0x7a214a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2589 | `0x7a214d` | **INT_ADD** | `(unique, 0x1000127d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2590 | `0x7a214d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2591 | `0x7a214d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000127d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2592 | `0x7a2150` | **INT_MULT** | `(unique, 0x10001281, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2593 | `0x7a2150` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10001281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2594 | `0x7a2159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 2595 | `0x7a2159` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x7a2159` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x7a2159` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x7a2159` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2599 | `0x7a215b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2600 | `0x7a215f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2601 | `0x7a2161` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2602 | `0x7a2161` | **INT_ADD** | `(unique, 0x10001285, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2603 | `0x7a2161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2604 | `0x7a2161` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2605 | `0x7a2164` | **CBRANCH** | `` | `(ram, 0x7a219b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2606 | `0x7a2166` | **LOAD** | `(unique, 0x10001289, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2607 | `0x7a2166` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2608 | `0x7a2166` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2609 | `0x7a2169` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2610 | `0x7a216c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x7a216c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2612 | `0x7a216f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| | | | | | |
| 2613 | `0x7a2171` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2614 | `0x7a2171` | **INT_ADD** | `(unique, 0x1000128d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2615 | `0x7a2171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2616 | `0x7a2171` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000128d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2617 | `0x7a2174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2618 | `0x7a2176` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2619 | `0x7a2176` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2620 | `0x7a2178` | **CBRANCH** | `` | `(ram, 0x7a218a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2621 | `0x7a217a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2622 | `0x7a217a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2623 | `0x7a217d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2624 | `0x7a217d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2625 | `0x7a217d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2626 | `0x7a2180` | **CBRANCH** | `` | `(ram, 0x7a218a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2627 | `0x7a2182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2628 | `0x7a2182` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2629 | `0x7a2185` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2630 | `0x7a2185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2631 | `0x7a2185` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2632 | `0x7a2188` | **CBRANCH** | `` | `(ram, 0x7a219b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2633 | `0x7a218d` | **INT_ADD** | `(unique, 0x10001295, 4)` | `(unique, 0x10001291, 4), (const, 0x1, 4)` | Integer addition |
| 2634 | `0x7a218d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2635 | `0x7a218d` | **CAST** | `(unique, 0x10001291, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 2636 | `0x7a218d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2637 | `0x7a2190` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2638 | `0x7a2190` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2639 | `0x7a2196` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffc8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2640 | `0x7a2199` | **CBRANCH** | `` | `(ram, 0x7a216c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2641 | `0x7a219b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2642 | `0x7a219b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2643 | `0x7a219e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffe...` | Integer equality comparison (==) |
| | | | | | |
| 2644 | `0x7a21a1` | **CBRANCH** | `` | `(ram, 0x7a21b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2645 | `0x7a21a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2646 | `0x7a21a5` | **INT_ADD** | `(unique, 0x10001299, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 2647 | `0x7a21a5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2648 | `0x7a21a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2649 | `0x7a21a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2650 | `0x7a21a8` | **CBRANCH** | `` | `(ram, 0x7a21b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2651 | `0x7a21aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2652 | `0x7a21aa` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0x1000129d, 4)` | Unsigned integer less-than (<) |
| 2653 | `0x7a21aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2654 | `0x7a21aa` | **CAST** | `(unique, 0x1000129d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2655 | `0x7a21ae` | **CBRANCH** | `` | `(ram, 0x7a21b3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2656 | `0x7a21b0` | **INT_ADD** | `(unique, 0x100012a5, 4)` | `(unique, 0x100012a1, 4), (const, 0x1, 4)` | Integer addition |
| 2657 | `0x7a21b0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2658 | `0x7a21b0` | **CAST** | `(unique, 0x100012a1, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 2659 | `0x7a21b0` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100012a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2660 | `0x7a21b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2661 | `0x7a21b6` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2662 | `0x7a21b9` | **INT_ADD** | `(unique, 0x100012ad, 4)` | `(unique, 0x100012a9, 4), (const, 0x1, 4)` | Integer addition |
| 2663 | `0x7a21b9` | **CAST** | `(unique, 0x100012a9, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 2664 | `0x7a21b9` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100012ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2665 | `0x7a21ba` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2666 | `0x7a21bd` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2667 | `0x7a21c3` | **CBRANCH** | `` | `(ram, 0x7a2159, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2668 | `0x7a21c9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x2, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| 2669 | `0x7a21c9` | **CBRANCH** | `` | `(ram, 0x7a293c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2670 | `0x7a21cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2671 | `0x7a21cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2672 | `0x7a21cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2673 | `0x7a21cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2674 | `0x7a21cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2675 | `0x7a21cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2676 | `0x7a21d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2677 | `0x7a21d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2678 | `0x7a21d7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2679 | `0x7a21da` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2680 | `0x7a21dd` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2681 | `0x7a21dd` | **CBRANCH** | `` | `(ram, 0x7a2252, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2682 | `0x7a21df` | **INT_ADD** | `(unique, 0x100012b1, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 2683 | `0x7a21df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2684 | `0x7a21df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2685 | `0x7a21e5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100012b5, 4), (const, 0x4, 4)` | Integer multiplication |
| 2686 | `0x7a21e5` | **INT_ADD** | `(unique, 0x100012b9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2687 | `0x7a21e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2688 | `0x7a21e5` | **CAST** | `(unique, 0x100012b5, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2689 | `0x7a21e5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2690 | `0x7a21e8` | **INT_ADD** | `(unique, 0x100012bd, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2691 | `0x7a21e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2692 | `0x7a21e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2693 | `0x7a21eb` | **INT_ADD** | `(unique, 0x100012c1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2694 | `0x7a21eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2695 | `0x7a21eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2696 | `0x7a21ee` | **LOAD** | `(unique, 0x100012c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2697 | `0x7a21ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2698 | `0x7a21ee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100012c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2699 | `0x7a21f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2700 | `0x7a21f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x7a21f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x7a21f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x7a21f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2704 | `0x7a21f6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2705 | `0x7a21f6` | **INT_ADD** | `(unique, 0x100012c9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2706 | `0x7a21f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2707 | `0x7a21f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2708 | `0x7a21f9` | **INT_ADD** | `(unique, 0x100012cd, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2709 | `0x7a21f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2710 | `0x7a21f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2711 | `0x7a21f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2712 | `0x7a21fd` | **CBRANCH** | `` | `(ram, 0x7a2213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2713 | `0x7a21ff` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2714 | `0x7a2206` | **BRANCH** | `` | `(ram, 0x7a221a, 1)` | Unconditional jump to target address |
| | | | | | |
| 2715 | `0x7a2213` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2716 | `0x7a221a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2717 | `0x7a221a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x7a221a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2719 | `0x7a221d` | **INT_ADD** | `(unique, 0x100012d5, 4)` | `(unique, 0x100012d1, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2720 | `0x7a221d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2721 | `0x7a221d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2722 | `0x7a221d` | **CAST** | `(unique, 0x100012d1, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 2723 | `0x7a221d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100012d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2724 | `0x7a2220` | **CBRANCH** | `` | `(ram, 0x7a21f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2725 | `0x7a2224` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2726 | `0x7a2227` | **CBRANCH** | `` | `(ram, 0x7a2252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2727 | `0x7a2229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2728 | `0x7a222c` | **CBRANCH** | `` | `(ram, 0x7a2808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2729 | `0x7a223e` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 2730 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x7a223e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x7a223e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x7a223e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x7a223e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2750 | `0x7a2252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x7a2252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x7a2252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x7a2252` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2754 | `0x7a2256` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2755 | `0x7a225d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2756 | `0x7a225d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2757 | `0x7a2260` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2758 | `0x7a2263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2759 | `0x7a2263` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2760 | `0x7a2266` | **INT_ADD** | `(unique, 0x100012dd, 4)` | `(unique, 0x100012d9, 4), (const, 0x1, 4)` | Integer addition |
| 2761 | `0x7a2266` | **CAST** | `(unique, 0x100012d9, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2762 | `0x7a2266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2763 | `0x7a2269` | **INT_ADD** | `(unique, 0x100012e1, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 2764 | `0x7a2269` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2765 | `0x7a2269` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2766 | `0x7a2272` | **INT_ADD** | `(unique, 0x100012e5, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 2767 | `0x7a2272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2768 | `0x7a2272` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2769 | `0x7a2278` | **CALL** | `` | `(ram, 0x7a08b2, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 2770 | `0x7a2278` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x7a2278` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x7a2278` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x7a2278` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x7a2278` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x7a2278` | **COPY** | `(unique, 0x10000d21, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2792 | `0x7a227d` | **INT_ADD** | `(unique, 0x100012e9, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 2793 | `0x7a227d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2794 | `0x7a227d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2795 | `0x7a2280` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2796 | `0x7a2284` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2797 | `0x7a2288` | **INT_AND** | `(unique, 0x100012ed, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2798 | `0x7a2288` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2799 | `0x7a228d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x102, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2800 | `0x7a2292` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2801 | `0x7a2295` | **CBRANCH** | `` | `(ram, 0x7a229e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2802 | `0x7a2297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x103, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2803 | `0x7a229c` | **CBRANCH** | `` | `(ram, 0x7a22d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2804 | `0x7a229e` | **INT_ADD** | `(unique, 0x100012f1, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 2805 | `0x7a229e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2806 | `0x7a229e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2807 | `0x7a22a4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100012f5, 4), (const, 0x4, 4)` | Integer multiplication |
| 2808 | `0x7a22a4` | **INT_ADD** | `(unique, 0x100012f9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2809 | `0x7a22a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2810 | `0x7a22a4` | **CAST** | `(unique, 0x100012f5, 4)` | `(unique, 0x10000d1d, 4)` | Type cast without changing bit representation |
| 2811 | `0x7a22a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2812 | `0x7a22a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2813 | `0x7a22a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x30000004, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2814 | `0x7a22ad` | **CBRANCH** | `` | `(ram, 0x7a22d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2815 | `0x7a22af` | **LOAD** | `(unique, 0x100012fd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2816 | `0x7a22af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2817 | `0x7a22af` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100012fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2818 | `0x7a22b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2819 | `0x7a22b4` | **INT_ADD** | `(unique, 0x10001301, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2820 | `0x7a22b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2821 | `0x7a22b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2822 | `0x7a22b7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2823 | `0x7a22b7` | **INT_ADD** | `(unique, 0x10001305, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2824 | `0x7a22b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2825 | `0x7a22b7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2826 | `0x7a22ba` | **INT_ADD** | `(unique, 0x10001309, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 2827 | `0x7a22ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2828 | `0x7a22ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2829 | `0x7a22bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2830 | `0x7a22bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2831 | `0x7a22bf` | **CBRANCH** | `` | `(ram, 0x7a22c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2832 | `0x7a22c1` | **LOAD** | `(unique, 0x1000130d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2833 | `0x7a22c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2834 | `0x7a22c1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000130d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2835 | `0x7a22c4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2836 | `0x7a22c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2837 | `0x7a22c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2838 | `0x7a22c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2839 | `0x7a22ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2840 | `0x7a22ca` | **INT_ADD** | `(unique, 0x10001311, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2841 | `0x7a22ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2842 | `0x7a22ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2843 | `0x7a22cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2844 | `0x7a22cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2845 | `0x7a22cf` | **CBRANCH** | `` | `(ram, 0x7a22d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2846 | `0x7a22d1` | **LOAD** | `(unique, 0x10001315, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2847 | `0x7a22d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2848 | `0x7a22d1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2849 | `0x7a22d4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2850 | `0x7a22d7` | **INT_ADD** | `(unique, 0x10001319, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 2851 | `0x7a22d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2852 | `0x7a22d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2853 | `0x7a22d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2854 | `0x7a22d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2855 | `0x7a22dd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000131d, 4), (const, 0x4, 4)` | Integer multiplication |
| 2856 | `0x7a22dd` | **INT_ADD** | `(unique, 0x10001321, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2857 | `0x7a22dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2858 | `0x7a22dd` | **CAST** | `(unique, 0x1000131d, 4)` | `(unique, 0x10000d1d, 4)` | Type cast without changing bit representation |
| 2859 | `0x7a22dd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2860 | `0x7a22e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2861 | `0x7a22e4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 2862 | `0x7a22ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2863 | `0x7a22ed` | **CBRANCH** | `` | `(ram, 0x7a233d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2864 | `0x7a22f1` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 2865 | `0x7a22f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x30000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2866 | `0x7a22fd` | **CBRANCH** | `` | `(ram, 0x7a233d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2867 | `0x7a22ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2868 | `0x7a2303` | **CBRANCH** | `` | `(ram, 0x7a233d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2869 | `0x7a2305` | **INT_ADD** | `(unique, 0x10001325, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2870 | `0x7a2305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2871 | `0x7a2305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2872 | `0x7a230e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4, 4)` | Integer multiplication |
| 2873 | `0x7a230e` | **INT_ADD** | `(unique, 0x10001329, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2874 | `0x7a230e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2875 | `0x7a230e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2876 | `0x7a2311` | **INT_ADD** | `(unique, 0x1000132d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2877 | `0x7a2311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2878 | `0x7a2311` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2879 | `0x7a2311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000132d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2880 | `0x7a2315` | **CBRANCH** | `` | `(ram, 0x7a233d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2881 | `0x7a2319` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2882 | `0x7a231c` | **PTRSUB** | `(unique, 0x10000c2c, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 2883 | `0x7a231c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c2c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2884 | `0x7a2322` | **LOAD** | `(unique, 0x10001335, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2885 | `0x7a2322` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2886 | `0x7a2322` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2887 | `0x7a2322` | **PTRSUB** | `(unique, 0x10000a5c, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 2888 | `0x7a2322` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a5c, 4), (unique, 0x10001331, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2889 | `0x7a2322` | **CAST** | `(unique, 0x10001331, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 2890 | `0x7a2322` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2891 | `0x7a2326` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000d1d, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 2892 | `0x7a2326` | **CBRANCH** | `` | `(ram, 0x7a232c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2893 | `0x7a2328` | **LOAD** | `(unique, 0x10001339, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 2894 | `0x7a2328` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2895 | `0x7a232a` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000d1d, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2896 | `0x7a232a` | **CBRANCH** | `` | `(ram, 0x7a2338, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2897 | `0x7a232c` | **INT_ADD** | `(unique, 0x10001341, 4)` | `(unique, 0x1000133d, 4), (const, 0x1, 4)` | Integer addition |
| 2898 | `0x7a232c` | **CAST** | `(unique, 0x1000133d, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 2899 | `0x7a232c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10001341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2900 | `0x7a232d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2901 | `0x7a2330` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x1000083c, 4)` | Unsigned integer less-than (<) |
| 2902 | `0x7a2330` | **PTRSUB** | `(unique, 0x1000083c, 4)` | `(const, 0x0, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2903 | `0x7a2333` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2904 | `0x7a2336` | **CBRANCH** | `` | `(ram, 0x7a2322, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2905 | `0x7a2338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10001345, 4)` | Integer equality comparison (==) |
| 2906 | `0x7a2338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2907 | `0x7a2338` | **PTRSUB** | `(unique, 0x1000084c, 4)` | `(const, 0x0, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 2908 | `0x7a2338` | **CAST** | `(unique, 0x10001345, 4)` | `(unique, 0x1000084c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2909 | `0x7a233b` | **CBRANCH** | `` | `(ram, 0x7a2364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2910 | `0x7a233f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2911 | `0x7a2342` | **LOAD** | `(unique, 0x1000134d, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2912 | `0x7a2342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2913 | `0x7a2342` | **PTRSUB** | `(unique, 0x10000a70, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 2914 | `0x7a2342` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a70, 4), (unique, 0x10001349, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2915 | `0x7a2342` | **CAST** | `(unique, 0x10001349, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 2916 | `0x7a2342` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000134d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2917 | `0x7a2346` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x10000d1d, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2918 | `0x7a2346` | **CBRANCH** | `` | `(ram, 0x7a2352, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2919 | `0x7a2348` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffe...` | Integer inequality comparison (!=) |
| | | | | | |
| 2920 | `0x7a234b` | **CBRANCH** | `` | `(ram, 0x7a2352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2921 | `0x7a234d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffe...` | Integer inequality comparison (!=) |
| | | | | | |
| 2922 | `0x7a2350` | **CBRANCH** | `` | `(ram, 0x7a235b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2923 | `0x7a2352` | **INT_ADD** | `(unique, 0x10001355, 4)` | `(unique, 0x10001351, 4), (const, 0x1, 4)` | Integer addition |
| 2924 | `0x7a2352` | **CAST** | `(unique, 0x10001351, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 2925 | `0x7a2352` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10001355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2926 | `0x7a2353` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x10000840, 4)` | Unsigned integer less-than (<) |
| 2927 | `0x7a2353` | **PTRSUB** | `(unique, 0x10000840, 4)` | `(const, 0x0, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2928 | `0x7a2356` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2929 | `0x7a2359` | **CBRANCH** | `` | `(ram, 0x7a2342, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2930 | `0x7a235b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10001359, 4)` | Integer equality comparison (==) |
| 2931 | `0x7a235b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2932 | `0x7a235b` | **PTRSUB** | `(unique, 0x10000850, 4)` | `(const, 0x0, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 2933 | `0x7a235b` | **CAST** | `(unique, 0x10001359, 4)` | `(unique, 0x10000850, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2934 | `0x7a235e` | **CBRANCH** | `` | `(ram, 0x7a294a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2935 | `0x7a2364` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2936 | `0x7a2364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2937 | `0x7a2368` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 2938 | `0x7a236d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2939 | `0x7a2372` | **CBRANCH** | `` | `(ram, 0x7a26c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2940 | `0x7a2378` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2941 | `0x7a237f` | **CBRANCH** | `` | `(ram, 0x7a26c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2942 | `0x7a2385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2943 | `0x7a2385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2944 | `0x7a2385` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2945 | `0x7a2389` | **CBRANCH** | `` | `(ram, 0x7a26c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2946 | `0x7a2392` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2947 | `0x7a2396` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2948 | `0x7a239a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2949 | `0x7a23a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2950 | `0x7a23a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2951 | `0x7a23a3` | **INT_ADD** | `(unique, 0x10001361, 4)` | `(unique, 0x1000135d, 4), (const, 0x1, 4)` | Integer addition |
| 2952 | `0x7a23a3` | **CAST** | `(unique, 0x1000135d, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2953 | `0x7a23a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2954 | `0x7a23a6` | **INT_ADD** | `(unique, 0x10001365, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 2955 | `0x7a23a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2956 | `0x7a23a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2957 | `0x7a23af` | **INT_ADD** | `(unique, 0x10001369, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 2958 | `0x7a23af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2959 | `0x7a23af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2960 | `0x7a23b5` | **CALL** | `` | `(ram, 0x7a0acc, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 2961 | `0x7a23b5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x7a23b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x7a23b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x7a23b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x7a23b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2982 | `0x7a23bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2983 | `0x7a23c1` | **PTRSUB** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2984 | `0x7a23c2` | **CBRANCH** | `` | `(ram, 0x7a23c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2985 | `0x7a23c2` | **COPY** | `(unique, 0x10000df9, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2986 | `0x7a23c4` | **COPY** | `(unique, 0x10000dfd, 4)` | `(unique, 0x1000136d, 4)` | Direct copy/assignment of a value |
| 2987 | `0x7a23c4` | **CAST** | `(unique, 0x1000136d, 4)` | `(stack, 0xfffffffffffffdfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2988 | `0x7a23c7` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000830, 4)` | Unsigned integer less-than (<) |
| 2989 | `0x7a23c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10001371, 4)` | Integer inequality comparison (!=) |
| 2990 | `0x7a23c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000df9, 4), (unique, 0x10000dfd, 4)` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x7a23c7` | **PTRSUB** | `(unique, 0x10000830, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 2992 | `0x7a23c7` | **PTRSUB** | `(unique, 0x10000834, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 2993 | `0x7a23c7` | **CAST** | `(unique, 0x10001371, 4)` | `(unique, 0x10000834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2994 | `0x7a23ca` | **CBRANCH** | `` | `(ram, 0x7a23d6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2995 | `0x7a23cc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2996 | `0x7a23d6` | **CBRANCH** | `` | `(ram, 0x7a23db, 1), (unique, 0x1000079b, 1)` | Conditional branch based on boolean condition |
| 2997 | `0x7a23d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x7a23d6` | **BOOL_AND** | `(unique, 0x1000079b, 1)` | `(unique, 0x1000082a, 1), (register, 0x206, 1)` | Boolean AND |
| 2999 | `0x7a23d6` | **BOOL_NEGATE** | `(unique, 0x1000082a, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 3000 | `0x7a23d6` | **COPY** | `(unique, 0x10000df1, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3001 | `0x7a23d8` | **COPY** | `(unique, 0x10000df5, 4)` | `(unique, 0x10001375, 4)` | Direct copy/assignment of a value |
| 3002 | `0x7a23d8` | **CAST** | `(unique, 0x10001375, 4)` | `(stack, 0xfffffffffffffdfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3003 | `0x7a23db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000df1, 4), (unique, 0x10000df5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3004 | `0x7a23dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 3005 | `0x7a23dd` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x7a23dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x7a23dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x7a23dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x7a23dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3026 | `0x7a23e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3027 | `0x7a23e5` | **CBRANCH** | `` | `(ram, 0x7a23f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3028 | `0x7a23e9` | **CALL** | `(unique, 0x10001379, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 3029 | `0x7a23e9` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x7a23e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x7a23e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x7a23e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x7a23e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x7a23e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3051 | `0x7a23f1` | **BRANCH** | `` | `(ram, 0x7a23f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 3052 | `0x7a23f3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3053 | `0x7a23f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3054 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3064 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3065 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3066 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3067 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3068 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3069 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3070 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3071 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3072 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3073 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3074 | `0x7a23f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3075 | `0x7a23f9` | **CBRANCH** | `` | `(ram, 0x7a2a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3076 | `0x7a23ff` | **INT_ADD** | `(unique, 0x1000137d, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 3077 | `0x7a23ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3078 | `0x7a23ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000137d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3079 | `0x7a240c` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x10001381, 4), (const, 0x4, 4)` | Integer multiplication |
| 3080 | `0x7a240c` | **CAST** | `(unique, 0x10001381, 4)` | `(unique, 0x10000d21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3081 | `0x7a240f` | **INT_ADD** | `(unique, 0x10001385, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 3082 | `0x7a240f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3083 | `0x7a240f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3084 | `0x7a2412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3085 | `0x7a2412` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3086 | `0x7a2415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 3087 | `0x7a2417` | **CALL** | `(unique, 0x10001389, 4)` | `(ram, 0x785202, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 3088 | `0x7a2417` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x7a2417` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x7a2417` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x7a2417` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x7a2417` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x7a2417` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3110 | `0x7a241c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000138d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3111 | `0x7a241c` | **CAST** | `(unique, 0x1000138d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3112 | `0x7a2421` | **CBRANCH** | `` | `(ram, 0x7a2a3e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3113 | `0x7a2433` | **CALL** | `(unique, 0x10001391, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| 3114 | `0x7a2433` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x7a2433` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x7a2433` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x7a2433` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x7a2433` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x7a2433` | **COPY** | `(unique, 0x10000d25, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 3136 | `0x7a2433` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3137 | `0x7a2438` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10001395, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3138 | `0x7a2438` | **CAST** | `(unique, 0x10001395, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3139 | `0x7a243d` | **CBRANCH** | `` | `(ram, 0x7a2a3e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3140 | `0x7a2446` | **INT_ADD** | `(unique, 0x10001399, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 3141 | `0x7a2446` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3142 | `0x7a2446` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3143 | `0x7a244c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3144 | `0x7a244c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3145 | `0x7a2452` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000139d, 4), (const, 0x4, 4)` | Integer multiplication |
| 3146 | `0x7a2452` | **INT_ADD** | `(unique, 0x100013a1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3147 | `0x7a2452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3148 | `0x7a2452` | **CAST** | `(unique, 0x1000139d, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 3149 | `0x7a2452` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3150 | `0x7a2455` | **INT_ADD** | `(unique, 0x100013a5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 3151 | `0x7a2455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3152 | `0x7a2455` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3153 | `0x7a2458` | **LOAD** | `(unique, 0x100013a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3154 | `0x7a2458` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 3155 | `0x7a2458` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100013a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3156 | `0x7a2460` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 3157 | `0x7a2460` | **COPY** | `(unique, 0x10000d79, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 3158 | `0x7a2460` | **COPY** | `(unique, 0x10000d91, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3159 | `0x7a2463` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3160 | `0x7a2463` | **CBRANCH** | `` | `(ram, 0x7a2465, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 3161 | `0x7a2463` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 3162 | `0x7a2463` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3163 | `0x7a2463` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 3164 | `0x7a2463` | **BRANCH** | `` | `(ram, 0x7a2463, 1)` | Unconditional jump to target address |
| 3165 | `0x7a2463` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x7a2463` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d79, 4), (unique, 0x10000d7d, 4)` | SSA phi-node: merge values from multiple contro... |
| 3167 | `0x7a2463` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000d91, 4), (unique, 0x10000d95, 4)` | SSA phi-node: merge values from multiple contro... |
| 3168 | `0x7a2463` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3169 | `0x7a2463` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3170 | `0x7a2463` | **COPY** | `(unique, 0x10000d7d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 3171 | `0x7a2463` | **COPY** | `(unique, 0x10000d95, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3172 | `0x7a2467` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3173 | `0x7a2467` | **COPY** | `(unique, 0x10000d71, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 3174 | `0x7a2467` | **COPY** | `(unique, 0x10000d89, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3175 | `0x7a246a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3176 | `0x7a246a` | **CBRANCH** | `` | `(ram, 0x7a246c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 3177 | `0x7a246a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3178 | `0x7a246a` | **INT_ADD** | `(unique, 0x100013b1, 4)` | `(unique, 0x100013ad, 4), (const, 0x1, 4)` | Integer addition |
| 3179 | `0x7a246a` | **INT_ADD** | `(unique, 0x100013b9, 4)` | `(unique, 0x100013b5, 4), (const, 0x1, 4)` | Integer addition |
| 3180 | `0x7a246a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100013bd, 4)` | Load value from memory address |
| 3181 | `0x7a246a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100013c1, 4), (unique, 0x12...` | Store value to memory address |
| 3182 | `0x7a246a` | **BRANCH** | `` | `(ram, 0x7a246a, 1)` | Unconditional jump to target address |
| 3183 | `0x7a246a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x7a246a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d71, 4), (unique, 0x10000d75, 4)` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x7a246a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000d89, 4), (unique, 0x10000d8d, 4)` | SSA phi-node: merge values from multiple contro... |
| 3186 | `0x7a246a` | **COPY** | `(unique, 0x10000d75, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3187 | `0x7a246a` | **COPY** | `(unique, 0x10000d8d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 3188 | `0x7a246a` | **CAST** | `(unique, 0x100013ad, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3189 | `0x7a246a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100013b1, 4)` | Type cast without changing bit representation |
| 3190 | `0x7a246a` | **CAST** | `(unique, 0x100013b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3191 | `0x7a246a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100013b9, 4)` | Type cast without changing bit representation |
| 3192 | `0x7a246a` | **CAST** | `(unique, 0x100013bd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3193 | `0x7a246a` | **CAST** | `(unique, 0x100013c1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3194 | `0x7a246f` | **INT_ADD** | `(unique, 0x100013c5, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 3195 | `0x7a246f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3196 | `0x7a246f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3197 | `0x7a2475` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100013c9, 4), (const, 0x4, 4)` | Integer multiplication |
| 3198 | `0x7a2475` | **INT_ADD** | `(unique, 0x100013cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3199 | `0x7a2475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3200 | `0x7a2475` | **CAST** | `(unique, 0x100013c9, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 3201 | `0x7a2475` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100013cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3202 | `0x7a2478` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3203 | `0x7a247a` | **INT_ADD** | `(unique, 0x100013d1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 3204 | `0x7a247a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3205 | `0x7a247a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3206 | `0x7a247d` | **INT_ADD** | `(unique, 0x100013d5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3207 | `0x7a247d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3208 | `0x7a247d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3209 | `0x7a2483` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 3210 | `0x7a2483` | **COPY** | `(unique, 0x10000d69, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 3211 | `0x7a2483` | **COPY** | `(unique, 0x10000d81, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3212 | `0x7a2486` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3213 | `0x7a2486` | **CBRANCH** | `` | `(ram, 0x7a2488, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 3214 | `0x7a2486` | **INT_ADD** | `(unique, 0x100013dd, 4)` | `(unique, 0x100013d9, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3215 | `0x7a2486` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3216 | `0x7a2486` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 3217 | `0x7a2486` | **BRANCH** | `` | `(ram, 0x7a2486, 1)` | Unconditional jump to target address |
| 3218 | `0x7a2486` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x7a2486` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d69, 4), (unique, 0x10000d6d, 4)` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x7a2486` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000d81, 4), (unique, 0x10000d85, 4)` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3225 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3227 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3229 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3233 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3235 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3237 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3239 | `0x7a2486` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x7a2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_5.md)