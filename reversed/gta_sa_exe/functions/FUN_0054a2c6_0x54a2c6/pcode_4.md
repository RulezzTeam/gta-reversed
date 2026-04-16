_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2456 | `0x54ae5a` | **COPY** | `(unique, 0x100018de, 4)` | `(unique, 0x10000945, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2457 | `0x54ae5e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100018de, 4), (unique, 0x100018e2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2458 | `0x54ae62` | **FLOAT_SUB** | `(unique, 0x1000096d, 4)` | `(stack, 0x58, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 2459 | `0x54ae6a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000096d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2460 | `0x54ae75` | **CBRANCH** | `` | `(ram, 0x54a788, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2461 | `0x54ae7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2462 | `0x54ae7b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100018ae, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2463 | `0x54ae81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2464 | `0x54ae81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2465 | `0x54ae84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2466 | `0x54ae84` | **FLOAT_ADD** | `(unique, 0x1000097d, 4)` | `(unique, 0x10001b98, 4), (unique, 0x10001b9c, 4)` | Floating-point addition |
| 2467 | `0x54ae84` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2468 | `0x54ae84` | **CAST** | `(unique, 0x10001b98, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2469 | `0x54ae84` | **CAST** | `(unique, 0x10001b9c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2470 | `0x54ae8a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10001ba0, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 2471 | `0x54ae8a` | **CAST** | `(unique, 0x10001ba0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2472 | `0x54ae8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000098d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2473 | `0x54ae8d` | **INT_AND** | `(unique, 0x1000098d, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2474 | `0x54ae90` | **FLOAT_MULT** | `(unique, 0x10000981, 4)` | `(unique, 0x1000097d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2475 | `0x54ae9a` | **CBRANCH** | `` | `(ram, 0x54aea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2476 | `0x54ae9a` | **COPY** | `(unique, 0x100018ca, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2477 | `0x54aea6` | **FLOAT_MULT** | `(unique, 0x100009bd, 4)` | `(unique, 0x1000096d, 4), (unique, 0x10000981, 4)` | Floating-point multiplication |
| | | | | | |
| 2478 | `0x54aeaa` | **FLOAT_SUB** | `(unique, 0x100009b9, 4)` | `(stack, 0xc, 4), (unique, 0x100009bd, 4)` | Floating-point subtraction |
| 2479 | `0x54aeaa` | **COPY** | `(unique, 0x100018c6, 4)` | `(unique, 0x100009b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2480 | `0x54aeae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2481 | `0x54aeae` | **MULTIEQUAL** | `(unique, 0x10000995, 4)` | `(unique, 0x100018c6, 4), (unique, 0x100018ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x54aeae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2483 | `0x54aeb1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10001ba4, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 2484 | `0x54aeb1` | **CAST** | `(unique, 0x10001ba4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2485 | `0x54aeb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100009cd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2486 | `0x54aeb4` | **INT_AND** | `(unique, 0x100009cd, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2487 | `0x54aeb6` | **CBRANCH** | `` | `(ram, 0x54aebe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2488 | `0x54aec2` | **FLOAT_SUB** | `(unique, 0x10000a71, 4)` | `(unique, 0x100007d5, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 2489 | `0x54aec6` | **FLOAT_MULT** | `(unique, 0x10000a69, 4)` | `(unique, 0x10000a71, 4), (unique, 0x10000981, 4)` | Floating-point multiplication |
| | | | | | |
| 2490 | `0x54aeca` | **FLOAT_SUB** | `(unique, 0x10000a65, 4)` | `(stack, 0xc, 4), (unique, 0x10000a69, 4)` | Floating-point subtraction |
| | | | | | |
| 2491 | `0x54aece` | **MULTIEQUAL** | `(unique, 0x100009d5, 4)` | `(unique, 0x10000a65, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2492 | `0x54aed7` | **FLOAT_SUB** | `(unique, 0x100009a9, 4)` | `(unique, 0x10000995, 4), (stack, 0x58, 4)` | Floating-point subtraction |
| | | | | | |
| 2493 | `0x54aee2` | **FLOAT_MULT** | `(unique, 0x100009ad, 4)` | `(unique, 0x100009a9, 4), (unique, 0x1000084d, 4)` | Floating-point multiplication |
| | | | | | |
| 2494 | `0x54aee6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x9c, 4), (unique, 0x100009ad, 4)` | Store value to memory address |
| 2495 | `0x54aee6` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x54aee6` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x54aee6` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x54aee6` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x54aee6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2500 | `0x54aee8` | **FLOAT_SUB** | `(unique, 0x100009e5, 4)` | `(unique, 0x100009d5, 4), (unique, 0x100007d5, 4)` | Floating-point subtraction |
| | | | | | |
| 2501 | `0x54aeec` | **FLOAT_MULT** | `(unique, 0x100009e9, 4)` | `(unique, 0x100009e5, 4), (unique, 0x100008c1, 4)` | Floating-point multiplication |
| | | | | | |
| 2502 | `0x54aef0` | **FLOAT_NEG** | `(unique, 0x100009ed, 4)` | `(unique, 0x100009e9, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2503 | `0x54aef4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xa0, 4), (unique, 0x100009ed, 4)` | Store value to memory address |
| 2504 | `0x54aef4` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x54aef4` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x54aef4` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x54aef4` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x54aef4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2509 | `0x54aef6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x9c, 4)` | Load value from memory address |
| | | | | | |
| 2510 | `0x54aef8` | **FLOAT_DIV** | `(unique, 0x10000a85, 4)` | `(unique, 0xa900, 4), (stack, 0x48, 4)` | Floating-point division |
| | | | | | |
| 2511 | `0x54aefe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2512 | `0x54aefe` | **FLOAT_MULT** | `(unique, 0x10000ab9, 4)` | `(unique, 0x10000a85, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2513 | `0x54af0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2514 | `0x54af0e` | **FLOAT_MULT** | `(unique, 0x10000aad, 4)` | `(unique, 0x10000a85, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2515 | `0x54af0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2516 | `0x54af19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2517 | `0x54af19` | **FLOAT_MULT** | `(unique, 0x10000aa1, 4)` | `(unique, 0x10000a85, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2518 | `0x54af19` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2519 | `0x54af20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001ba8, 4)` | Load value from memory address |
| 2520 | `0x54af20` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 2521 | `0x54af20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2522 | `0x54af20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2523 | `0x54af20` | **CAST** | `(unique, 0x10001ba8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2524 | `0x54af2c` | **FLOAT_DIV** | `(unique, 0x10000a15, 4)` | `(unique, 0x100009ed, 4), (stack, 0x5c, 4)` | Floating-point division |
| | | | | | |
| 2525 | `0x54af30` | **FLOAT_NEG** | `(unique, 0x10000a19, 4)` | `(unique, 0x10000a15, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2526 | `0x54af34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2527 | `0x54af34` | **FLOAT_MULT** | `(unique, 0x10000a4d, 4)` | `(unique, 0x10000a19, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2528 | `0x54af3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2529 | `0x54af3c` | **FLOAT_MULT** | `(unique, 0x10000a41, 4)` | `(unique, 0x10000a19, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2530 | `0x54af3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2531 | `0x54af43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2532 | `0x54af43` | **FLOAT_MULT** | `(unique, 0x10000a35, 4)` | `(unique, 0x10000a19, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2533 | `0x54af43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2534 | `0x54af4a` | **CBRANCH** | `` | `(ram, 0x54afa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2535 | `0x54af50` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000aa1, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2536 | `0x54af5b` | **CBRANCH** | `` | `(ram, 0x54af69, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2537 | `0x54af65` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2538 | `0x54af69` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000aa1, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2539 | `0x54af6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2540 | `0x54af6f` | **CBRANCH** | `` | `(ram, 0x54af85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2541 | `0x54af75` | **FLOAT_ADD** | `(unique, 0x10000ad1, 4)` | `(unique, 0x10000ab9, 4), (unique, 0x10000ab9, 4)` | Floating-point addition |
| | | | | | |
| 2542 | `0x54af7f` | **FLOAT_ADD** | `(unique, 0x10000ad9, 4)` | `(unique, 0x10000aad, 4), (unique, 0x10000aad, 4)` | Floating-point addition |
| | | | | | |
| 2543 | `0x54af85` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0x10000ab9, 4), (unique, 0x10000ad1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2544 | `0x54af85` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(unique, 0x10000aad, 4), (unique, 0x10000ad9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2545 | `0x54af9c` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0x3c, 4), (stack, 0x40, 4), (...` | Direct function call |
| 2546 | `0x54af9c` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x54af9c` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x54af9c` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x54af9c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x54af9c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x54af9c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x54af9c` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x54af9c` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x54af9c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x54af9c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x54af9c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x54af9c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x54af9c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x54af9c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x54af9c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x54af9c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x54af9c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x54af9c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x54af9c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x54af9c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x54af9c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x54af9c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x54af9c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x54af9c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x54af9c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x54af9c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x54af9c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x54af9c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x54af9c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x54af9c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2576 | `0x54afa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001bac, 4)` | Load value from memory address |
| 2577 | `0x54afa1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 2578 | `0x54afa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2579 | `0x54afa1` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 2580 | `0x54afa1` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2581 | `0x54afa1` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 2582 | `0x54afa1` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 2583 | `0x54afa1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2584 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 2585 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (stack, 0x1f, 1)` | SSA phi-node: merge values from multiple contro... |
| 2586 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (stack, 0x37, 1)` | SSA phi-node: merge values from multiple contro... |
| 2587 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2588 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2590 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2592 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x54afa1` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x54afa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2610 | `0x54afa1` | **CAST** | `(unique, 0x10001bac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2611 | `0x54afa5` | **CBRANCH** | `` | `(ram, 0x54b9db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2612 | `0x54afaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2613 | `0x54afb1` | **CBRANCH** | `` | `(ram, 0x54b9db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2614 | `0x54afed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001a6c, 4)` | Load value from memory address |
| 2615 | `0x54afed` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 2616 | `0x54afed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2617 | `0x54afed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2618 | `0x54afed` | **CAST** | `(unique, 0x10001a6c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2619 | `0x54aff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2620 | `0x54aff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2621 | `0x54aff4` | **CBRANCH** | `` | `(ram, 0x54b380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2622 | `0x54affa` | **INT_ADD** | `(unique, 0x10001a70, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2623 | `0x54affa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2624 | `0x54affa` | **FLOAT_SUB** | `(unique, 0x1000073f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2625 | `0x54affa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2626 | `0x54b009` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2627 | `0x54b009` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2628 | `0x54b00c` | **INT_ADD** | `(unique, 0x10001a74, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2629 | `0x54b00c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2630 | `0x54b00c` | **FLOAT_SUB** | `(unique, 0x10000af9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2631 | `0x54b00c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2632 | `0x54b013` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2633 | `0x54b013` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2634 | `0x54b01a` | **INT_ADD** | `(unique, 0x10001a78, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 2635 | `0x54b01a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2636 | `0x54b01a` | **FLOAT_SUB** | `(unique, 0x10000b05, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2637 | `0x54b01a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2638 | `0x54b044` | **CALL** | `(unique, 0x10001a7c, 4)` | `(ram, 0x542ce0, 8), (unique, 0x1000152b, 4), (unique, 0x1...` | Direct function call |
| 2639 | `0x54b044` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x54b044` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x54b044` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x54b044` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x54b044` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x54b044` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x54b044` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x54b044` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x54b044` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x54b044` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x1000073f, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x54b044` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x10000af9, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x54b044` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x10000b05, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x54b044` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x54b044` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x54b044` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x54b044` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x54b044` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x54b044` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x54b044` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x54b044` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x54b044` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x54b044` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x54b044` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x54b044` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x54b044` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x54b044` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x54b044` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x54b044` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x54b044` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x54b044` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1125, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x54b044` | **PTRSUB** | `(unique, 0x1000152b, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2670 | `0x54b044` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2671 | `0x54b049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2672 | `0x54b04b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2673 | `0x54b04b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2674 | `0x54b04e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2675 | `0x54b04e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2676 | `0x54b055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2677 | `0x54b055` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 2678 | `0x54b055` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2679 | `0x54b055` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2680 | `0x54b064` | **CBRANCH** | `` | `(ram, 0x54b095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2681 | `0x54b066` | **INT_ADD** | `(unique, 0x10001a84, 4)` | `(unique, 0x10001a80, 4), (const, 0x36, 4)` | Integer addition |
| 2682 | `0x54b066` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2683 | `0x54b066` | **CAST** | `(unique, 0x10001a80, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2684 | `0x54b066` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2685 | `0x54b069` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2686 | `0x54b06c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2687 | `0x54b06f` | **CBRANCH** | `` | `(ram, 0x54b095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2688 | `0x54b071` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001a88, 4)` | Load value from memory address |
| 2689 | `0x54b071` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 2690 | `0x54b071` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2691 | `0x54b071` | **CAST** | `(unique, 0x10001a88, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2692 | `0x54b075` | **CBRANCH** | `` | `(ram, 0x54b095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2693 | `0x54b077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2694 | `0x54b079` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2695 | `0x54b085` | **INT_ADD** | `(unique, 0x10001a8c, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 2696 | `0x54b085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2697 | `0x54b085` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000152f, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 2698 | `0x54b085` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x54b085` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x54b085` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x54b085` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x54b085` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x54b085` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x54b085` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x54b085` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x54b085` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x54b085` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x54b085` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x54b085` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x54b085` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x54b085` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x54b085` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x54b085` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x54b085` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x54b085` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x54b085` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x54b085` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x54b085` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x54b085` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x54b085` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x54b085` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x54b085` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x54b085` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x54b085` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x54b085` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x54b085` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x54b085` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x54b085` | **PTRSUB** | `(unique, 0x1000152f, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2729 | `0x54b085` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001a8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2730 | `0x54b090` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 2731 | `0x54b090` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x54b090` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x54b090` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x54b090` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x54b090` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x54b090` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x54b090` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x54b090` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x54b090` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x54b090` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x54b090` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x54b090` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x54b090` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x54b090` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x54b090` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x54b090` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x54b090` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x54b090` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x54b090` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x54b090` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x54b090` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x54b090` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x54b090` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x54b090` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x54b090` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x54b090` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x54b090` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x54b090` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x54b090` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x54b090` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2761 | `0x54b095` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 2762 | `0x54b095` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2763 | `0x54b095` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 2764 | `0x54b095` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 2765 | `0x54b095` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2766 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2767 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (stack, 0x1f, 1), (stack, 0x1f, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2768 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (stack, 0x37, 1), (stack, 0x37, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2769 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2770 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2772 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2778 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2784 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2786 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2788 | `0x54b095` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2789 | `0x54b095` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2790 | `0x54b099` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2791 | `0x54b09c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2792 | `0x54b09c` | **FLOAT_MULT** | `(unique, 0x10000b2f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2793 | `0x54b09c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2794 | `0x54b0a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2795 | `0x54b0a8` | **FLOAT_MULT** | `(unique, 0x10000b57, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2796 | `0x54b0a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2797 | `0x54b0ac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2798 | `0x54b0b4` | **FLOAT_ADD** | `(unique, 0x10000b37, 4)` | `(unique, 0x10000b57, 4), (unique, 0x10000b2f, 4)` | Floating-point addition |
| | | | | | |
| 2799 | `0x54b0ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2800 | `0x54b0ba` | **FLOAT_MULT** | `(unique, 0x10000b4b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2801 | `0x54b0bc` | **FLOAT_ADD** | `(unique, 0x10000b43, 4)` | `(unique, 0x10000b4b, 4), (unique, 0x10000b37, 4)` | Floating-point addition |
| | | | | | |
| 2802 | `0x54b0c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2803 | `0x54b0c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2804 | `0x54b0c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2805 | `0x54b0c5` | **FLOAT_MULT** | `(unique, 0x10000b77, 4)` | `(unique, 0x10001a90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2806 | `0x54b0c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2807 | `0x54b0c5` | **CAST** | `(unique, 0x10001a90, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2808 | `0x54b0c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2809 | `0x54b0c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2810 | `0x54b0cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2811 | `0x54b0cb` | **FLOAT_MULT** | `(unique, 0x10000b9f, 4)` | `(unique, 0x10001a94, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2812 | `0x54b0cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2813 | `0x54b0cb` | **CAST** | `(unique, 0x10001a94, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2814 | `0x54b0ce` | **FLOAT_ADD** | `(unique, 0x10000b7f, 4)` | `(unique, 0x10000b9f, 4), (unique, 0x10000b77, 4)` | Floating-point addition |
| | | | | | |
| 2815 | `0x54b0d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2816 | `0x54b0d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2817 | `0x54b0d2` | **FLOAT_MULT** | `(unique, 0x10000b93, 4)` | `(unique, 0xa900, 4), (unique, 0x10001a98, 4)` | Floating-point multiplication |
| 2818 | `0x54b0d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2819 | `0x54b0d2` | **CAST** | `(unique, 0x10001a98, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2820 | `0x54b0d5` | **FLOAT_ADD** | `(unique, 0x10000b8b, 4)` | `(unique, 0x10000b93, 4), (unique, 0x10000b7f, 4)` | Floating-point addition |
| | | | | | |
| 2821 | `0x54b108` | **CALL** | `(unique, 0x10001a9c, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x10001...` | Direct function call |
| 2822 | `0x54b108` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x54b108` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x54b108` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x54b108` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x54b108` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x54b108` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x54b108` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x54b108` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x54b108` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x54b108` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x54b108` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x54b108` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x54b108` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x10000b43, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x54b108` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x54b108` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x54b108` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x54b108` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x54b108` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x54b108` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x54b108` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x54b108` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x54b108` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x54b108` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x54b108` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x54b108` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x54b108` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x54b108` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x54b108` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x54b108` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x54b108` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x54b108` | **PTRSUB** | `(unique, 0x1000154b, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2853 | `0x54b108` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2854 | `0x54b10d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2855 | `0x54b10d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2856 | `0x54b110` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2857 | `0x54b110` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2858 | `0x54b116` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2859 | `0x54b11a` | **FLOAT_MULT** | `(unique, 0x10000c53, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2860 | `0x54b11e` | **FLOAT_MULT** | `(unique, 0x10000c67, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2861 | `0x54b120` | **FLOAT_ADD** | `(unique, 0x10000c4b, 4)` | `(unique, 0x10000c67, 4), (unique, 0x10000c53, 4)` | Floating-point addition |
| | | | | | |
| 2862 | `0x54b124` | **FLOAT_MULT** | `(unique, 0x10000bf7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2863 | `0x54b126` | **FLOAT_ADD** | `(unique, 0x10000bfb, 4)` | `(unique, 0x10000bf7, 4), (unique, 0x10000c4b, 4)` | Floating-point addition |
| | | | | | |
| 2864 | `0x54b12c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2865 | `0x54b12c` | **FLOAT_MULT** | `(unique, 0x10000c37, 4)` | `(stack, 0x48, 4), (unique, 0x10001aa0, 4)` | Floating-point multiplication |
| 2866 | `0x54b12c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2867 | `0x54b12c` | **CAST** | `(unique, 0x10001aa0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2868 | `0x54b132` | **FLOAT_DIV** | `(unique, 0x10000c07, 4)` | `(unique, 0x10000bfb, 4), (unique, 0x10000c37, 4)` | Floating-point division |
| | | | | | |
| 2869 | `0x54b138` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2870 | `0x54b138` | **FLOAT_MULT** | `(unique, 0x10000c27, 4)` | `(stack, 0x48, 4), (unique, 0x10001aa4, 4)` | Floating-point multiplication |
| 2871 | `0x54b138` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2872 | `0x54b138` | **CAST** | `(unique, 0x10001aa4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2873 | `0x54b13e` | **FLOAT_DIV** | `(unique, 0x10000c23, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000c27, 4)` | Floating-point division |
| | | | | | |
| 2874 | `0x54b144` | **FLOAT_ADD** | `(unique, 0x10000c13, 4)` | `(unique, 0x10000c23, 4), (unique, 0x10000c07, 4)` | Floating-point addition |
| | | | | | |
| 2875 | `0x54b146` | **FLOAT_DIV** | `(unique, 0x10000c1b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000c13, 4)` | Floating-point division |
| | | | | | |
| 2876 | `0x54b15a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2877 | `0x54b15a` | **FLOAT_MULT** | `(unique, 0x10000c8b, 4)` | `(stack, 0x5c, 4), (unique, 0x10001aa8, 4)` | Floating-point multiplication |
| 2878 | `0x54b15a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100018ae, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2879 | `0x54b15a` | **CAST** | `(unique, 0x10001aa8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2880 | `0x54b164` | **FLOAT_MULT** | `(unique, 0x10000c8f, 4)` | `(unique, 0x10000c8b, 4), (unique, 0x10000b8b, 4)` | Floating-point multiplication |
| | | | | | |
| 2881 | `0x54b16c` | **FLOAT_MULT** | `(unique, 0x10000cb7, 4)` | `(unique, 0x10000c1b, 4), (stack, 0x58, 4)` | Floating-point multiplication |
| | | | | | |
| 2882 | `0x54b170` | **FLOAT_ADD** | `(unique, 0x10000c97, 4)` | `(unique, 0x10000cb7, 4), (unique, 0x10000c8f, 4)` | Floating-point addition |
| | | | | | |
| 2883 | `0x54b176` | **FLOAT_ADD** | `(unique, 0x10000cab, 4)` | `(unique, 0x10000c8b, 4), (unique, 0x10000c1b, 4)` | Floating-point addition |
| | | | | | |
| 2884 | `0x54b17a` | **FLOAT_DIV** | `(unique, 0x10000ca3, 4)` | `(unique, 0x10000c97, 4), (unique, 0x10000cab, 4)` | Floating-point division |
| | | | | | |
| 2885 | `0x54b184` | **FLOAT_SUB** | `(unique, 0x10000ccf, 4)` | `(stack, 0x58, 4), (unique, 0x10000ca3, 4)` | Floating-point subtraction |
| | | | | | |
| 2886 | `0x54b18c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000ccf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2887 | `0x54b197` | **CBRANCH** | `` | `(ram, 0x54a788, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2888 | `0x54b19d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2889 | `0x54b19d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100018ae, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2890 | `0x54b1a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2891 | `0x54b1a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2892 | `0x54b1a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2893 | `0x54b1a6` | **FLOAT_ADD** | `(unique, 0x10000cdf, 4)` | `(unique, 0x10001aac, 4), (unique, 0x10001ab0, 4)` | Floating-point addition |
| 2894 | `0x54b1a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2895 | `0x54b1a6` | **CAST** | `(unique, 0x10001aac, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2896 | `0x54b1a6` | **CAST** | `(unique, 0x10001ab0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2897 | `0x54b1ac` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10001ab4, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 2898 | `0x54b1ac` | **CAST** | `(unique, 0x10001ab4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2899 | `0x54b1af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000cef, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2900 | `0x54b1af` | **INT_AND** | `(unique, 0x10000cef, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2901 | `0x54b1b2` | **FLOAT_MULT** | `(unique, 0x10000ce3, 4)` | `(unique, 0x10000cdf, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2902 | `0x54b1bc` | **CBRANCH** | `` | `(ram, 0x54b1c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2903 | `0x54b1bc` | **COPY** | `(unique, 0x100018d2, 4)` | `(unique, 0x10000ca3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2904 | `0x54b1c8` | **FLOAT_MULT** | `(unique, 0x10000d1f, 4)` | `(unique, 0x10000ccf, 4), (unique, 0x10000ce3, 4)` | Floating-point multiplication |
| | | | | | |
| 2905 | `0x54b1cc` | **FLOAT_SUB** | `(unique, 0x10000d1b, 4)` | `(unique, 0x10000ca3, 4), (unique, 0x10000d1f, 4)` | Floating-point subtraction |
| 2906 | `0x54b1cc` | **COPY** | `(unique, 0x100018ce, 4)` | `(unique, 0x10000d1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2907 | `0x54b1d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2908 | `0x54b1d0` | **MULTIEQUAL** | `(unique, 0x10000cf7, 4)` | `(unique, 0x100018ce, 4), (unique, 0x100018d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 2909 | `0x54b1d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2910 | `0x54b1d3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10001ab8, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 2911 | `0x54b1d3` | **CAST** | `(unique, 0x10001ab8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2912 | `0x54b1d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000d2f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2913 | `0x54b1d6` | **INT_AND** | `(unique, 0x10000d2f, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2914 | `0x54b1d9` | **CBRANCH** | `` | `(ram, 0x54b1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2915 | `0x54b1e5` | **FLOAT_SUB** | `(unique, 0x10000dd3, 4)` | `(unique, 0x10000b8b, 4), (unique, 0x10000ca3, 4)` | Floating-point subtraction |
| | | | | | |
| 2916 | `0x54b1e9` | **FLOAT_MULT** | `(unique, 0x10000dcb, 4)` | `(unique, 0x10000dd3, 4), (unique, 0x10000ce3, 4)` | Floating-point multiplication |
| | | | | | |
| 2917 | `0x54b1ed` | **FLOAT_SUB** | `(unique, 0x10000dc7, 4)` | `(unique, 0x10000ca3, 4), (unique, 0x10000dcb, 4)` | Floating-point subtraction |
| | | | | | |
| 2918 | `0x54b1f1` | **MULTIEQUAL** | `(unique, 0x10000d37, 4)` | `(unique, 0x10000dc7, 4), (unique, 0x10000ca3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2919 | `0x54b1fa` | **FLOAT_SUB** | `(unique, 0x10000d0b, 4)` | `(unique, 0x10000cf7, 4), (stack, 0x58, 4)` | Floating-point subtraction |
| | | | | | |
| 2920 | `0x54b205` | **FLOAT_MULT** | `(unique, 0x10000d0f, 4)` | `(unique, 0x10000d0b, 4), (unique, 0x10000c1b, 4)` | Floating-point multiplication |
| | | | | | |
| 2921 | `0x54b209` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x9c, 4), (unique, 0x10000d0f, 4)` | Store value to memory address |
| 2922 | `0x54b209` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x54b209` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x54b209` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x54b209` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x54b209` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2927 | `0x54b20b` | **FLOAT_SUB** | `(unique, 0x10000d47, 4)` | `(unique, 0x10000d37, 4), (unique, 0x10000b8b, 4)` | Floating-point subtraction |
| | | | | | |
| 2928 | `0x54b20f` | **FLOAT_MULT** | `(unique, 0x10000d4b, 4)` | `(unique, 0x10000d47, 4), (unique, 0x10000c8b, 4)` | Floating-point multiplication |
| | | | | | |
| 2929 | `0x54b213` | **FLOAT_NEG** | `(unique, 0x10000d4f, 4)` | `(unique, 0x10000d4b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2930 | `0x54b217` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xa0, 4), (unique, 0x10000d4f, 4)` | Store value to memory address |
| 2931 | `0x54b217` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x54b217` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x54b217` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x54b217` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x54b217` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2936 | `0x54b219` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x9c, 4)` | Load value from memory address |
| | | | | | |
| 2937 | `0x54b21b` | **FLOAT_DIV** | `(unique, 0x10000de7, 4)` | `(unique, 0xa900, 4), (stack, 0x48, 4)` | Floating-point division |
| | | | | | |
| 2938 | `0x54b221` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2939 | `0x54b221` | **FLOAT_MULT** | `(unique, 0x10000e1b, 4)` | `(unique, 0x10000de7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2940 | `0x54b229` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2941 | `0x54b229` | **FLOAT_MULT** | `(unique, 0x10000e0f, 4)` | `(unique, 0x10000de7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2942 | `0x54b229` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2943 | `0x54b233` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2944 | `0x54b233` | **FLOAT_MULT** | `(unique, 0x10000e03, 4)` | `(unique, 0x10000de7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2945 | `0x54b233` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2946 | `0x54b244` | **FLOAT_DIV** | `(unique, 0x10000d77, 4)` | `(unique, 0x10000d4f, 4), (stack, 0x5c, 4)` | Floating-point division |
| | | | | | |
| 2947 | `0x54b248` | **FLOAT_NEG** | `(unique, 0x10000d7b, 4)` | `(unique, 0x10000d77, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2948 | `0x54b24c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2949 | `0x54b24c` | **FLOAT_MULT** | `(unique, 0x10000daf, 4)` | `(unique, 0x10000d7b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2950 | `0x54b25c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2951 | `0x54b25c` | **FLOAT_MULT** | `(unique, 0x10000da3, 4)` | `(unique, 0x10000d7b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2952 | `0x54b25c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2953 | `0x54b267` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2954 | `0x54b267` | **FLOAT_MULT** | `(unique, 0x10000d97, 4)` | `(unique, 0x10000d7b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2955 | `0x54b267` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2956 | `0x54b26e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001abc, 4)` | Load value from memory address |
| 2957 | `0x54b26e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 2958 | `0x54b26e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2959 | `0x54b26e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2960 | `0x54b26e` | **CAST** | `(unique, 0x10001abc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2961 | `0x54b27e` | **CBRANCH** | `` | `(ram, 0x54b2e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2962 | `0x54b284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2963 | `0x54b286` | **CBRANCH** | `` | `(ram, 0x54b2e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2964 | `0x54b28f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000e03, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2965 | `0x54b29a` | **CBRANCH** | `` | `(ram, 0x54b2a8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 2966 | `0x54b29a` | **COPY** | `(unique, 0x100018ba, 4)` | `(unique, 0x10000e03, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2967 | `0x54b2a4` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2968 | `0x54b2a8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100018ba, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2969 | `0x54b2e0` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x10000e1b, 4), (unique, 0x1...` | Direct function call |
| 2970 | `0x54b2e0` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x54b2e0` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x54b2e0` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x54b2e0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x54b2e0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x54b2e0` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x54b2e0` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x54b2e0` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x54b2e0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x54b2e0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x54b2e0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x54b2e0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x54b2e0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x54b2e0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x54b2e0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x54b2e0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x54b2e0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x54b2e0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x10000e1b, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x54b2e0` | **INDIRECT** | `(stack, 0x70, 4)` | `(unique, 0x10000e0f, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x54b2e0` | **INDIRECT** | `(stack, 0x74, 4)` | `(unique, 0x10000e03, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x54b2e0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x54b2e0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x54b2e0` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x54b2e0` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x54b2e0` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x54b2e0` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x54b2e0` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x54b2e0` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x54b2e0` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x54b2e0` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3000 | `0x54b2e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001ac0, 4)` | Load value from memory address |
| 3001 | `0x54b2e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 3002 | `0x54b2e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3003 | `0x54b2e5` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 3004 | `0x54b2e5` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3005 | `0x54b2e5` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 3006 | `0x54b2e5` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 3007 | `0x54b2e5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3008 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 3009 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (stack, 0x1f, 1), (stack, 0x1f, 1)` | SSA phi-node: merge values from multiple contro... |
| 3010 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (stack, 0x37, 1), (stack, 0x37, 1)` | SSA phi-node: merge values from multiple contro... |
| 3011 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 3012 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3013 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 3016 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3017 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 3018 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 3019 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 3020 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(unique, 0x10000e1b, 4), (unique, 0x10000e1b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 3021 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(unique, 0x10000e0f, 4), (unique, 0x10000e0f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 3022 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(unique, 0x10000e03, 4), (unique, 0x10000e03, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 3023 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 3024 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3025 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 3026 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3027 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 3028 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3029 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 3030 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x54b2e5` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x54b2e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3034 | `0x54b2e5` | **CAST** | `(unique, 0x10001ac0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3035 | `0x54b2e9` | **CBRANCH** | `` | `(ram, 0x54b9db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3036 | `0x54b2f3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000d97, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 3037 | `0x54b2fe` | **CBRANCH** | `` | `(ram, 0x54b33f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3038 | `0x54b304` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3039 | `0x54b30c` | **FLOAT_ABS** | `(unique, 0x10000e4b, 4)` | `(stack, 0x58, 4)` | Floating-point absolute value |
| | | | | | |
| 3040 | `0x54b30e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000e4b, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 3041 | `0x54b319` | **CBRANCH** | `` | `(ram, 0x54b33f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3042 | `0x54b31f` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3043 | `0x54b327` | **FLOAT_MULT** | `(unique, 0x10000e57, 4)` | `(unique, 0x10000daf, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 3044 | `0x54b335` | **FLOAT_MULT** | `(unique, 0x10000e63, 4)` | `(unique, 0x10000da3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 3045 | `0x54b33f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x10000daf, 4), (unique, 0x10000daf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 3046 | `0x54b33f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x10000da3, 4), (unique, 0x10000da3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 3047 | `0x54b33f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x10000d97, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3048 | `0x54b343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3049 | `0x54b345` | **CBRANCH** | `` | `(ram, 0x54b35b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3050 | `0x54b34b` | **FLOAT_ADD** | `(unique, 0x10000e6f, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | Floating-point addition |
| | | | | | |
| 3051 | `0x54b355` | **FLOAT_ADD** | `(unique, 0x10000e77, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | Floating-point addition |
| | | | | | |
| 3052 | `0x54b35b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x10000e6f, 4)` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x54b35b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0x10000e77, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3054 | `0x54b376` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0x28, 4), (stack, 0x2c, 4), (...` | Direct function call |
| 3055 | `0x54b376` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x54b376` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x54b376` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x54b376` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x54b376` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x54b376` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x54b376` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x54b376` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x54b376` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x54b376` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x54b376` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x54b376` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x54b376` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x54b376` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x54b376` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x54b376` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x54b376` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x54b376` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x54b376` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x54b376` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x54b376` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x54b376` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x54b376` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x54b376` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x54b376` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x54b376` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x54b376` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x54b376` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x54b376` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x54b376` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x171b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3085 | `0x54b37b` | **BRANCH** | `` | `(ram, 0x54b9db, 1)` | Unconditional jump to target address |
| | | | | | |
| 3086 | `0x54b380` | **INT_ADD** | `(unique, 0x10001ac4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3087 | `0x54b380` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3088 | `0x54b380` | **FLOAT_SUB** | `(unique, 0x1000073b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3089 | `0x54b380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ac4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3090 | `0x54b391` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3091 | `0x54b391` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3092 | `0x54b394` | **INT_ADD** | `(unique, 0x10001ac8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 3093 | `0x54b394` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3094 | `0x54b394` | **FLOAT_SUB** | `(unique, 0x10000e8b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3095 | `0x54b394` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ac8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3096 | `0x54b39b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3097 | `0x54b39b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3098 | `0x54b3a2` | **INT_ADD** | `(unique, 0x10001acc, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 3099 | `0x54b3a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3100 | `0x54b3a2` | **FLOAT_SUB** | `(unique, 0x10000e97, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3101 | `0x54b3a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001acc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3102 | `0x54b3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3103 | `0x54b3a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018ae, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3104 | `0x54b3a8` | **INT_ADD** | `(unique, 0x10001ad0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3105 | `0x54b3a8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001ad0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3106 | `0x54b3b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100018b2, 4)` | Load value from memory address |
| | | | | | |
| 3107 | `0x54b3c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3108 | `0x54b3c1` | **FLOAT_SUB** | `(unique, 0x10000ea3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3109 | `0x54b3c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3110 | `0x54b3c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3111 | `0x54b3ca` | **INT_ADD** | `(unique, 0x10001ad4, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 3112 | `0x54b3ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3113 | `0x54b3ca` | **FLOAT_SUB** | `(unique, 0x10000eaf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3114 | `0x54b3ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ad4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3115 | `0x54b3d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3116 | `0x54b3d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3117 | `0x54b3d4` | **INT_ADD** | `(unique, 0x10001ad8, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 3118 | `0x54b3d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3119 | `0x54b3d4` | **FLOAT_SUB** | `(unique, 0x10000ebb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3120 | `0x54b3d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ad8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3121 | `0x54b40a` | **CALL** | `(unique, 0x10001adc, 4)` | `(ram, 0x542ce0, 8), (unique, 0x10001533, 4), (unique, 0x1...` | Direct function call |
| 3122 | `0x54b40a` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x54b40a` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x54b40a` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x54b40a` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x54b40a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x54b40a` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x54b40a` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x54b40a` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x54b40a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x54b40a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x1000073b, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x54b40a` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x10000e8b, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x54b40a` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x10000e97, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x54b40a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x54b40a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x54b40a` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x10000ea3, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x54b40a` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000eaf, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x54b40a` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x10000ebb, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x54b40a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x54b40a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x54b40a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x54b40a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x54b40a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x54b40a` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x54b40a` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x54b40a` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x54b40a` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x54b40a` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x54b40a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x54b40a` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x54b40a` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1842, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x54b40a` | **PTRSUB** | `(unique, 0x10001533, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3153 | `0x54b40a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001adc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3154 | `0x54b40f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3155 | `0x54b411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3156 | `0x54b411` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3157 | `0x54b418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3158 | `0x54b418` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3159 | `0x54b41b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3160 | `0x54b41b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3161 | `0x54b423` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 3162 | `0x54b423` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3163 | `0x54b42d` | **CBRANCH** | `` | `(ram, 0x54b45c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3164 | `0x54b42f` | **INT_ADD** | `(unique, 0x10001ae4, 4)` | `(unique, 0x10001ae0, 4), (const, 0x36, 4)` | Integer addition |
| 3165 | `0x54b42f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3166 | `0x54b42f` | **CAST** | `(unique, 0x10001ae0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3167 | `0x54b42f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ae4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3168 | `0x54b432` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 3169 | `0x54b434` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3170 | `0x54b436` | **CBRANCH** | `` | `(ram, 0x54b45c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3171 | `0x54b438` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001ae8, 4)` | Load value from memory address |
| 3172 | `0x54b438` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 3173 | `0x54b438` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100018b2, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3174 | `0x54b438` | **CAST** | `(unique, 0x10001ae8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3175 | `0x54b43c` | **CBRANCH** | `` | `(ram, 0x54b45c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3176 | `0x54b43e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3177 | `0x54b440` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3178 | `0x54b44c` | **INT_ADD** | `(unique, 0x10001aec, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 3179 | `0x54b44c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3180 | `0x54b44c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10001537, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 3181 | `0x54b44c` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x54b44c` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x54b44c` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x54b44c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x54b44c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x54b44c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x54b44c` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x54b44c` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x54b44c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x54b44c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x54b44c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x54b44c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x54b44c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x54b44c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x54b44c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x54b44c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x54b44c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x54b44c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x54b44c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x54b44c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x54b44c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x54b44c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x54b44c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x54b44c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x54b44c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x54b44c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x54b44c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x54b44c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x54b44c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x54b44c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x54b44c` | **PTRSUB** | `(unique, 0x10001537, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3212 | `0x54b44c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001aec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3213 | `0x54b457` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 3214 | `0x54b457` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x54b457` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x54b457` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x54b457` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x54b457` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x54b457` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x54b457` | **INDIRECT** | `(stack, 0x1f, 1)` | `(stack, 0x1f, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x54b457` | **INDIRECT** | `(stack, 0x37, 1)` | `(stack, 0x37, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x54b457` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x54b457` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x54b457` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x54b457` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x54b457` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x54b457` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x54b457` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x54b457` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x54b457` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x54b457` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x54b457` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x54b457` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x54b457` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x54b457` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x54b457` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x54b457` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x54b457` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x54b457` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x54b457` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x54b457` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x54b457` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x54b457` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3244 | `0x54b45c` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_5.md)