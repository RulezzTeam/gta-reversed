_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2587 | `0x518e1b` | **FLOAT_MULT** | `(unique, 0x100006b3, 4)` | `(stack, 0xffffffffffffffc8, 4), (ram, 0x8cc7e4, 4)` | Floating-point multiplication |
| | | | | | |
| 2588 | `0x518e25` | **FLOAT_MULT** | `(unique, 0x100006cf, 4)` | `(stack, 0xffffffffffffffcc, 4), (ram, 0x8cc7e4, 4)` | Floating-point multiplication |
| | | | | | |
| 2589 | `0x518e31` | **FLOAT_MULT** | `(unique, 0x100006a3, 4)` | `(unique, 0x1000069f, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 2590 | `0x518e3b` | **FLOAT_MULT** | `(unique, 0x100006b7, 4)` | `(unique, 0x100006b3, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 2591 | `0x518e45` | **FLOAT_MULT** | `(unique, 0x100006db, 4)` | `(unique, 0x100006cf, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 2592 | `0x518e4f` | **FLOAT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x100006a3, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 2593 | `0x518e59` | **FLOAT_ADD** | `(unique, 0x100006bb, 4)` | `(unique, 0x100006b7, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 2594 | `0x518e61` | **FLOAT_ADD** | `(unique, 0x100006df, 4)` | `(unique, 0x100006db, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 2595 | `0x518e69` | **CBRANCH** | `` | `(ram, 0x518eae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2596 | `0x518e6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec58, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2597 | `0x518e6e` | **CBRANCH** | `` | `(ram, 0x518eae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2598 | `0x518e7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2599 | `0x518e86` | **COPY** | `(stack, 0xffffffffffffff9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2600 | `0x518e8b` | **CALL** | `(unique, 0x10000a69, 10)` | `(ram, 0x5696c0, 8), (unique, 0x1000047d, 4), (unique, 0x1...` | Direct function call |
| 2601 | `0x518e8b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x518e8b` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x518e8b` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x518e8b` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x518e8b` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x518e8b` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x518e8b` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x518e8b` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x518e8b` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x518e8b` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x518e8b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x518e8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x518e8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x518e8b` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000047d, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100006bb, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100006df, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100006a3, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x518e8b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100006cf, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x518e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x518e8b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a69, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2632 | `0x518e97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2633 | `0x518e99` | **CBRANCH** | `` | `(ram, 0x51911b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2634 | `0x518e9f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc7f8, 4)` | P-code operation |
| 2635 | `0x518e9f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2636 | `0x518ea5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2637 | `0x518ea9` | **BRANCH** | `` | `(ram, 0x51911d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2638 | `0x518eb4` | **FLOAT_MULT** | `(unique, 0x100006ef, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8cc7e8, 4)` | Floating-point multiplication |
| | | | | | |
| 2639 | `0x518eba` | **FLOAT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x100006ef, 4), (unique, 0x100006df, 4)` | Floating-point addition |
| | | | | | |
| 2640 | `0x518ec2` | **BRANCH** | `` | `(ram, 0x51911d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2641 | `0x518ec7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec58, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2642 | `0x518eca` | **CBRANCH** | `` | `(ram, 0x5190d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2643 | `0x518ed4` | **INT_ADD** | `(unique, 0x100009f1, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 2644 | `0x518ed4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2645 | `0x518eda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2646 | `0x518edc` | **INT_ADD** | `(unique, 0x100009f5, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 2647 | `0x518edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2648 | `0x518edc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2649 | `0x518edf` | **INT_ADD** | `(unique, 0x100009f9, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 2650 | `0x518edf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2651 | `0x518edf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2652 | `0x518ee6` | **FLOAT_SUB** | `(unique, 0x100004a9, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 2653 | `0x518efe` | **INT_ADD** | `(unique, 0x100009fd, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 2654 | `0x518efe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2655 | `0x518f04` | **FLOAT_SUB** | `(unique, 0x100004b5, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 2656 | `0x518f0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 2657 | `0x518f0a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x518f0a` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x518f0a` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x518f0a` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x518f0a` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x518f0a` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x518f0a` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x518f0a` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x518f0a` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x518f0a` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x518f0a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x518f0a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x518f0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x518f0a` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2671 | `0x518f1a` | **FLOAT_SUB** | `(unique, 0x100004c1, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 2672 | `0x518f1e` | **INT_ADD** | `(unique, 0x10000a01, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 2673 | `0x518f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 2674 | `0x518f1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x518f1e` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x518f1e` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x518f1e` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x518f1e` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x518f1e` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x518f1e` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x518f1e` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x518f1e` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x518f1e` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x518f1e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x518f1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x518f1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x518f1e` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x518f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2689 | `0x518f29` | **INT_ADD** | `(unique, 0x10000a05, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 2690 | `0x518f29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 2691 | `0x518f29` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x518f29` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x518f29` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x518f29` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x518f29` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x518f29` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x518f29` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x518f29` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x518f29` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x518f29` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x518f29` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x518f29` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x518f29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x518f29` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x518f29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2706 | `0x518f2e` | **INT_ADD** | `(unique, 0x10000a09, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 2707 | `0x518f2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2708 | `0x518f2e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x518f2e` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x518f2e` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x518f2e` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x518f2e` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x518f2e` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x518f2e` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x518f2e` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x518f2e` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x518f2e` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x518f2e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x518f2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x518f2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x518f2e` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x518f2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2723 | `0x518f34` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2724 | `0x518f34` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x518f34` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x518f34` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x518f34` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x518f34` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x518f34` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x518f34` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x518f34` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x518f34` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x518f34` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x518f34` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x518f34` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x518f34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x518f34` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100004a9, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100004b5, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x518f34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004c1, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2752 | `0x518f39` | **INT_ADD** | `(unique, 0x10000a0d, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 2753 | `0x518f39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2754 | `0x518f43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2755 | `0x518f43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x518f43` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x518f43` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x518f43` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x518f43` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x518f43` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x518f43` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x518f43` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x518f43` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x518f43` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x518f43` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x518f43` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x518f43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x518f43` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xbda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2769 | `0x518f45` | **INT_ADD** | `(unique, 0x10000a11, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 2770 | `0x518f45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2771 | `0x518f45` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x518f45` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x518f45` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x518f45` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x518f45` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x518f45` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x518f45` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x518f45` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x518f45` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x518f45` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x518f45` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x518f45` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x518f45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x518f45` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x518f45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2786 | `0x518f48` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2787 | `0x518f55` | **INT_ADD** | `(unique, 0x10000a15, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 2788 | `0x518f55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 2789 | `0x518f55` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x518f55` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x518f55` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x518f55` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x518f55` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x518f55` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x518f55` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x518f55` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x518f55` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x518f55` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x518f55` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x518f55` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x518f55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x518f55` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x518f55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2804 | `0x518f58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2805 | `0x518f5e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2806 | `0x518f62` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2807 | `0x518f66` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 2808 | `0x518f66` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x518f66` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x518f66` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x518f66` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x518f66` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x518f66` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x518f66` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x518f66` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x518f66` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x518f66` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x518f66` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x518f66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x518f66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x518f66` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x518f66` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2836 | `0x518f72` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2837 | `0x518f72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x518f72` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x518f72` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x518f72` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x518f72` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x518f72` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x518f72` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x518f72` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x518f72` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x518f72` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x518f72` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x518f72` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x518f72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x518f72` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x518f72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2865 | `0x518f7b` | **FLOAT_MULT** | `(unique, 0x10000704, 4)` | `(stack, 0xffffffffffffffc4, 4), (ram, 0x8cc7fc, 4)` | Floating-point multiplication |
| | | | | | |
| 2866 | `0x518f87` | **FLOAT_MULT** | `(unique, 0x10000720, 4)` | `(stack, 0xffffffffffffffc8, 4), (ram, 0x8cc7fc, 4)` | Floating-point multiplication |
| | | | | | |
| 2867 | `0x518f91` | **FLOAT_MULT** | `(unique, 0x10000734, 4)` | `(stack, 0xffffffffffffffcc, 4), (ram, 0x8cc7fc, 4)` | Floating-point multiplication |
| | | | | | |
| 2868 | `0x518f9f` | **FLOAT_SUB** | `(unique, 0x1000070c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 2869 | `0x518fa7` | **FLOAT_SUB** | `(unique, 0x100004e5, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 2870 | `0x518fb3` | **FLOAT_SUB** | `(unique, 0x100004f1, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 2871 | `0x518fbb` | **FLOAT_ADD** | `(unique, 0x10000708, 4)` | `(unique, 0x1000070c, 4), (unique, 0x10000704, 4)` | Floating-point addition |
| | | | | | |
| 2872 | `0x518fc9` | **FLOAT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x100004e5, 4), (unique, 0x10000720, 4)` | Floating-point addition |
| | | | | | |
| 2873 | `0x518fd7` | **FLOAT_ADD** | `(unique, 0x100004fd, 4)` | `(unique, 0x100004f1, 4), (unique, 0x10000734, 4)` | Floating-point addition |
| | | | | | |
| 2874 | `0x518fe3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 2875 | `0x518fe3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x518fe3` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x518fe3` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x518fe3` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x518fe3` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x518fe3` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x518fe3` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x518fe3` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x518fe3` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x518fe3` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x518fe3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x518fe3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x518fe3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x518fe3` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2889 | `0x518fe9` | **INT_ADD** | `(unique, 0x10000a19, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 2890 | `0x518fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 2891 | `0x518fe9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x518fe9` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x518fe9` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x518fe9` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x518fe9` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x518fe9` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x518fe9` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x518fe9` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x518fe9` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x518fe9` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x518fe9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x518fe9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x518fe9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x518fe9` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x518fe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2906 | `0x518fec` | **INT_ADD** | `(unique, 0x10000a1d, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 2907 | `0x518fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 2908 | `0x518fec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x518fec` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x518fec` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x518fec` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x518fec` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x518fec` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x518fec` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x518fec` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x518fec` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x518fec` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x518fec` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x518fec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x518fec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x518fec` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x518fec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2923 | `0x518ff1` | **INT_ADD** | `(unique, 0x10000a21, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 2924 | `0x518ff1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2925 | `0x518ff1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x518ff1` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x518ff1` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x518ff1` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x518ff1` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x518ff1` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x518ff1` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x518ff1` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x518ff1` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x518ff1` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x518ff1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x518ff1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x518ff1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x518ff1` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x518ff1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2940 | `0x518ff7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2941 | `0x518ff7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x518ff7` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x518ff7` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x518ff7` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x518ff7` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x518ff7` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x518ff7` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x518ff7` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x518ff7` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x518ff7` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x518ff7` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x518ff7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x518ff7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x518ff7` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000708, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000724, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004fd, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100004e5, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x518ff7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100004f1, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x518ff7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000734, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2972 | `0x518ffc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2973 | `0x518ffe` | **FLOAT_MULT** | `(unique, 0x1000050d, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2974 | `0x51900a` | **INT_ADD** | `(unique, 0x10000a25, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 2975 | `0x51900a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2976 | `0x51900a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2977 | `0x51900f` | **FLOAT_MULT** | `(unique, 0x10000531, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2978 | `0x519016` | **INT_ADD** | `(unique, 0x10000a29, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 2979 | `0x519016` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2980 | `0x519016` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2981 | `0x51901b` | **FLOAT_MULT** | `(unique, 0x10000561, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2982 | `0x519030` | **FLOAT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x1000050d, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 2983 | `0x519048` | **FLOAT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x10000531, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 2984 | `0x51905b` | **FLOAT_ADD** | `(unique, 0x10000589, 4)` | `(unique, 0x10000561, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 2985 | `0x51906d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x10000521, 4), (unique, 0x1...` | Direct function call |
| 2986 | `0x51906d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x51906d` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x51906d` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x51906d` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x51906d` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x51906d` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x51906d` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x51906d` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x51906d` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x51906d` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x51906d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x51906d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x51906d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x51906d` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000521, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000549, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000589, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x51906d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x51906d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000561, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3017 | `0x519075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3018 | `0x519077` | **CBRANCH** | `` | `(ram, 0x5190d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3019 | `0x51907f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3020 | `0x51907f` | **FLOAT_MULT** | `(unique, 0x10000741, 4)` | `(ram, 0x8cc800, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3021 | `0x519087` | **INT_ADD** | `(unique, 0x10000a2d, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 3022 | `0x519087` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3023 | `0x519087` | **FLOAT_MULT** | `(unique, 0x10000755, 4)` | `(ram, 0x8cc800, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3024 | `0x519087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3025 | `0x519090` | **INT_ADD** | `(unique, 0x10000a31, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 3026 | `0x519090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3027 | `0x519090` | **FLOAT_MULT** | `(unique, 0x10000771, 4)` | `(ram, 0x8cc800, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3028 | `0x519090` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3029 | `0x519099` | **FLOAT_MULT** | `(unique, 0x10000745, 4)` | `(unique, 0x10000741, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 3030 | `0x5190a3` | **FLOAT_MULT** | `(unique, 0x10000759, 4)` | `(unique, 0x10000755, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 3031 | `0x5190ad` | **FLOAT_MULT** | `(unique, 0x1000077d, 4)` | `(unique, 0x10000771, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 3032 | `0x5190b7` | **FLOAT_ADD** | `(unique, 0x10000599, 4)` | `(unique, 0x10000745, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 3033 | `0x5190c1` | **FLOAT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x10000759, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 3034 | `0x5190c9` | **FLOAT_ADD** | `(unique, 0x10000781, 4)` | `(unique, 0x1000077d, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 3035 | `0x5190d1` | **BRANCH** | `` | `(ram, 0x51911d, 1)` | Unconditional jump to target address |
| | | | | | |
| 3036 | `0x5190d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3037 | `0x5190d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100009a1, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3038 | `0x5190d7` | **CBRANCH** | `` | `(ram, 0x51911d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3039 | `0x5190d9` | **INT_ADD** | `(unique, 0x10000ab3, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 3040 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3041 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3042 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3043 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 3044 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3045 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3046 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4), (ram, 0x8cc800, 4...` | SSA phi-node: merge values from multiple contro... |
| 3047 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4...` | SSA phi-node: merge values from multiple contro... |
| 3048 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3049 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4...` | SSA phi-node: merge values from multiple contro... |
| 3050 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 3051 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3052 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x5190d9` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3064 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3065 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3066 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3067 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3068 | `0x5190d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3069 | `0x5190d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3070 | `0x5190e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 3071 | `0x5190e7` | **INT_ADD** | `(unique, 0x10000ab7, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 3072 | `0x5190e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3073 | `0x5190e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3074 | `0x5190ea` | **INT_ADD** | `(unique, 0x10000abb, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 3075 | `0x5190ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3076 | `0x5190ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3077 | `0x5190f1` | **INT_ADD** | `(unique, 0x10000abf, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3078 | `0x5190f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3079 | `0x5190f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3080 | `0x5190fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3081 | `0x519102` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3082 | `0x51910c` | **CALL** | `` | `(ram, 0x514030, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 3083 | `0x51910c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x51910c` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x51910c` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x51910c` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x51910c` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x51910c` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x51910c` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x51910c` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x51910c` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x51910c` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x51910c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x51910c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x51910c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x51910c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x51910c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x51910c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3115 | `0x519111` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 3116 | `0x519111` | **COPY** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4)` | Direct copy/assignment of a value |
| 3117 | `0x519111` | **COPY** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4)` | Direct copy/assignment of a value |
| 3118 | `0x519111` | **COPY** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4)` | Direct copy/assignment of a value |
| 3119 | `0x519111` | **COPY** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4)` | Direct copy/assignment of a value |
| 3120 | `0x519111` | **COPY** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4)` | Direct copy/assignment of a value |
| 3121 | `0x519111` | **COPY** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4)` | Direct copy/assignment of a value |
| 3122 | `0x519111` | **COPY** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4)` | Direct copy/assignment of a value |
| 3123 | `0x519111` | **COPY** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| 3124 | `0x519111` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 3125 | `0x519111` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 3126 | `0x519111` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 3127 | `0x519111` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3128 | `0x519111` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 3129 | `0x519111` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3130 | `0x519111` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3131 | `0x51911a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 3132 | `0x51911a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 3133 | `0x51911a` | **COPY** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4)` | Direct copy/assignment of a value |
| 3134 | `0x51911a` | **COPY** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4)` | Direct copy/assignment of a value |
| 3135 | `0x51911a` | **COPY** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4)` | Direct copy/assignment of a value |
| 3136 | `0x51911a` | **COPY** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4)` | Direct copy/assignment of a value |
| 3137 | `0x51911a` | **COPY** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4)` | Direct copy/assignment of a value |
| 3138 | `0x51911a` | **COPY** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4)` | Direct copy/assignment of a value |
| 3139 | `0x51911a` | **COPY** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4)` | Direct copy/assignment of a value |
| 3140 | `0x51911a` | **COPY** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| 3141 | `0x51911a` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 3142 | `0x51911a` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 3143 | `0x51911a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 3144 | `0x51911a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3145 | `0x51911a` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 3146 | `0x51911a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 3147 | `0x51911a` | **COPY** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4)` | Direct copy/assignment of a value |
| 3148 | `0x51911a` | **COPY** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4)` | Direct copy/assignment of a value |
| 3149 | `0x51911a` | **COPY** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4)` | Direct copy/assignment of a value |
| 3150 | `0x51911a` | **COPY** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4)` | Direct copy/assignment of a value |
| 3151 | `0x51911a` | **COPY** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4)` | Direct copy/assignment of a value |
| 3152 | `0x51911a` | **COPY** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4)` | Direct copy/assignment of a value |
| 3153 | `0x51911a` | **COPY** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4)` | Direct copy/assignment of a value |
| 3154 | `0x51911a` | **COPY** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4)` | Direct copy/assignment of a value |
| 3155 | `0x51911a` | **COPY** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4)` | Direct copy/assignment of a value |
| 3156 | `0x51911a` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 3157 | `0x51911a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 3158 | `0x51911a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3159 | `0x51911a` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 3160 | `0x51911a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3161 | `0x51911d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x51911d` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x51911d` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x51911d` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x51911d` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x51911d` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3167 | `0x51911d` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4), (ram, 0x8cc800, 4...` | SSA phi-node: merge values from multiple contro... |
| 3168 | `0x51911d` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4...` | SSA phi-node: merge values from multiple contro... |
| 3169 | `0x51911d` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3170 | `0x51911d` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4...` | SSA phi-node: merge values from multiple contro... |
| 3171 | `0x51911d` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 3172 | `0x51911d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3173 | `0x51911d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3174 | `0x51911d` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3179 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 3180 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3181 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3182 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3183 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3186 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3187 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3188 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x51911d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3190 | `0x519129` | **INT_ADD** | `(unique, 0x10000a77, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 3191 | `0x519129` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3192 | `0x519131` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3193 | `0x519131` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x519131` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x519131` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x519131` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x519131` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x519131` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x519131` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x519131` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x519131` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x519131` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x519131` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x519131` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x519131` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x519131` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3207 | `0x519133` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3208 | `0x519137` | **INT_ADD** | `(unique, 0x10000a7b, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3209 | `0x519137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3210 | `0x519137` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3211 | `0x51913e` | **INT_ADD** | `(unique, 0x10000a7f, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 3212 | `0x51913e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3213 | `0x51913e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x51913e` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x51913e` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x51913e` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x51913e` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x51913e` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x51913e` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x51913e` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x51913e` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x51913e` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x51913e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x51913e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x51913e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x51913e` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x51913e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3228 | `0x519141` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3229 | `0x519146` | **INT_ADD** | `(unique, 0x10000a83, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 3230 | `0x519146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3231 | `0x519146` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x519146` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x519146` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x519146` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x519146` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x519146` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x519146` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x519146` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x519146` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x519146` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x519146` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x519146` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x519146` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x519146` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x519146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3246 | `0x519149` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3247 | `0x51914d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3248 | `0x519152` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3249 | `0x51915c` | **CALL** | `` | `(ram, 0x514030, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 3250 | `0x51915c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x51915c` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x51915c` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x51915c` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x51915c` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x51915c` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x51915c` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x51915c` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x51915c` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x51915c` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x51915c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x51915c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x51915c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x51915c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x51915c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x51915c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3282 | `0x519165` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3283 | `0x519165` | **FLOAT_SUB** | `(unique, 0x100005cd, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3284 | `0x519167` | **INT_ADD** | `(unique, 0x10000a87, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 3285 | `0x519167` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3286 | `0x51917b` | **INT_ADD** | `(unique, 0x10000a8b, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 3287 | `0x51917b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3288 | `0x51917b` | **FLOAT_SUB** | `(unique, 0x100005d9, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3289 | `0x51917b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3290 | `0x51918a` | **INT_ADD** | `(unique, 0x10000a8f, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 3291 | `0x51918a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3292 | `0x51918a` | **FLOAT_SUB** | `(unique, 0x100005e5, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3293 | `0x51918a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3294 | `0x51918d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 3295 | `0x51918d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x51918d` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x51918d` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x51918d` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x51918d` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x51918d` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x51918d` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x51918d` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x51918d` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x51918d` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x51918d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x51918d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x51918d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x51918d` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3309 | `0x51918f` | **INT_ADD** | `(unique, 0x10000a93, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 3310 | `0x51918f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 3311 | `0x51918f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x51918f` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x51918f` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x51918f` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x51918f` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x51918f` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x51918f` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x51918f` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x51918f` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x51918f` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x51918f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x51918f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x51918f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x51918f` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x51918f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3326 | `0x51919c` | **INT_ADD** | `(unique, 0x10000a97, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 3327 | `0x51919c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 3328 | `0x51919c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x51919c` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x51919c` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x51919c` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x51919c` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x51919c` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x51919c` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x51919c` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x51919c` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x51919c` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x51919c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x51919c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x51919c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x51919c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x51919c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3343 | `0x51919f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3344 | `0x51919f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x51919f` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x51919f` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x51919f` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x51919f` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x51919f` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x51919f` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x51919f` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x51919f` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x51919f` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x51919f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x51919f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x51919f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x51919f` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3364 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3366 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3368 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100005cd, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100005d9, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100005e5, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x51919f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x51919f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3376 | `0x5191a4` | **INT_ADD** | `(unique, 0x10000a9b, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 3377 | `0x5191a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3378 | `0x5191aa` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3379 | `0x5191b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3380 | `0x5191b8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x5191b8` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x5191b8` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x5191b8` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x5191b8` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x5191b8` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x5191b8` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x5191b8` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x5191b8` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x5191b8` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x5191b8` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x5191b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x5191b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x5191b8` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3394 | `0x5191ba` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3395 | `0x5191c6` | **INT_ADD** | `(unique, 0x10000a9f, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 3396 | `0x5191c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3397 | `0x5191c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x5191c6` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x5191c6` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x5191c6` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x5191c6` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x5191c6` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x5191c6` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x5191c6` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x5191c6` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x5191c6` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x5191c6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x5191c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x5191c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x5191c6` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x5191c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3412 | `0x5191ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3413 | `0x5191ce` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3414 | `0x5191dc` | **INT_ADD** | `(unique, 0x10000aa3, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 3415 | `0x5191dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 3416 | `0x5191dc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x5191dc` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x5191dc` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x5191dc` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x5191dc` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x5191dc` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x5191dc` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x5191dc` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x5191dc` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x5191dc` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x5191dc` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x5191dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x5191dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3429 | `0x5191dc` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 3430 | `0x5191dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3431 | `0x5191df` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 3432 | `0x5191df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x5191df` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x5191df` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x5191df` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x5191df` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x5191df` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x5191df` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x5191df` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x5191df` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x5191df` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x5191df` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x5191df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x5191df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x5191df` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x5191df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x5191df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)