_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2448 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x6dc966` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x6dc966` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x6dc966` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x6dc966` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001350, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2454 | `0x6dc96b` | **INT_ADD** | `(unique, 0x1000135a, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 2455 | `0x6dc96b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2456 | `0x6dc96b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000135a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2457 | `0x6dc971` | **INT_ADD** | `(unique, 0x1000135e, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 2458 | `0x6dc971` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2459 | `0x6dc971` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2460 | `0x6dc971` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2461 | `0x6dc971` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000135e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2462 | `0x6dc97a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2463 | `0x6dc97e` | **INT_ADD** | `(unique, 0x10001362, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2464 | `0x6dc97e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2465 | `0x6dc97e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2466 | `0x6dc984` | **FLOAT_MULT** | `(unique, 0x100007d0, 4)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 2467 | `0x6dc992` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100007d0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 2468 | `0x6dc995` | **CBRANCH** | `` | `(ram, 0x6dc99d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2469 | `0x6dc99b` | **BRANCH** | `` | `(ram, 0x6dc99f, 1)` | Unconditional jump to target address |
| 2470 | `0x6dc99b` | **COPY** | `(unique, 0x10001114, 4)` | `(unique, 0x100007d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2471 | `0x6dc99f` | **INT_ADD** | `(unique, 0x10001366, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 2472 | `0x6dc99f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2473 | `0x6dc99f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10001114, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x6dc99f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2475 | `0x6dc9a5` | **FLOAT_ABS** | `(unique, 0x100007ec, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 2476 | `0x6dc9af` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100007ec, 4)` | Floating-point less-than |
| | | | | | |
| 2477 | `0x6dc9b2` | **CBRANCH** | `` | `(ram, 0x6dc9d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2478 | `0x6dc9ba` | **INT_ADD** | `(unique, 0x1000136a, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 2479 | `0x6dc9ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2480 | `0x6dc9ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000136a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2481 | `0x6dc9bd` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2482 | `0x6dc9bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2483 | `0x6dc9bf` | **FLOAT_SUB** | `(unique, 0x100007f4, 4)` | `(const, 0x3f0ccccd, 4), (unique, 0x100007ec, 4)` | Floating-point subtraction |
| | | | | | |
| 2484 | `0x6dc9c1` | **FLOAT_MULT** | `(unique, 0x100007f8, 4)` | `(unique, 0x100007f4, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 2485 | `0x6dc9c5` | **CBRANCH** | `` | `(ram, 0x6dc9cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2486 | `0x6dc9c7` | **FLOAT_MULT** | `(unique, 0x10000800, 4)` | `(unique, 0x100007f8, 4), (const, 0x40266666, 4)` | Floating-point multiplication |
| | | | | | |
| 2487 | `0x6dc9cd` | **BRANCH** | `` | `(ram, 0x6dc9d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 2488 | `0x6dc9cf` | **FLOAT_MULT** | `(unique, 0x100007fc, 4)` | `(unique, 0x100007f8, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 2489 | `0x6dc9d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x10000800, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2490 | `0x6dc9db` | **INT_ADD** | `(unique, 0x1000136e, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 2491 | `0x6dc9db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2492 | `0x6dc9db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000136e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2493 | `0x6dc9e1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2494 | `0x6dc9ec` | **CBRANCH** | `` | `(ram, 0x6dc9ff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2495 | `0x6dc9fa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point less-than |
| | | | | | |
| 2496 | `0x6dc9fd` | **CBRANCH** | `` | `(ram, 0x6dca23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2497 | `0x6dc9ff` | **INT_ADD** | `(unique, 0x10001372, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 2498 | `0x6dc9ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2499 | `0x6dc9ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2500 | `0x6dca0d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 2501 | `0x6dca10` | **CBRANCH** | `` | `(ram, 0x6dca31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2502 | `0x6dca16` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2503 | `0x6dca21` | **CBRANCH** | `` | `(ram, 0x6dca31, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2504 | `0x6dca27` | **FLOAT_MULT** | `(unique, 0x1000084c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2505 | `0x6dca31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2506 | `0x6dca3a` | **FLOAT_NEG** | `(unique, 0x10000858, 4)` | `(stack, 0xffffffffffffff34, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2507 | `0x6dca3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2508 | `0x6dca45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2509 | `0x6dca4a` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2510 | `0x6dca52` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2511 | `0x6dca5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 2512 | `0x6dca5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x6dca5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x6dca5a` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x6dca5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x6dca5a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x6dca5a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x6dca5a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x6dca5a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000858, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x6dca5a` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x6dca5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x6dca5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x6dca5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2542 | `0x6dca60` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2543 | `0x6dca69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 2544 | `0x6dca69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x6dca69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x6dca69` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x6dca69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x6dca69` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x6dca69` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x6dca69` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x6dca69` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x6dca69` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x6dca69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x6dca69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x6dca69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2574 | `0x6dca74` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2575 | `0x6dca7c` | **CALL** | `(unique, 0x10001376, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (stack, 0xffffff...` | Direct function call |
| 2576 | `0x6dca7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x6dca7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x6dca7c` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x6dca7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x6dca7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x6dca7c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x6dca7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x6dca7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x6dca7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x6dca7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x6dca7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x6dca7c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2607 | `0x6dca81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2608 | `0x6dca83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2609 | `0x6dca83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2610 | `0x6dca86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2611 | `0x6dca86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2612 | `0x6dca98` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2613 | `0x6dcaa1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2614 | `0x6dcaa9` | **CALL** | `(unique, 0x1000137a, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 2615 | `0x6dcaa9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x6dcaa9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x6dcaa9` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x6dcaa9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x17200, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x17200, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x17200, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x6dcaa9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x6dcaa9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000137a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2646 | `0x6dcaae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2647 | `0x6dcab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2648 | `0x6dcab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2649 | `0x6dcaba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2650 | `0x6dcaba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2651 | `0x6dcac5` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2652 | `0x6dcac5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x6dcac5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x6dcac5` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x6dcac5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x6dcac5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x6dcac5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x6dcac5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x6dcac5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x6dcac5` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x6dcac5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x6dcac5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x6dcac5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2682 | `0x6dcad1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2683 | `0x6dcad6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2684 | `0x6dcadb` | **CALL** | `(unique, 0x1000137e, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 2685 | `0x6dcadb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x6dcadb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x6dcadb` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x6dcadb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x6dcadb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x6dcadb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x6dcadb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x6dcadb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x6dcadb` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x6dcadb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x6dcadb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x6dcadb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x6dcadb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000137e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2716 | `0x6dcaf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2717 | `0x6dcaff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2718 | `0x6dcaff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2719 | `0x6dcb02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2720 | `0x6dcb02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2721 | `0x6dcb0d` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2722 | `0x6dcb0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x6dcb0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x6dcb0d` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x6dcb0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x6dcb0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2752 | `0x6dcb20` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 2753 | `0x6dcb23` | **CBRANCH** | `` | `(ram, 0x6dcb2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2754 | `0x6dcb23` | **COPY** | `(unique, 0x10001128, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2755 | `0x6dcb25` | **COPY** | `(unique, 0x10000e32, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2756 | `0x6dcb2b` | **BRANCH** | `` | `(ram, 0x6dcb33, 1)` | Unconditional jump to target address |
| 2757 | `0x6dcb2b` | **COPY** | `(unique, 0x10001124, 4)` | `(unique, 0x10000e32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2758 | `0x6dcb33` | **MULTIEQUAL** | `(unique, 0x10000e36, 4)` | `(unique, 0x10001124, 4), (unique, 0x10001128, 4)` | SSA phi-node: merge values from multiple contro... |
| 2759 | `0x6dcb33` | **FLOAT_DIV** | `(unique, 0x10000e3a, 4)` | `(unique, 0x10000e36, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point division |
| | | | | | |
| 2760 | `0x6dcb37` | **INT_ADD** | `(unique, 0x10001382, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2761 | `0x6dcb37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2762 | `0x6dcb37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2763 | `0x6dcb3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2764 | `0x6dcb3f` | **FLOAT_MULT** | `(unique, 0x10000e3e, 4)` | `(unique, 0x10000e3a, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 2765 | `0x6dcb43` | **FLOAT_MULT** | `(unique, 0x10000e42, 4)` | `(unique, 0x10000e3e, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| | | | | | |
| 2766 | `0x6dcb47` | **FLOAT_MULT** | `(unique, 0x10000e46, 4)` | `(unique, 0x10000e42, 4), (const, 0xbf400000, 4)` | Floating-point multiplication |
| | | | | | |
| 2767 | `0x6dcb57` | **CALL** | `(unique, 0x10001386, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2768 | `0x6dcb57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x6dcb57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x6dcb57` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x6dcb57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x6dcb57` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x6dcb57` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x6dcb57` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x6dcb57` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000e46, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x6dcb57` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x6dcb57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x6dcb57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x6dcb57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1471, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x6dcb57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2799 | `0x6dcb5c` | **INT_ADD** | `(unique, 0x1000138a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 2800 | `0x6dcb5c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000138a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2801 | `0x6dcb5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 2802 | `0x6dcb65` | **INT_ADD** | `(unique, 0x1000138e, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 2803 | `0x6dcb65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2804 | `0x6dcb65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000138e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2805 | `0x6dcb6b` | **INT_ADD** | `(unique, 0x10001392, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 2806 | `0x6dcb6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2807 | `0x6dcb6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2808 | `0x6dcb71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2809 | `0x6dcb7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2810 | `0x6dcb7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2811 | `0x6dcb7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2812 | `0x6dcb7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2813 | `0x6dcb88` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2814 | `0x6dcb88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x6dcb88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x6dcb88` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x6dcb88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x6dcb88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x6dcb88` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x6dcb88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x6dcb88` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x6dcb88` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x6dcb88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x6dcb88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x6dcb88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2844 | `0x6dcb8d` | **BRANCH** | `` | `(ram, 0x6dcb9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 2845 | `0x6dcb8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100010b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2846 | `0x6dcb91` | **CBRANCH** | `` | `(ram, 0x6dcb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2847 | `0x6dcb93` | **INT_ADD** | `(unique, 0x100012e0, 4)` | `(unique, 0x100010b8, 4), (const, 0x5ac, 4)` | Integer addition |
| 2848 | `0x6dcb93` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2849 | `0x6dcb93` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 2850 | `0x6dcb93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 2851 | `0x6dcb93` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e34, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x6dcb93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e34, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x6dcb93` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1e34, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x6dcb93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e34, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x6dcb93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2856 | `0x6dcb9a` | **INT_ADD** | `(unique, 0x10001396, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 2857 | `0x6dcb9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2858 | `0x6dcb9a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2859 | `0x6dcb9a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2860 | `0x6dcb9a` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2861 | `0x6dcb9a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2862 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2863 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2864 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2865 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2866 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2867 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2868 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2869 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2870 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x10000466, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2871 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2874 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2875 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2876 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2877 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2878 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2879 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2880 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2881 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2882 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2883 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2884 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2885 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2886 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2887 | `0x6dcb9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2888 | `0x6dcb9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2889 | `0x6dcba0` | **INT_ADD** | `(unique, 0x1000139a, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 2890 | `0x6dcba0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2891 | `0x6dcba0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000139a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2892 | `0x6dcba6` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 2893 | `0x6dcbb1` | **CBRANCH** | `` | `(ram, 0x6dcc97, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2894 | `0x6dcbb7` | **INT_ADD** | `(unique, 0x1000139e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2895 | `0x6dcbb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2896 | `0x6dcbb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000139e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2897 | `0x6dcbba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2898 | `0x6dcbbf` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2899 | `0x6dcbc3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2900 | `0x6dcbc8` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2901 | `0x6dcbd0` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2902 | `0x6dcbd8` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2903 | `0x6dcbe0` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 2904 | `0x6dcbe0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x6dcbe0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x6dcbe0` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x6dcbe0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x6dcbe0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1507, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2934 | `0x6dcbe9` | **INT_ADD** | `(unique, 0x100013a2, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 2935 | `0x6dcbe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2936 | `0x6dcbe9` | **FLOAT_MULT** | `(unique, 0x10000e64, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2937 | `0x6dcbe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2938 | `0x6dcbec` | **INT_ADD** | `(unique, 0x100013a6, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 2939 | `0x6dcbec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2940 | `0x6dcbec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2941 | `0x6dcbfa` | **INT_ADD** | `(unique, 0x100013aa, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 2942 | `0x6dcbfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2943 | `0x6dcbfa` | **FLOAT_MULT** | `(unique, 0x10000ec0, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2944 | `0x6dcbfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2945 | `0x6dcbff` | **FLOAT_ADD** | `(unique, 0x10000e68, 4)` | `(unique, 0x10000ec0, 4), (unique, 0x10000e64, 4)` | Floating-point addition |
| | | | | | |
| 2946 | `0x6dcc05` | **INT_ADD** | `(unique, 0x100013ae, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 2947 | `0x6dcc05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2948 | `0x6dcc05` | **FLOAT_MULT** | `(unique, 0x10000eb4, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2949 | `0x6dcc05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2950 | `0x6dcc08` | **FLOAT_ADD** | `(unique, 0x10000e6c, 4)` | `(unique, 0x10000eb4, 4), (unique, 0x10000e68, 4)` | Floating-point addition |
| | | | | | |
| 2951 | `0x6dcc0a` | **INT_ADD** | `(unique, 0x100013b2, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 2952 | `0x6dcc0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2953 | `0x6dcc0a` | **FLOAT_MULT** | `(unique, 0x10000e70, 4)` | `(unique, 0x10000e6c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2954 | `0x6dcc0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2955 | `0x6dcc14` | **FLOAT_MULT** | `(unique, 0x10000e74, 4)` | `(unique, 0x10000e70, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 2956 | `0x6dcc1a` | **FLOAT_MULT** | `(unique, 0x10000e78, 4)` | `(unique, 0x10000e74, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| | | | | | |
| 2957 | `0x6dcc1e` | **INT_ADD** | `(unique, 0x100013b6, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2958 | `0x6dcc1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2959 | `0x6dcc1e` | **FLOAT_MULT** | `(unique, 0x10000e7c, 4)` | `(unique, 0x10000e78, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2960 | `0x6dcc1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2961 | `0x6dcc24` | **FLOAT_MULT** | `(unique, 0x10000e80, 4)` | `(unique, 0x10000e7c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2962 | `0x6dcc2e` | **FLOAT_NEG** | `(unique, 0x100008f0, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2963 | `0x6dcc36` | **FLOAT_MULT** | `(unique, 0x100008fc, 4)` | `(unique, 0x100008f0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2964 | `0x6dcc40` | **FLOAT_MULT** | `(unique, 0x10000914, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2965 | `0x6dcc4a` | **FLOAT_ADD** | `(unique, 0x10000930, 4)` | `(unique, 0x100008fc, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point addition |
| | | | | | |
| 2966 | `0x6dcc52` | **FLOAT_ADD** | `(unique, 0x10000920, 4)` | `(unique, 0x10000914, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point addition |
| | | | | | |
| 2967 | `0x6dcc5a` | **FLOAT_NEG** | `(unique, 0x10000e84, 4)` | `(unique, 0x10000e80, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2968 | `0x6dcc60` | **FLOAT_MULT** | `(unique, 0x10000e88, 4)` | `(unique, 0x10000930, 4), (unique, 0x10000e84, 4)` | Floating-point multiplication |
| | | | | | |
| 2969 | `0x6dcc70` | **FLOAT_MULT** | `(unique, 0x10000e8c, 4)` | `(unique, 0x10000920, 4), (unique, 0x10000e84, 4)` | Floating-point multiplication |
| | | | | | |
| 2970 | `0x6dcc7e` | **FLOAT_MULT** | `(unique, 0x10000e90, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10000e84, 4)` | Floating-point multiplication |
| | | | | | |
| 2971 | `0x6dcc92` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000e88, 4), (unique, 0x1...` | Direct function call |
| 2972 | `0x6dcc92` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x6dcc92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x6dcc92` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x6dcc92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x6dcc92` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000930, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x6dcc92` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000920, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x6dcc92` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x6dcc92` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000e88, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000e8c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000e90, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x6dcc92` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x6dcc92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x6dcc92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x6dcc92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3002 | `0x6dcc97` | **INT_ADD** | `(unique, 0x100013ba, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 3003 | `0x6dcc97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3004 | `0x6dcc97` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 3005 | `0x6dcc97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3006 | `0x6dcc97` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3007 | `0x6dcc97` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3008 | `0x6dcc97` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3009 | `0x6dcc97` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3010 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3011 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3012 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3013 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3016 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3017 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3018 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3019 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3020 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3021 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3022 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3023 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3024 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3025 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3026 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3027 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3028 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3029 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3030 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3034 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3035 | `0x6dcc97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3036 | `0x6dcc97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3037 | `0x6dcc9b` | **CBRANCH** | `` | `(ram, 0x6dcd38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3038 | `0x6dcca5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540040, 8)` | Direct function call |
| 3039 | `0x6dcca5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x6dcca5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x6dcca5` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x6dcca5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x6dcca5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x6dcca5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x6dcca5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x6dcca5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x6dcca5` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x6dcca5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x6dcca5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x6dcca5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3069 | `0x6dccaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3070 | `0x6dccad` | **CBRANCH** | `` | `(ram, 0x6dcd38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3071 | `0x6dccb3` | **INT_ADD** | `(unique, 0x100013be, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3072 | `0x6dccb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3073 | `0x6dccb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3074 | `0x6dccb6` | **INT_ADD** | `(unique, 0x100013c2, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 3075 | `0x6dccb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3076 | `0x6dccb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3077 | `0x6dccb9` | **INT_ADD** | `(unique, 0x100013c6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 3078 | `0x6dccb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3079 | `0x6dccb9` | **FLOAT_MULT** | `(unique, 0x10000ed6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3080 | `0x6dccb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3081 | `0x6dccbc` | **INT_ADD** | `(unique, 0x100013ca, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 3082 | `0x6dccbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3083 | `0x6dccbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3084 | `0x6dccbf` | **INT_ADD** | `(unique, 0x100013ce, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3085 | `0x6dccbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3086 | `0x6dccbf` | **FLOAT_MULT** | `(unique, 0x10000f32, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3087 | `0x6dccbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3088 | `0x6dccc2` | **FLOAT_ADD** | `(unique, 0x10000eda, 4)` | `(unique, 0x10000f32, 4), (unique, 0x10000ed6, 4)` | Floating-point addition |
| | | | | | |
| 3089 | `0x6dccc4` | **INT_ADD** | `(unique, 0x100013d2, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 3090 | `0x6dccc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3091 | `0x6dccc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3092 | `0x6dccc7` | **INT_ADD** | `(unique, 0x100013d6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3093 | `0x6dccc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3094 | `0x6dccc7` | **FLOAT_MULT** | `(unique, 0x10000f26, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3095 | `0x6dccc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3096 | `0x6dccca` | **FLOAT_ADD** | `(unique, 0x10000ede, 4)` | `(unique, 0x10000f26, 4), (unique, 0x10000eda, 4)` | Floating-point addition |
| | | | | | |
| 3097 | `0x6dccd4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000ede, 4)` | Floating-point less-than |
| | | | | | |
| 3098 | `0x6dccd7` | **CBRANCH** | `` | `(ram, 0x6dcd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3099 | `0x6dccd9` | **INT_ADD** | `(unique, 0x100013da, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 3100 | `0x6dccd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3101 | `0x6dccd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3102 | `0x6dccdf` | **INT_ADD** | `(unique, 0x100013de, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 3103 | `0x6dccdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3104 | `0x6dccdf` | **FLOAT_MULT** | `(unique, 0x10000ee2, 4)` | `(unique, 0x10000ede, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3105 | `0x6dccdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3106 | `0x6dcce8` | **FLOAT_MULT** | `(unique, 0x10000eea, 4)` | `(unique, 0x10000ee2, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 3107 | `0x6dccee` | **FLOAT_MULT** | `(unique, 0x10000eee, 4)` | `(unique, 0x10000eea, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| | | | | | |
| 3108 | `0x6dccf2` | **INT_ADD** | `(unique, 0x100013e2, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 3109 | `0x6dccf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3110 | `0x6dccf2` | **FLOAT_MULT** | `(unique, 0x10000ef2, 4)` | `(unique, 0x10000eee, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3111 | `0x6dccf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3112 | `0x6dccf8` | **FLOAT_MULT** | `(unique, 0x10000ef6, 4)` | `(unique, 0x10000ef2, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 3113 | `0x6dcd00` | **INT_ADD** | `(unique, 0x100013e6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3114 | `0x6dcd00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3115 | `0x6dcd00` | **FLOAT_MULT** | `(unique, 0x10000efa, 4)` | `(unique, 0x10000ef6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3116 | `0x6dcd00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3117 | `0x6dcd0d` | **INT_ADD** | `(unique, 0x100013ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3118 | `0x6dcd0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3119 | `0x6dcd0d` | **FLOAT_MULT** | `(unique, 0x10000efe, 4)` | `(unique, 0x10000ef6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3120 | `0x6dcd0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3121 | `0x6dcd18` | **INT_ADD** | `(unique, 0x100013ee, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 3122 | `0x6dcd18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3123 | `0x6dcd18` | **FLOAT_MULT** | `(unique, 0x10000f02, 4)` | `(unique, 0x10000ef6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3124 | `0x6dcd18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3125 | `0x6dcd2f` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000efa, 4), (unique, 0x1...` | Direct function call |
| 3126 | `0x6dcd2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x6dcd2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x6dcd2f` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x6dcd2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000efa, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000efe, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000f02, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x6dcd2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3156 | `0x6dcd34` | **BRANCH** | `` | `(ram, 0x6dcd38, 1)` | Unconditional jump to target address |
| | | | | | |
| 3157 | `0x6dcd38` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x6dcd38` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x6dcd38` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x6dcd38` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3167 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3168 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3169 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3170 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3171 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3172 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3173 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3174 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3179 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3180 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3181 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3182 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3183 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3186 | `0x6dcd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3187 | `0x6dcd3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3188 | `0x6dcd3e` | **CBRANCH** | `` | `(ram, 0x6dcd63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3189 | `0x6dcd47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3190 | `0x6dcd49` | **CBRANCH** | `` | `(ram, 0x6dcd63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3191 | `0x6dcd52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3192 | `0x6dcd54` | **CBRANCH** | `` | `(ram, 0x6dcd63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3193 | `0x6dcd5e` | **CALL** | `` | `(ram, 0x6d2740, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 3194 | `0x6dcd5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x6dcd5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x6dcd5e` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x6dcd5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x6dcd5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3224 | `0x6dcd63` | **INT_ADD** | `(unique, 0x100013f2, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 3225 | `0x6dcd63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3226 | `0x6dcd63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 3227 | `0x6dcd63` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3228 | `0x6dcd63` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3229 | `0x6dcd63` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3230 | `0x6dcd63` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3232 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3233 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3234 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3235 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3236 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3237 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3238 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3239 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3240 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3241 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3242 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3243 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3244 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3245 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3246 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3247 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3248 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3249 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3250 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3251 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3252 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3253 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3254 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3255 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3256 | `0x6dcd63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3257 | `0x6dcd63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3258 | `0x6dcd69` | **CBRANCH** | `` | `(ram, 0x6dcd82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3259 | `0x6dcd6b` | **INT_ADD** | `(unique, 0x100013f6, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 3260 | `0x6dcd6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3261 | `0x6dcd6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3262 | `0x6dcd71` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 3263 | `0x6dcd7c` | **CBRANCH** | `` | `(ram, 0x6dced0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3264 | `0x6dcd89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3265 | `0x6dcd8b` | **CBRANCH** | `` | `(ram, 0x6dced0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3266 | `0x6dcd9a` | **CALL** | `(unique, 0x100013fa, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 3267 | `0x6dcd9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x6dcd9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x6dcd9a` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x6dcd9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x6dcd9a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)