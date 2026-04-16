_Part 4 of 12_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| | | | | | |
| 2438 | `0x41e49a` | **PTRADD** | `(unique, 0x10002bd7, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2439 | `0x41e49a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002bd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2440 | `0x41e4a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2441 | `0x41e4a0` | **FLOAT_SUB** | `(unique, 0x10000ab4, 4)` | `(unique, 0x10002bdb, 4), (unique, 0x10002bdf, 4)` | Floating-point subtraction |
| 2442 | `0x41e4a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2443 | `0x41e4a0` | **CAST** | `(unique, 0x10002bdb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2444 | `0x41e4a0` | **CAST** | `(unique, 0x10002bdf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2445 | `0x41e4a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2446 | `0x41e4a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2447 | `0x41e4a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2448 | `0x41e4a9` | **FLOAT_SUB** | `(unique, 0x10000b20, 4)` | `(unique, 0x10002be3, 4), (unique, 0x10002be7, 4)` | Floating-point subtraction |
| 2449 | `0x41e4a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2450 | `0x41e4a9` | **CAST** | `(unique, 0x10002be3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2451 | `0x41e4a9` | **CAST** | `(unique, 0x10002be7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2452 | `0x41e4ac` | **FLOAT_MULT** | `(unique, 0x10000abc, 4)` | `(unique, 0x10000b20, 4), (unique, 0x10000ab4, 4)` | Floating-point multiplication |
| | | | | | |
| 2453 | `0x41e4ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2454 | `0x41e4b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001de5, 4)` | Load value from memory address |
| 2455 | `0x41e4b0` | **FLOAT_SUB** | `(unique, 0x10000b08, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2456 | `0x41e4b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2457 | `0x41e4b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001de1, 4)` | Load value from memory address |
| 2458 | `0x41e4b4` | **FLOAT_SUB** | `(unique, 0x10000b14, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2459 | `0x41e4b6` | **FLOAT_MULT** | `(unique, 0x10000b00, 4)` | `(unique, 0x10000b14, 4), (unique, 0x10000b08, 4)` | Floating-point multiplication |
| | | | | | |
| 2460 | `0x41e4b8` | **FLOAT_ADD** | `(unique, 0x10000ad0, 4)` | `(unique, 0x10000b00, 4), (unique, 0x10000abc, 4)` | Floating-point addition |
| | | | | | |
| 2461 | `0x41e4ba` | **FLOAT_SQRT** | `(unique, 0x10000ad8, 4)` | `(unique, 0x10000ad0, 4)` | Floating-point square root |
| | | | | | |
| 2462 | `0x41e4bc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000ad8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2463 | `0x41e4c7` | **CBRANCH** | `` | `(ram, 0x41e510, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2464 | `0x41e4c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002c03, 4)` | Load value from memory address |
| 2465 | `0x41e4c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2466 | `0x41e4c9` | **CAST** | `(unique, 0x10002c03, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2467 | `0x41e4d1` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 2468 | `0x41e4d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2469 | `0x41e4d3` | **INT_ADD** | `(unique, 0x10002c0b, 4)` | `(unique, 0x10002c07, 4), (const, 0x3ba, 4)` | Integer addition |
| 2470 | `0x41e4d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2471 | `0x41e4d3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2ad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x41e4d3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x41e4d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x41e4d3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2ad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x41e4d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x41e4d3` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2ad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x41e4d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x41e4d3` | **CAST** | `(unique, 0x10002c07, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2479 | `0x41e4d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002c0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2480 | `0x41e4da` | **INT_ADD** | `(unique, 0x10002c13, 4)` | `(unique, 0x10002c0f, 4), (const, 0x3bb, 4)` | Integer addition |
| 2481 | `0x41e4da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2482 | `0x41e4da` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2adb, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x41e4da` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2adb, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x41e4da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2adb, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x41e4da` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2adb, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x41e4da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2adb, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x41e4da` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2adb, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x41e4da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2adb, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x41e4da` | **CAST** | `(unique, 0x10002c0f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2490 | `0x41e4da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002c13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2491 | `0x41e4e1` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2492 | `0x41e4e8` | **CALL** | `` | `(ram, 0x41c760, 8), (stack, 0x4, 4)` | Direct function call |
| 2493 | `0x41e4e8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x41e4e8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x41e4e8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x41e4e8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x41e4e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x41e4e8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x41e4e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x41e4e8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x41e4e8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x41e4e8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x41e4e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x41e4e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ae2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2505 | `0x41e4ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002c17, 4)` | Load value from memory address |
| 2506 | `0x41e4ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2507 | `0x41e4ed` | **CAST** | `(unique, 0x10002c17, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2508 | `0x41e4f6` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 2509 | `0x41e4f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002c1b, 4), (register, 0x...` | Store value to memory address |
| 2510 | `0x41e4f8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2afa, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x41e4f8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2afa, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x41e4f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2afa, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x41e4f8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2afa, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x41e4f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2afa, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x41e4f8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2afa, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x41e4f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2afa, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x41e4f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2518 | `0x41e4f8` | **CAST** | `(unique, 0x10002c1b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2519 | `0x41e4fe` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2520 | `0x41e503` | **INT_ADD** | `(unique, 0x10002bc7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2521 | `0x41e503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002bc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2522 | `0x41e50b` | **INT_ADD** | `(unique, 0x10002bcb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2523 | `0x41e50b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002bcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2524 | `0x41e50e` | **BRANCH** | `` | `(ram, 0x41e494, 1)` | Unconditional jump to target address |
| | | | | | |
| 2525 | `0x41e510` | **INT_ADD** | `(unique, 0x10002bef, 4)` | `(unique, 0x10002beb, 4), (const, 0x3dd, 4)` | Integer addition |
| 2526 | `0x41e510` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2527 | `0x41e510` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2528 | `0x41e510` | **CAST** | `(unique, 0x10002beb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2529 | `0x41e510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002bef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2530 | `0x41e51b` | **INT2FLOAT** | `(unique, 0x10000af4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2531 | `0x41e51f` | **FLOAT_ADD** | `(unique, 0x10000aec, 4)` | `(unique, 0x10000af4, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 2532 | `0x41e52b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000aec, 4), (unique, 0x10000ad8, 4)` | Floating-point less-than |
| | | | | | |
| 2533 | `0x41e52e` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2534 | `0x41e534` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001e28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2535 | `0x41e534` | **INT_AND** | `(unique, 0x10001e28, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 2536 | `0x41e53b` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2537 | `0x41e547` | **INT_ADD** | `(unique, 0x10002bf7, 4)` | `(unique, 0x10002bf3, 4), (const, 0x3bb, 4)` | Integer addition |
| 2538 | `0x41e547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2539 | `0x41e547` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2b5d, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x41e547` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b5d, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x41e547` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b5d, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x41e547` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2b5d, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x41e547` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5d, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x41e547` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2b5d, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x41e547` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5d, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x41e547` | **CAST** | `(unique, 0x10002bf3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2547 | `0x41e547` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002bf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2548 | `0x41e54e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42f870, 8), (stack, 0x4, 4), (unique, 0x6800, 4),...` | Direct function call |
| 2549 | `0x41e54e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x41e54e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x41e54e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x41e54e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x41e54e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x41e54e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x41e54e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x41e54e` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x41e54e` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x41e54e` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x41e54e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x41e54e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2561 | `0x41e556` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2562 | `0x41e55b` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0xc, 1)` | Integer addition |
| | | | | | |
| 2563 | `0x41e55d` | **INT_ADD** | `(unique, 0x10002bff, 4)` | `(unique, 0x10002bfb, 4), (const, 0x3ba, 4)` | Integer addition |
| 2564 | `0x41e55d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 2565 | `0x41e55d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2b80, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x41e55d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b80, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x41e55d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b80, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x41e55d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2b80, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x41e55d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b80, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x41e55d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2b80, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x41e55d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b80, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x41e55d` | **CAST** | `(unique, 0x10002bfb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2573 | `0x41e55d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002bff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2574 | `0x41e563` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2575 | `0x41e568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2576 | `0x41e568` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2577 | `0x41e56e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2578 | `0x41e570` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2579 | `0x41e576` | **INT_ADD** | `(unique, 0x10002b67, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2580 | `0x41e576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2581 | `0x41e576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2582 | `0x41e579` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2583 | `0x41e57b` | **CBRANCH** | `` | `(ram, 0x41e582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2584 | `0x41e57d` | **INT_ADD** | `(unique, 0x10002b6f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2585 | `0x41e57d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002b6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2586 | `0x41e580` | **BRANCH** | `` | `(ram, 0x41e585, 1)` | Unconditional jump to target address |
| | | | | | |
| 2587 | `0x41e582` | **INT_ADD** | `(unique, 0x10002b6b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2588 | `0x41e582` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2589 | `0x41e585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2590 | `0x41e585` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x41e585` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2592 | `0x41e588` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2593 | `0x41e58e` | **CBRANCH** | `` | `(ram, 0x41e599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2594 | `0x41e590` | **INT_ADD** | `(unique, 0x10002b77, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2595 | `0x41e590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2596 | `0x41e597` | **BRANCH** | `` | `(ram, 0x41e5a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2597 | `0x41e599` | **PTRADD** | `(unique, 0x10002b73, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2598 | `0x41e599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2599 | `0x41e5a0` | **INT_ADD** | `(unique, 0x10002b7b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2600 | `0x41e5a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2601 | `0x41e5a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x41e5a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2603 | `0x41e5a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2604 | `0x41e5a5` | **CBRANCH** | `` | `(ram, 0x41e5b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2605 | `0x41e5a7` | **INT_ADD** | `(unique, 0x10002b83, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2606 | `0x41e5a7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002b83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2607 | `0x41e5ae` | **BRANCH** | `` | `(ram, 0x41e5b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 2608 | `0x41e5b0` | **INT_ADD** | `(unique, 0x10002b7f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2609 | `0x41e5b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2610 | `0x41e5b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2611 | `0x41e5b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2612 | `0x41e5b9` | **INT_ADD** | `(unique, 0x10002b87, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2613 | `0x41e5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2614 | `0x41e5bc` | **CBRANCH** | `` | `(ram, 0x41e5c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2615 | `0x41e5be` | **PTRADD** | `(unique, 0x10002b8b, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2616 | `0x41e5be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2617 | `0x41e5c1` | **INT_ADD** | `(unique, 0x10002b8f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2618 | `0x41e5c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2619 | `0x41e5c1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x41e5c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2621 | `0x41e5c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2622 | `0x41e5c6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2623 | `0x41e5c9` | **CBRANCH** | `` | `(ram, 0x41e5ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2624 | `0x41e5cb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2625 | `0x41e5ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2626 | `0x41e5ce` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2627 | `0x41e5d0` | **INT_ADD** | `(unique, 0x10002b93, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2628 | `0x41e5d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2629 | `0x41e5d3` | **CBRANCH** | `` | `(ram, 0x41e5d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2630 | `0x41e5d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2631 | `0x41e5d8` | **INT_ADD** | `(unique, 0x10002b97, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2632 | `0x41e5d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2633 | `0x41e5d8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2634 | `0x41e5d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2635 | `0x41e5db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2636 | `0x41e5dd` | **CBRANCH** | `` | `(ram, 0x41e5e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2637 | `0x41e5df` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2638 | `0x41e5e2` | **BRANCH** | `` | `(ram, 0x41e5e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 2639 | `0x41e5e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2640 | `0x41e5e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2641 | `0x41e5e7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2642 | `0x41e5e9` | **INT_ADD** | `(unique, 0x10002b9b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2643 | `0x41e5e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2644 | `0x41e5ec` | **CBRANCH** | `` | `(ram, 0x41e5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2645 | `0x41e5ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2646 | `0x41e5f1` | **INT_ADD** | `(unique, 0x10002b9f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2647 | `0x41e5f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2648 | `0x41e5f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2649 | `0x41e5f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2650 | `0x41e5f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2651 | `0x41e5f8` | **FLOAT_SUB** | `(unique, 0x10000b54, 4)` | `(unique, 0xa900, 4), (unique, 0x10002ba3, 4)` | Floating-point subtraction |
| 2652 | `0x41e5f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2653 | `0x41e5f8` | **CAST** | `(unique, 0x10002ba3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2654 | `0x41e5ff` | **INT_ADD** | `(unique, 0x10002ba7, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 2655 | `0x41e5ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2656 | `0x41e5ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ba7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2657 | `0x41e602` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2658 | `0x41e602` | **FLOAT_SUB** | `(unique, 0x10000ba8, 4)` | `(unique, 0xa900, 4), (unique, 0x10002bab, 4)` | Floating-point subtraction |
| 2659 | `0x41e602` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2660 | `0x41e602` | **CAST** | `(unique, 0x10002bab, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2661 | `0x41e609` | **FLOAT_MULT** | `(unique, 0x10000b5c, 4)` | `(unique, 0x10000ba8, 4), (unique, 0x10000b54, 4)` | Floating-point multiplication |
| | | | | | |
| 2662 | `0x41e60b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd7c, 4)` | Load value from memory address |
| | | | | | |
| 2663 | `0x41e60d` | **INT_ADD** | `(unique, 0x10002bb3, 4)` | `(unique, 0x10002baf, 4), (const, 0x3dd, 4)` | Integer addition |
| 2664 | `0x41e60d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2665 | `0x41e60d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2666 | `0x41e60d` | **CAST** | `(unique, 0x10002baf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2667 | `0x41e60d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002bb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2668 | `0x41e614` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 2669 | `0x41e614` | **FLOAT_SUB** | `(unique, 0x10000b90, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2670 | `0x41e61b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2671 | `0x41e61d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 2672 | `0x41e61d` | **FLOAT_SUB** | `(unique, 0x10000b9c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2673 | `0x41e61f` | **FLOAT_MULT** | `(unique, 0x10000b88, 4)` | `(unique, 0x10000b9c, 4), (unique, 0x10000b90, 4)` | Floating-point multiplication |
| | | | | | |
| 2674 | `0x41e621` | **FLOAT_ADD** | `(unique, 0x10000b70, 4)` | `(unique, 0x10000b88, 4), (unique, 0x10000b5c, 4)` | Floating-point addition |
| | | | | | |
| 2675 | `0x41e623` | **FLOAT_SQRT** | `(unique, 0x10000b78, 4)` | `(unique, 0x10000b70, 4)` | Floating-point square root |
| | | | | | |
| 2676 | `0x41e625` | **INT2FLOAT** | `(unique, 0x10000b80, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2677 | `0x41e62d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000b78, 4), (unique, 0x10000b80, 4)` | Floating-point less-than |
| | | | | | |
| 2678 | `0x41e630` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2679 | `0x41e636` | **INT_ADD** | `(unique, 0x10002bbb, 4)` | `(unique, 0x10002bb7, 4), (const, 0x3ba, 4)` | Integer addition |
| 2680 | `0x41e636` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 2681 | `0x41e636` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2a09, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x41e636` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2a09, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x41e636` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a09, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x41e636` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2a09, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x41e636` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a09, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x41e636` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2a09, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x41e636` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a09, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x41e636` | **CAST** | `(unique, 0x10002bb7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2689 | `0x41e636` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002bbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2690 | `0x41e63d` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2691 | `0x41e642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2692 | `0x41e642` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2693 | `0x41e648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2694 | `0x41e64a` | **CBRANCH** | `` | `(ram, 0x41e791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2695 | `0x41e654` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2696 | `0x41e654` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x41e654` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x41e654` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x41e654` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x41e654` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x41e654` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x41e654` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x41e654` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x41e654` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x41e654` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x41e654` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x41e654` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2708 | `0x41e659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2709 | `0x41e659` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2710 | `0x41e662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2711 | `0x41e664` | **CBRANCH** | `` | `(ram, 0x41e66f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2712 | `0x41e667` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 2713 | `0x41e667` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x41e667` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x41e667` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x41e667` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x41e667` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x41e667` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x41e667` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x41e667` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x41e667` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x41e667` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x41e667` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x41e667` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2725 | `0x41e66f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2726 | `0x41e66f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x41e66f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x41e66f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x41e66f` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x41e66f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x41e66f` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x41e66f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x41e66f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x41e66f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x41e66f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x41e66f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x41e66f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x41e66f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2739 | `0x41e675` | **INT_ADD** | `(unique, 0x10002afb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2740 | `0x41e675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2741 | `0x41e675` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002afb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2742 | `0x41e678` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2743 | `0x41e67a` | **CBRANCH** | `` | `(ram, 0x41e685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2744 | `0x41e67c` | **INT_ADD** | `(unique, 0x10002b03, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2745 | `0x41e67c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002b03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2746 | `0x41e683` | **BRANCH** | `` | `(ram, 0x41e68c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2747 | `0x41e685` | **INT_ADD** | `(unique, 0x10002aff, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2748 | `0x41e685` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2749 | `0x41e68c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2750 | `0x41e68c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x41e68c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2752 | `0x41e68f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2753 | `0x41e691` | **CBRANCH** | `` | `(ram, 0x41e69c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2754 | `0x41e693` | **INT_ADD** | `(unique, 0x10002b0b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2755 | `0x41e693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2756 | `0x41e69a` | **BRANCH** | `` | `(ram, 0x41e6a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 2757 | `0x41e69c` | **PTRADD** | `(unique, 0x10002b07, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2758 | `0x41e69c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2759 | `0x41e6a3` | **INT_ADD** | `(unique, 0x10002b0f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2760 | `0x41e6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2761 | `0x41e6a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2762 | `0x41e6a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2763 | `0x41e6a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2764 | `0x41e6a8` | **CBRANCH** | `` | `(ram, 0x41e6b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2765 | `0x41e6aa` | **INT_ADD** | `(unique, 0x10002b17, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2766 | `0x41e6aa` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002b17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2767 | `0x41e6b1` | **BRANCH** | `` | `(ram, 0x41e6ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 2768 | `0x41e6b3` | **INT_ADD** | `(unique, 0x10002b13, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2769 | `0x41e6b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2770 | `0x41e6ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2771 | `0x41e6ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2772 | `0x41e6bc` | **INT_ADD** | `(unique, 0x10002b1b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2773 | `0x41e6bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2774 | `0x41e6bf` | **CBRANCH** | `` | `(ram, 0x41e6c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2775 | `0x41e6c1` | **PTRADD** | `(unique, 0x10002b1f, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2776 | `0x41e6c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2777 | `0x41e6c4` | **INT_ADD** | `(unique, 0x10002b23, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2778 | `0x41e6c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2779 | `0x41e6c4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x41e6c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2781 | `0x41e6c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2782 | `0x41e6c9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2783 | `0x41e6cc` | **CBRANCH** | `` | `(ram, 0x41e6d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2784 | `0x41e6ce` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2785 | `0x41e6d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2786 | `0x41e6d1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2787 | `0x41e6d3` | **INT_ADD** | `(unique, 0x10002b27, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2788 | `0x41e6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2789 | `0x41e6d6` | **CBRANCH** | `` | `(ram, 0x41e6db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2790 | `0x41e6d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2791 | `0x41e6db` | **INT_ADD** | `(unique, 0x10002b2b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2792 | `0x41e6db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2793 | `0x41e6db` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2794 | `0x41e6db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2795 | `0x41e6de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2796 | `0x41e6e0` | **CBRANCH** | `` | `(ram, 0x41e6e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2797 | `0x41e6e2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2798 | `0x41e6e5` | **BRANCH** | `` | `(ram, 0x41e6ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 2799 | `0x41e6e7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2800 | `0x41e6ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2801 | `0x41e6ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2802 | `0x41e6ec` | **CBRANCH** | `` | `(ram, 0x41e6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2803 | `0x41e6ee` | **INT_ADD** | `(unique, 0x10002b2f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2804 | `0x41e6ee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002b2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2805 | `0x41e6f1` | **BRANCH** | `` | `(ram, 0x41e6f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2806 | `0x41e6f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2807 | `0x41e6f6` | **INT_ADD** | `(unique, 0x10002b33, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2808 | `0x41e6f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2809 | `0x41e6f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2810 | `0x41e6f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2811 | `0x41e6fd` | **LOAD** | `(unique, 0x10002b37, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2812 | `0x41e6fd` | **FLOAT_SUB** | `(unique, 0x10000bd8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2813 | `0x41e6fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2814 | `0x41e6fd` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10002b37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2815 | `0x41e704` | **INT_ADD** | `(unique, 0x10002b3b, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 2816 | `0x41e704` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2817 | `0x41e704` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002b3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2818 | `0x41e708` | **LOAD** | `(unique, 0x10002b3f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2819 | `0x41e708` | **FLOAT_SUB** | `(unique, 0x10000c24, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2820 | `0x41e708` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2821 | `0x41e708` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10002b3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2822 | `0x41e70f` | **FLOAT_MULT** | `(unique, 0x10000be0, 4)` | `(unique, 0x10000c24, 4), (unique, 0x10000bd8, 4)` | Floating-point multiplication |
| | | | | | |
| 2823 | `0x41e711` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd7c, 4)` | Load value from memory address |
| | | | | | |
| 2824 | `0x41e713` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 2825 | `0x41e713` | **FLOAT_SUB** | `(unique, 0x10000c0c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2826 | `0x41e716` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| | | | | | |
| 2827 | `0x41e718` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 2828 | `0x41e718` | **FLOAT_SUB** | `(unique, 0x10000c18, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2829 | `0x41e71a` | **FLOAT_MULT** | `(unique, 0x10000c04, 4)` | `(unique, 0x10000c18, 4), (unique, 0x10000c0c, 4)` | Floating-point multiplication |
| | | | | | |
| 2830 | `0x41e71c` | **FLOAT_ADD** | `(unique, 0x10000bf4, 4)` | `(unique, 0x10000c04, 4), (unique, 0x10000be0, 4)` | Floating-point addition |
| | | | | | |
| 2831 | `0x41e71e` | **FLOAT_SQRT** | `(unique, 0x10000bfc, 4)` | `(unique, 0x10000bf4, 4)` | Floating-point square root |
| | | | | | |
| 2832 | `0x41e724` | **CALL** | `(unique, 0x10002b43, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 2833 | `0x41e724` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x41e724` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x41e724` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x41e724` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x41e724` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x41e724` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x41e724` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x41e724` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x41e724` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x41e724` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x41e724` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x41e724` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2807, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x41e724` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002b43, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2846 | `0x41e729` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000bfc, 4)` | P-code operation |
| 2847 | `0x41e729` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2848 | `0x41e735` | **CBRANCH** | `` | `(ram, 0x41e74c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2849 | `0x41e738` | **INT_ADD** | `(unique, 0x10002b63, 4)` | `(unique, 0x10002b5f, 4), (const, 0x3ba, 4)` | Integer addition |
| 2850 | `0x41e738` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf, 1)` | Store value to memory address |
| 2851 | `0x41e738` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x283f, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x41e738` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x283f, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x41e738` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x283f, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x41e738` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x283f, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x41e738` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283f, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x41e738` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x283f, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x41e738` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x283f, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x41e738` | **CAST** | `(unique, 0x10002b5f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2859 | `0x41e738` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002b63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2860 | `0x41e73f` | **CALL** | `` | `(ram, 0x42f5a0, 8), (stack, 0x4, 4)` | Direct function call |
| 2861 | `0x41e73f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x41e73f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x41e73f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x41e73f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x41e73f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x41e73f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x41e73f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x41e73f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x41e73f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x41e73f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x41e73f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x41e73f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2873 | `0x41e747` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2874 | `0x41e74f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x543540, 8), (unique, 0x17200, 4)` | Direct function call |
| 2875 | `0x41e74f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x41e74f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x41e74f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x41e74f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x41e74f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x41e74f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x41e74f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x41e74f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x41e74f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x41e74f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x41e74f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x41e74f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2853, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2887 | `0x41e754` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2888 | `0x41e756` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2889 | `0x41e75f` | **CALL** | `(unique, 0x10002b4d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 2890 | `0x41e75f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x41e75f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x41e75f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x41e75f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x41e75f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x41e75f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x41e75f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x41e75f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x41e75f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x41e75f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x41e75f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x41e75f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2862, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x41e75f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002b4d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2903 | `0x41e764` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3d23d70a, 4)` | P-code operation |
| 2904 | `0x41e764` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 2905 | `0x41e76f` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2906 | `0x41e775` | **INT_ADD** | `(unique, 0x10002b5b, 4)` | `(unique, 0x10002b57, 4), (const, 0x3bb, 4)` | Integer addition |
| 2907 | `0x41e775` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 2908 | `0x41e775` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x288c, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x41e775` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x288c, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x41e775` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x288c, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x41e775` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x288c, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x41e775` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288c, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x41e775` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x288c, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x41e775` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x288c, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x41e775` | **CAST** | `(unique, 0x10002b57, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2916 | `0x41e775` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002b5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2917 | `0x41e781` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x320, 4)` | Integer addition |
| | | | | | |
| 2918 | `0x41e786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2919 | `0x41e786` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2899, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x41e786` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2899, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x41e786` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2899, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x41e786` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2899, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x41e786` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2899, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x41e786` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2899, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x41e786` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2899, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x41e786` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2927 | `0x41e78c` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2928 | `0x41e791` | **INT_ADD** | `(unique, 0x10002af7, 4)` | `(unique, 0x10002af3, 4), (const, 0x3ba, 4)` | Integer addition |
| 2929 | `0x41e791` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 2930 | `0x41e791` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x41e791` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x41e791` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x41e791` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x41e791` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x41e791` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x41e791` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x41e791` | **CAST** | `(unique, 0x10002af3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2938 | `0x41e791` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002af7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2939 | `0x41e798` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2940 | `0x41e79d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2941 | `0x41e79d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2942 | `0x41e7a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2943 | `0x41e7a5` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2944 | `0x41e7ab` | **INT_ADD** | `(unique, 0x10002a93, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2945 | `0x41e7ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2946 | `0x41e7ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2947 | `0x41e7ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2948 | `0x41e7b0` | **CBRANCH** | `` | `(ram, 0x41e7b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2949 | `0x41e7b2` | **INT_ADD** | `(unique, 0x10002a9b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2950 | `0x41e7b2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2951 | `0x41e7b5` | **BRANCH** | `` | `(ram, 0x41e7ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 2952 | `0x41e7b7` | **INT_ADD** | `(unique, 0x10002a97, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2953 | `0x41e7b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2954 | `0x41e7ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2955 | `0x41e7ba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2956 | `0x41e7ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2957 | `0x41e7bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2958 | `0x41e7c3` | **CBRANCH** | `` | `(ram, 0x41e7ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2959 | `0x41e7c5` | **INT_ADD** | `(unique, 0x10002aa3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2960 | `0x41e7c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002aa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2961 | `0x41e7cc` | **BRANCH** | `` | `(ram, 0x41e7d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 2962 | `0x41e7ce` | **PTRADD** | `(unique, 0x10002a9f, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2963 | `0x41e7ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2964 | `0x41e7d5` | **INT_ADD** | `(unique, 0x10002aa7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2965 | `0x41e7d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2966 | `0x41e7d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2967 | `0x41e7d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002aa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2968 | `0x41e7d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2969 | `0x41e7da` | **CBRANCH** | `` | `(ram, 0x41e7e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2970 | `0x41e7dc` | **INT_ADD** | `(unique, 0x10002aaf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2971 | `0x41e7dc` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002aaf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2972 | `0x41e7e3` | **BRANCH** | `` | `(ram, 0x41e7ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 2973 | `0x41e7e5` | **INT_ADD** | `(unique, 0x10002aab, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2974 | `0x41e7e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002aab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2975 | `0x41e7ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2976 | `0x41e7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2977 | `0x41e7ee` | **INT_ADD** | `(unique, 0x10002ab3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2978 | `0x41e7ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ab3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2979 | `0x41e7f1` | **CBRANCH** | `` | `(ram, 0x41e7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2980 | `0x41e7f3` | **PTRADD** | `(unique, 0x10002ab7, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2981 | `0x41e7f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ab7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2982 | `0x41e7f6` | **INT_ADD** | `(unique, 0x10002abb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2983 | `0x41e7f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2984 | `0x41e7f6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2985 | `0x41e7f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2986 | `0x41e7f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2987 | `0x41e7fb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2988 | `0x41e7fe` | **CBRANCH** | `` | `(ram, 0x41e803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2989 | `0x41e800` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2990 | `0x41e803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2991 | `0x41e803` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2992 | `0x41e805` | **INT_ADD** | `(unique, 0x10002abf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2993 | `0x41e805` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002abf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2994 | `0x41e808` | **CBRANCH** | `` | `(ram, 0x41e80d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2995 | `0x41e80a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2996 | `0x41e80d` | **INT_ADD** | `(unique, 0x10002ac3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2997 | `0x41e80d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2998 | `0x41e80d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2999 | `0x41e80d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3000 | `0x41e810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3001 | `0x41e812` | **CBRANCH** | `` | `(ram, 0x41e819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3002 | `0x41e814` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3003 | `0x41e817` | **BRANCH** | `` | `(ram, 0x41e81c, 1)` | Unconditional jump to target address |
| | | | | | |
| 3004 | `0x41e819` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3005 | `0x41e81c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3006 | `0x41e81c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3007 | `0x41e81e` | **INT_ADD** | `(unique, 0x10002ac7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3008 | `0x41e81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ac7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3009 | `0x41e821` | **CBRANCH** | `` | `(ram, 0x41e826, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3010 | `0x41e823` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3011 | `0x41e826` | **INT_ADD** | `(unique, 0x10002acb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3012 | `0x41e826` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3013 | `0x41e826` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x41e826` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3015 | `0x41e82d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3016 | `0x41e82d` | **FLOAT_SUB** | `(unique, 0x10000c54, 4)` | `(unique, 0xa900, 4), (unique, 0x10002acf, 4)` | Floating-point subtraction |
| 3017 | `0x41e82d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3018 | `0x41e82d` | **CAST** | `(unique, 0x10002acf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3019 | `0x41e834` | **INT_ADD** | `(unique, 0x10002ad3, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 3020 | `0x41e834` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3021 | `0x41e834` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ad3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3022 | `0x41e837` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3023 | `0x41e837` | **FLOAT_SUB** | `(unique, 0x10000ca8, 4)` | `(unique, 0xa900, 4), (unique, 0x10002ad7, 4)` | Floating-point subtraction |
| 3024 | `0x41e837` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3025 | `0x41e837` | **CAST** | `(unique, 0x10002ad7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3026 | `0x41e83e` | **FLOAT_MULT** | `(unique, 0x10000c5c, 4)` | `(unique, 0x10000ca8, 4), (unique, 0x10000c54, 4)` | Floating-point multiplication |
| | | | | | |
| 3027 | `0x41e840` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3028 | `0x41e842` | **INT_ADD** | `(unique, 0x10002adf, 4)` | `(unique, 0x10002adb, 4), (const, 0x3dd, 4)` | Integer addition |
| 3029 | `0x41e842` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3030 | `0x41e842` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3031 | `0x41e842` | **CAST** | `(unique, 0x10002adb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3032 | `0x41e842` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002adf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3033 | `0x41e849` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 3034 | `0x41e849` | **FLOAT_SUB** | `(unique, 0x10000c90, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3035 | `0x41e84f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| | | | | | |
| 3036 | `0x41e851` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 3037 | `0x41e851` | **FLOAT_SUB** | `(unique, 0x10000c9c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3038 | `0x41e854` | **FLOAT_MULT** | `(unique, 0x10000c88, 4)` | `(unique, 0x10000c9c, 4), (unique, 0x10000c90, 4)` | Floating-point multiplication |
| | | | | | |
| 3039 | `0x41e856` | **FLOAT_ADD** | `(unique, 0x10000c70, 4)` | `(unique, 0x10000c88, 4), (unique, 0x10000c5c, 4)` | Floating-point addition |
| | | | | | |
| 3040 | `0x41e858` | **FLOAT_SQRT** | `(unique, 0x10000c78, 4)` | `(unique, 0x10000c70, 4)` | Floating-point square root |
| | | | | | |
| 3041 | `0x41e85a` | **INT2FLOAT** | `(unique, 0x10000c80, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 3042 | `0x41e862` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000c78, 4), (unique, 0x10000c80, 4)` | Floating-point less-than |
| | | | | | |
| 3043 | `0x41e865` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3044 | `0x41e86d` | **INT_ADD** | `(unique, 0x10002ae7, 4)` | `(unique, 0x10002ae3, 4), (const, 0x3ba, 4)` | Integer addition |
| 3045 | `0x41e86d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x12, 1)` | Store value to memory address |
| 3046 | `0x41e86d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x267f, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x41e86d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x267f, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x41e86d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x267f, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x41e86d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x267f, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x41e86d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x267f, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x41e86d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x267f, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x41e86d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x267f, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x41e86d` | **CAST** | `(unique, 0x10002ae3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3054 | `0x41e86d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002ae7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3055 | `0x41e874` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d8470, 8)` | Direct function call |
| 3056 | `0x41e874` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x41e874` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x41e874` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x41e874` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x41e874` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x41e874` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x41e874` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x41e874` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x41e874` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x41e874` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x41e874` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x41e874` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2682, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3068 | `0x41e879` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3069 | `0x41e87b` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3070 | `0x41e881` | **INT_ADD** | `(unique, 0x10002aef, 4)` | `(unique, 0x10002aeb, 4), (const, 0x42d, 4)` | Integer addition |
| 3071 | `0x41e881` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3072 | `0x41e881` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 3073 | `0x41e881` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 3074 | `0x41e881` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2692, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x41e881` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2692, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x41e881` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2692, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x41e881` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2692, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x41e881` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2692, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x41e881` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2692, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x41e881` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2692, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x41e881` | **CAST** | `(unique, 0x10002aeb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3082 | `0x41e881` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3083 | `0x41e888` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 3084 | `0x41e88d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3085 | `0x41e88d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3086 | `0x41e893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3087 | `0x41e895` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3088 | `0x41e89b` | **INT_ADD** | `(unique, 0x10002a29, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3089 | `0x41e89b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3090 | `0x41e89b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3091 | `0x41e89e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3092 | `0x41e8a0` | **CBRANCH** | `` | `(ram, 0x41e8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3093 | `0x41e8a2` | **INT_ADD** | `(unique, 0x10002a31, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3094 | `0x41e8a2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3095 | `0x41e8a5` | **BRANCH** | `` | `(ram, 0x41e8aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 3096 | `0x41e8a7` | **INT_ADD** | `(unique, 0x10002a2d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3097 | `0x41e8a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3098 | `0x41e8aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3099 | `0x41e8aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3100 | `0x41e8aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3101 | `0x41e8ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3102 | `0x41e8b3` | **CBRANCH** | `` | `(ram, 0x41e8be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3103 | `0x41e8b5` | **INT_ADD** | `(unique, 0x10002a39, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3104 | `0x41e8b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3105 | `0x41e8bc` | **BRANCH** | `` | `(ram, 0x41e8c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 3106 | `0x41e8be` | **PTRADD** | `(unique, 0x10002a35, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3107 | `0x41e8be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3108 | `0x41e8c5` | **INT_ADD** | `(unique, 0x10002a3d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3109 | `0x41e8c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3110 | `0x41e8c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3111 | `0x41e8c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3112 | `0x41e8c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3113 | `0x41e8ca` | **CBRANCH** | `` | `(ram, 0x41e8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3114 | `0x41e8cc` | **INT_ADD** | `(unique, 0x10002a45, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3115 | `0x41e8cc` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002a45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3116 | `0x41e8d3` | **BRANCH** | `` | `(ram, 0x41e8dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 3117 | `0x41e8d5` | **INT_ADD** | `(unique, 0x10002a41, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3118 | `0x41e8d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3119 | `0x41e8dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3120 | `0x41e8dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3121 | `0x41e8de` | **INT_ADD** | `(unique, 0x10002a49, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3122 | `0x41e8de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3123 | `0x41e8e1` | **CBRANCH** | `` | `(ram, 0x41e8e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3124 | `0x41e8e3` | **PTRADD** | `(unique, 0x10002a4d, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3125 | `0x41e8e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3126 | `0x41e8e6` | **INT_ADD** | `(unique, 0x10002a51, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3127 | `0x41e8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3128 | `0x41e8e6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3129 | `0x41e8e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3130 | `0x41e8e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3131 | `0x41e8eb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3132 | `0x41e8ee` | **CBRANCH** | `` | `(ram, 0x41e8f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3133 | `0x41e8f0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3134 | `0x41e8f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3135 | `0x41e8f3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3136 | `0x41e8f5` | **INT_ADD** | `(unique, 0x10002a55, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3137 | `0x41e8f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3138 | `0x41e8f8` | **CBRANCH** | `` | `(ram, 0x41e8fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3139 | `0x41e8fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3140 | `0x41e8fd` | **INT_ADD** | `(unique, 0x10002a59, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3141 | `0x41e8fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3142 | `0x41e8fd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x41e8fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3144 | `0x41e900` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3145 | `0x41e902` | **CBRANCH** | `` | `(ram, 0x41e909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3146 | `0x41e904` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3147 | `0x41e907` | **BRANCH** | `` | `(ram, 0x41e90c, 1)` | Unconditional jump to target address |
| | | | | | |
| 3148 | `0x41e909` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |

---

[Next part →](pcode_5.md)