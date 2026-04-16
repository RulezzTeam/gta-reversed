_Part 4 of 11_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2562 | `0x6ab34b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x6ab34b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x6ab34b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x6ab34b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x6ab34b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x6ab34b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x6ab34b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2569 | `0x6ab350` | **INT_ADD** | `(unique, 0x10001b0e, 4)` | `(unique, 0x10001b0a, 4), (const, 0x22, 4)` | Integer addition |
| 2570 | `0x6ab350` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2571 | `0x6ab350` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2572 | `0x6ab350` | **CAST** | `(unique, 0x10001b0a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2573 | `0x6ab350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2574 | `0x6ab36d` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2575 | `0x6ab374` | **INT_ADD** | `(unique, 0x10001b3e, 4)` | `(unique, 0x10001b3a, 4), (const, 0x42d, 4)` | Integer addition |
| 2576 | `0x6ab374` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2577 | `0x6ab374` | **CAST** | `(unique, 0x10001b3a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2578 | `0x6ab374` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2579 | `0x6ab37a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 2580 | `0x6ab37c` | **CBRANCH** | `` | `(ram, 0x6abc71, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2581 | `0x6ab382` | **INT_ADD** | `(unique, 0x10001b42, 4)` | `(register, 0x0, 4), (const, 0x6acc15, 4)` | Integer addition |
| 2582 | `0x6ab382` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2583 | `0x6ab382` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2584 | `0x6ab382` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2585 | `0x6ab38f` | **INT_AND** | `(unique, 0x10001b4a, 4)` | `(unique, 0x10001b46, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 2586 | `0x6ab38f` | **CAST** | `(unique, 0x10001b46, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Type cast without changing bit representation |
| 2587 | `0x6ab38f` | **CAST** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10001b4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2588 | `0x6ab393` | **INT_AND** | `(unique, 0x10001b52, 4)` | `(unique, 0x10001b4e, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 2589 | `0x6ab393` | **CAST** | `(unique, 0x10001b4e, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Type cast without changing bit representation |
| 2590 | `0x6ab393` | **CAST** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10001b52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2591 | `0x6ab397` | **INT_AND** | `(unique, 0x10001b5a, 4)` | `(unique, 0x10001b56, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 2592 | `0x6ab397` | **CAST** | `(unique, 0x10001b56, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Type cast without changing bit representation |
| 2593 | `0x6ab397` | **CAST** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x10001b5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2594 | `0x6ab39b` | **INT_AND** | `(unique, 0x10001b62, 4)` | `(unique, 0x10001b5e, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 2595 | `0x6ab39b` | **CAST** | `(unique, 0x10001b5e, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Type cast without changing bit representation |
| 2596 | `0x6ab39b` | **CAST** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10001b62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2597 | `0x6ab39f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2598 | `0x6ab39f` | **CALLIND** | `` | `(unique, 0x10001b66, 4)` | Indirect (virtual/computed) function call |
| 2599 | `0x6ab39f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2600 | `0x6ab39f` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x6ab39f` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 2602 | `0x6ab39f` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x6ab39f` | **COPY** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4)` | Direct copy/assignment of a value |
| 2604 | `0x6ab39f` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x6ab39f` | **COPY** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4)` | Direct copy/assignment of a value |
| 2606 | `0x6ab39f` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x6ab39f` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2608 | `0x6ab39f` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x6ab39f` | **COPY** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4)` | Direct copy/assignment of a value |
| 2610 | `0x6ab39f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x6ab39f` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 2612 | `0x6ab39f` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x6ab39f` | **COPY** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4)` | Direct copy/assignment of a value |
| 2614 | `0x6ab39f` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x6ab39f` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2616 | `0x6ab39f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x6ab39f` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2618 | `0x6ab39f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x6ab39f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2620 | `0x6ab39f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x6ab39f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2622 | `0x6ab39f` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x6ab39f` | **COPY** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4)` | Direct copy/assignment of a value |
| 2624 | `0x6ab39f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x6ab39f` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 2626 | `0x6ab39f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x6ab39f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2628 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x6ab39f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x6ab39f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x6ab39f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2148, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x6ab39f` | **PTRSUB** | `(unique, 0x10001324, 4)` | `(const, 0x0, 4), (const, 0x6acd94, 4)` | Pointer subtraction or struct field offset access |
| 2650 | `0x6ab39f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10001324, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 2651 | `0x6ab39f` | **CAST** | `(unique, 0x10001b66, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2652 | `0x6aba84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001b32, 4)` | Load value from memory address |
| 2653 | `0x6aba84` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2654 | `0x6aba84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2655 | `0x6aba84` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2656 | `0x6aba84` | **CAST** | `(unique, 0x10001b32, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2657 | `0x6aba8b` | **CBRANCH** | `` | `(ram, 0x6abc71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2658 | `0x6aba91` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2659 | `0x6aba99` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2660 | `0x6abaa1` | **BRANCH** | `` | `(ram, 0x6abac0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2661 | `0x6abaa3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001b2e, 4)` | Load value from memory address |
| 2662 | `0x6abaa3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2663 | `0x6abaa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2664 | `0x6abaa3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2665 | `0x6abaa3` | **CAST** | `(unique, 0x10001b2e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2666 | `0x6abaaa` | **CBRANCH** | `` | `(ram, 0x6abc71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2667 | `0x6abab0` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2668 | `0x6abab8` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2669 | `0x6abac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2670 | `0x6abac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2671 | `0x6abac0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2672 | `0x6abac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2673 | `0x6abac3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2674 | `0x6abac9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2675 | `0x6abace` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2676 | `0x6abad6` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 2677 | `0x6abad6` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x6abad6` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x6abad6` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x6abad6` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x6abad6` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x6abad6` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x6abad6` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x6abad6` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x6abad6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x6abad6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x6abad6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x6abad6` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x6abad6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x6abad6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x6abad6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x6abad6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2726 | `0x6abaea` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2727 | `0x6abaea` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x6abaea` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x6abaea` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x6abaea` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x6abaea` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x6abaea` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x6abaea` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x6abaea` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x6abaea` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x6abaea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x6abaea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x6abaea` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x6abaea` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x6abaea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x6abaea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x6abaea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2776 | `0x6abb30` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001b36, 4), (const, 0x11, 4)` | Integer addition |
| 2777 | `0x6abb30` | **CAST** | `(unique, 0x10001b36, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2778 | `0x6abb35` | **CALL** | `` | `(ram, 0x6fc580, 8), (unique, 0x6600, 4)` | Direct function call |
| 2779 | `0x6abb35` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x6abb35` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x6abb35` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x6abb35` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x6abb35` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x6abb35` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x6abb35` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x6abb35` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x6abb35` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x6abb35` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x6abb35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x6abb35` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x6abb35` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x6abb35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x6abb35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x6abb35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2828 | `0x6abb5c` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2829 | `0x6abb6a` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2830 | `0x6abb79` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2831 | `0x6abba6` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 2832 | `0x6abba6` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x6abba6` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x6abba6` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x6abba6` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x6abba6` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x6abba6` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x6abba6` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x6abba6` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x6abba6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x6abba6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x6abba6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x6abba6` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x6abba6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x6abba6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x6abba6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x6abba6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x234e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2882 | `0x6abbae` | **BRANCH** | `` | `(ram, 0x6abc71, 1)` | Unconditional jump to target address |
| | | | | | |
| 2883 | `0x6abbb3` | **INT_ADD** | `(unique, 0x10001b16, 4)` | `(unique, 0x10001b12, 4), (const, 0x42d, 4)` | Integer addition |
| 2884 | `0x6abbb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2885 | `0x6abbb3` | **CAST** | `(unique, 0x10001b12, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2886 | `0x6abbb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2887 | `0x6abbb9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 2888 | `0x6abbbb` | **CBRANCH** | `` | `(ram, 0x6abc71, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2889 | `0x6abbc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000819, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2890 | `0x6abbc6` | **INT_AND** | `(unique, 0x10000819, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 2891 | `0x6abbc9` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2892 | `0x6abbd1` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2893 | `0x6abbd9` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2894 | `0x6abbe1` | **CBRANCH** | `` | `(ram, 0x6abc71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2895 | `0x6abbe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2896 | `0x6abbe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2897 | `0x6abbea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2898 | `0x6abbf7` | **CALL** | `(unique, 0x10001b1a, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 2899 | `0x6abbf7` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x6abbf7` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x6abbf7` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x6abbf7` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x6abbf7` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x6abbf7` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x6abbf7` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x6abbf7` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x6abbf7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x6abbf7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x6abbf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x6abbf7` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x6abbf7` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x6abbf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x6abbf7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x6abbf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2176, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x6abbf7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001b1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2950 | `0x6abbfc` | **INT_ADD** | `(unique, 0x10001b1e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 2951 | `0x6abbfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2952 | `0x6abbfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2953 | `0x6abbff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2954 | `0x6abbff` | **FLOAT_MULT** | `(unique, 0x10000829, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2955 | `0x6abbff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2956 | `0x6abc02` | **INT_ADD** | `(unique, 0x10001b22, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2957 | `0x6abc02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2958 | `0x6abc02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2959 | `0x6abc05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2960 | `0x6abc05` | **FLOAT_MULT** | `(unique, 0x10000855, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2961 | `0x6abc05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2962 | `0x6abc08` | **FLOAT_ADD** | `(unique, 0x10000831, 4)` | `(unique, 0x10000855, 4), (unique, 0x10000829, 4)` | Floating-point addition |
| | | | | | |
| 2963 | `0x6abc0a` | **INT_ADD** | `(unique, 0x10001b26, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2964 | `0x6abc0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2965 | `0x6abc0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2966 | `0x6abc0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2967 | `0x6abc0d` | **FLOAT_MULT** | `(unique, 0x10000849, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2968 | `0x6abc0f` | **FLOAT_ADD** | `(unique, 0x1000083d, 4)` | `(unique, 0x10000849, 4), (unique, 0x10000831, 4)` | Floating-point addition |
| | | | | | |
| 2969 | `0x6abc11` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000083d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2970 | `0x6abc1c` | **CBRANCH** | `` | `(ram, 0x6abc71, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2971 | `0x6abc64` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001b2a, 4), (const, 0x15, 4)` | Integer addition |
| 2972 | `0x6abc64` | **CAST** | `(unique, 0x10001b2a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2973 | `0x6abc69` | **CALL** | `` | `(ram, 0x6fc580, 8), (unique, 0x6600, 4)` | Direct function call |
| 2974 | `0x6abc69` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x6abc69` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x6abc69` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x6abc69` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x6abc69` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x6abc69` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x6abc69` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x6abc69` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x6abc69` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x6abc69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x6abc69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x6abc69` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x6abc69` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x6abc69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x6abc69` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x6abc69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3024 | `0x6abc71` | **INT_ADD** | `(unique, 0x10001b6e, 4)` | `(unique, 0x10001b6a, 4), (const, 0x22, 4)` | Integer addition |
| 3025 | `0x6abc71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3026 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3027 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4), (ram, 0x8d3144, 4...` | SSA phi-node: merge values from multiple contro... |
| 3028 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4), (ram, 0x8d3148, 4...` | SSA phi-node: merge values from multiple contro... |
| 3029 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3030 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4), (ram, 0xa9b910, 4...` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 3034 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 3035 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3036 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3037 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3038 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 3039 | `0x6abc71` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3040 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3041 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3042 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3043 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3044 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3045 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3046 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3047 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3048 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3049 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3050 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3051 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3052 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3064 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3065 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3066 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3067 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3068 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3069 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3070 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3071 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3072 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3073 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3074 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3075 | `0x6abc71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3076 | `0x6abc71` | **CAST** | `(unique, 0x10001b6a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3077 | `0x6abc71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3078 | `0x6abc75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3079 | `0x6abc79` | **CBRANCH** | `` | `(ram, 0x6abcbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3080 | `0x6abc7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3081 | `0x6abc7f` | **CBRANCH** | `` | `(ram, 0x6abcbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3082 | `0x6abc81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3083 | `0x6abc85` | **CBRANCH** | `` | `(ram, 0x6abcbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3084 | `0x6abc87` | **LOAD** | `(unique, 0x100018aa, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3085 | `0x6abc87` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3086 | `0x6abc87` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100018aa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3087 | `0x6abc8d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 3088 | `0x6abc8f` | **CBRANCH** | `` | `(ram, 0x6abcbe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3089 | `0x6abc93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 3090 | `0x6abc93` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x6abc93` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x6abc93` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x6abc93` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x6abc93` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x6abc93` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x6abc93` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x6abc93` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x6abc93` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x6abc93` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x6abc93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x6abc93` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x6abc93` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x6abc93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x6abc93` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x6abc93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3140 | `0x6abc98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3141 | `0x6abc9b` | **CBRANCH** | `` | `(ram, 0x6abcbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3142 | `0x6abc9d` | **INT_ADD** | `(unique, 0x10001b76, 4)` | `(unique, 0x10001b72, 4), (const, 0x22, 4)` | Integer addition |
| 3143 | `0x6abc9d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3144 | `0x6abc9d` | **CAST** | `(unique, 0x10001b72, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3145 | `0x6abc9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3146 | `0x6abca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3147 | `0x6abca5` | **CBRANCH** | `` | `(ram, 0x6abcb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3148 | `0x6abca7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3149 | `0x6abcab` | **CBRANCH** | `` | `(ram, 0x6abcb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3150 | `0x6abcad` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3151 | `0x6abcaf` | **BRANCH** | `` | `(ram, 0x6abcb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 3152 | `0x6abcb1` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3153 | `0x6abcb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3154 | `0x6abcb3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x6abcb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3156 | `0x6abcb9` | **CALL** | `` | `(ram, 0x6e1a60, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 3157 | `0x6abcb9` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x6abcb9` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x6abcb9` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x6abcb9` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x6abcb9` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x6abcb9` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x6abcb9` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x6abcb9` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x6abcb9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x6abcb9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x6abcb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x6abcb9` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x6abcb9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x6abcb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x6abcb9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x6abcb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3207 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4), (ram, 0x8d3144, 4...` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4), (ram, 0x8d3148, 4...` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4), (ram, 0xa9b910, 4...` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3218 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x6abcbe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3225 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3226 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3227 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3228 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3229 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3230 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3232 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3233 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3234 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3235 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3236 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3237 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3238 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3239 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3240 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3241 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3242 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3243 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3244 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3245 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3246 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3247 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3248 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3249 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3250 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3251 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3252 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3253 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3254 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3255 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3256 | `0x6abcbe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3257 | `0x6abcc3` | **CALL** | `(unique, 0x10001b7a, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 3258 | `0x6abcc3` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x6abcc3` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x6abcc3` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x6abcc3` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x6abcc3` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x6abcc3` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x6abcc3` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x6abcc3` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x6abcc3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x6abcc3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x6abcc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x6abcc3` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x6abcc3` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x6abcc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x6abcc3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x6abcc3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x6abcc3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001b7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3309 | `0x6abccb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3310 | `0x6abccd` | **CBRANCH** | `` | `(ram, 0x6abcdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3311 | `0x6abcd4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50aed0, 8)` | Direct function call |
| 3312 | `0x6abcd4` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x6abcd4` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x6abcd4` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x6abcd4` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x6abcd4` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x6abcd4` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x6abcd4` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x6abcd4` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x6abcd4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x6abcd4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x6abcd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x6abcd4` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x6abcd4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x6abcd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x6abcd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x6abcd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3362 | `0x6abcd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3363 | `0x6abcdb` | **CBRANCH** | `` | `(ram, 0x6abcfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3364 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3365 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 3366 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 3367 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3368 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3369 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3370 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 3371 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 3372 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 3373 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3374 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3375 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3376 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 3377 | `0x6abcdd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3378 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3379 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3380 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3381 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3382 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3383 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3384 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3385 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3386 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3387 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3388 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3389 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3390 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3391 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3392 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3393 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3394 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3395 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3396 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3397 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3398 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3399 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3401 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3402 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3403 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3404 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3405 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3406 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3407 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3408 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3409 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3410 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3411 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3412 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3413 | `0x6abcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3414 | `0x6abcf5` | **CALL** | `` | `(ram, 0x70bda0, 8)` | Direct function call |
| 3415 | `0x6abcf5` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x6abcf5` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x6abcf5` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x6abcf5` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x6abcf5` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x6abcf5` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x6abcf5` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x6abcf5` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x6abcf5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x6abcf5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x6abcf5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x6abcf5` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x6abcf5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x6abcf5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3429 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3430 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x6abcf5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x6abcf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3465 | `0x6abcfd` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3466 | `0x6abcfd` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3467 | `0x6abcfd` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 3468 | `0x6abcfd` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 3469 | `0x6abcfd` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3470 | `0x6abcfd` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3471 | `0x6abcfd` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3472 | `0x6abcfd` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_5.md)