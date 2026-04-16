_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2511 | `0x6b0577` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2512 | `0x6b0577` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2513 | `0x6b0577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2514 | `0x6b057b` | **INT_ADD** | `(unique, 0x10000b82, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2515 | `0x6b057b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2516 | `0x6b057b` | **FLOAT_MULT** | `(unique, 0x10000434, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2517 | `0x6b057b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2518 | `0x6b0581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2519 | `0x6b0581` | **PTRSUB** | `(unique, 0x10000596, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2520 | `0x6b0581` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000596, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2521 | `0x6b0588` | **INT_ADD** | `(unique, 0x10000b86, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2522 | `0x6b0588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2523 | `0x6b0588` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2524 | `0x6b058e` | **FLOAT_MULT** | `(unique, 0x10000438, 4)` | `(unique, 0x10000434, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| | | | | | |
| 2525 | `0x6b0599` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2526 | `0x6b0599` | **FLOAT_MULT** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000438, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2527 | `0x6b0599` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2528 | `0x6b05a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2529 | `0x6b05a2` | **FLOAT_MULT** | `(unique, 0x10000460, 4)` | `(unique, 0x10000438, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2530 | `0x6b05a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2531 | `0x6b05ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2532 | `0x6b05ac` | **FLOAT_MULT** | `(unique, 0x10000454, 4)` | `(unique, 0x10000438, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2533 | `0x6b05ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2534 | `0x6b05b6` | **INT_ADD** | `(unique, 0x10000b8a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2535 | `0x6b05b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2536 | `0x6b05b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2537 | `0x6b05bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2538 | `0x6b05bb` | **FLOAT_MULT** | `(unique, 0x100004b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2539 | `0x6b05c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2540 | `0x6b05c3` | **FLOAT_MULT** | `(unique, 0x100004ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2541 | `0x6b05c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2542 | `0x6b05ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2543 | `0x6b05ce` | **FLOAT_MULT** | `(unique, 0x100004a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2544 | `0x6b05ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2545 | `0x6b0603` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x1000046c, 4), (unique, 0x1...` | Direct function call |
| 2546 | `0x6b0603` | **INDIRECT** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x6b0603` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x6b0603` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100004b8, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100004ac, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x6b0603` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100004a0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000046c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000460, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000454, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x6b0603` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2606 | `0x6b0608` | **INT_ADD** | `(unique, 0x10000b8e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2607 | `0x6b0608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2608 | `0x6b0608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2609 | `0x6b060b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2610 | `0x6b060f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2611 | `0x6b0614` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2612 | `0x6b061c` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2613 | `0x6b0624` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2614 | `0x6b062c` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2615 | `0x6b0634` | **CALL** | `(unique, 0x10000b92, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 2616 | `0x6b0634` | **INDIRECT** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x6b0634` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x6b0634` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x6b0634` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x6b0634` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x6b0634` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2677 | `0x6b063d` | **INT_ADD** | `(unique, 0x10000b96, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2678 | `0x6b063d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2679 | `0x6b063d` | **FLOAT_MULT** | `(unique, 0x100004d8, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2680 | `0x6b063d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2681 | `0x6b0643` | **FLOAT_MULT** | `(unique, 0x100004dc, 4)` | `(unique, 0x100004d8, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| | | | | | |
| 2682 | `0x6b0649` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2683 | `0x6b0649` | **FLOAT_MULT** | `(unique, 0x10000510, 4)` | `(unique, 0x100004dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2684 | `0x6b0655` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2685 | `0x6b0655` | **FLOAT_MULT** | `(unique, 0x10000504, 4)` | `(unique, 0x100004dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2686 | `0x6b0655` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2687 | `0x6b0660` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2688 | `0x6b0660` | **FLOAT_MULT** | `(unique, 0x100004f8, 4)` | `(unique, 0x100004dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2689 | `0x6b0660` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2690 | `0x6b0677` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000510, 4), (unique, 0x1...` | Direct function call |
| 2691 | `0x6b0677` | **INDIRECT** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x6b0677` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x6b0677` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000510, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000504, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x6b0677` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100004f8, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x6b0677` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2751 | `0x6b067c` | **MULTIEQUAL** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (ram, 0x8d3170, 4), (ram, 0x8d3170, 4)` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x6b067c` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x6b067c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2754 | `0x6b0686` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2755 | `0x6b0686` | **COPY** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4)` | Direct copy/assignment of a value |
| 2756 | `0x6b0686` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 2757 | `0x6b0686` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 2758 | `0x6b0686` | **COPY** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4)` | Direct copy/assignment of a value |
| 2759 | `0x6b0686` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 2760 | `0x6b0686` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 2761 | `0x6b0686` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2762 | `0x6b0686` | **COPY** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4)` | Direct copy/assignment of a value |
| 2763 | `0x6b0686` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 2764 | `0x6b0686` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 2765 | `0x6b0686` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2766 | `0x6b0686` | **COPY** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4)` | Direct copy/assignment of a value |
| 2767 | `0x6b0686` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 2768 | `0x6b0686` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 2769 | `0x6b0686` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2770 | `0x6b0686` | **COPY** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4)` | Direct copy/assignment of a value |
| 2771 | `0x6b0686` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 2772 | `0x6b0686` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 2773 | `0x6b0686` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **FLOAT_DIV** | Floating-point division |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |