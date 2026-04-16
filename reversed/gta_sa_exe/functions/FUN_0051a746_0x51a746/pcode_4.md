_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2603 | `0x51b044` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1)` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4)` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (ram, 0xb7005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (ram, 0xb70060, 4)` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 2610 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x51b044` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x51b044` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2614 | `0x51b04a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2615 | `0x51b04c` | **CBRANCH** | `` | `(ram, 0x51b0c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2616 | `0x51b04e` | **INT_ADD** | `(unique, 0x10000ab4, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff4c, 4)` | Integer addition |
| 2617 | `0x51b04e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2618 | `0x51b04e` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 2619 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2624 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2625 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2626 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2627 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1)` | SSA phi-node: merge values from multiple contro... |
| 2628 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 2629 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4)` | SSA phi-node: merge values from multiple contro... |
| 2630 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (ram, 0xb7005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2631 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (ram, 0xb70060, 4)` | SSA phi-node: merge values from multiple contro... |
| 2632 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 2633 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2634 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2635 | `0x51b04e` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2636 | `0x51b04e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2637 | `0x51b054` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 2638 | `0x51b058` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2639 | `0x51b05a` | **INT_ADD** | `(unique, 0x10000ab8, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff50, 4)` | Integer addition |
| 2640 | `0x51b05a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2641 | `0x51b05a` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 2642 | `0x51b05a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2643 | `0x51b060` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2644 | `0x51b062` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 2645 | `0x51b066` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 2646 | `0x51b066` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2647 | `0x51b071` | **CBRANCH** | `` | `(ram, 0x51b07d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2648 | `0x51b075` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 2649 | `0x51b07b` | **BRANCH** | `` | `(ram, 0x51b092, 1)` | Unconditional jump to target address |
| | | | | | |
| 2650 | `0x51b07d` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 2651 | `0x51b085` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 2652 | `0x51b088` | **CBRANCH** | `` | `(ram, 0x51b092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2653 | `0x51b08c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 2654 | `0x51b092` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 2655 | `0x51b092` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2656 | `0x51b092` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2657 | `0x51b098` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x43870000, 4)` | P-code operation |
| 2658 | `0x51b098` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2659 | `0x51b09e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 2660 | `0x51b09e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2661 | `0x51b0a4` | **CALLOTHER** | `(unique, 0x10000abc, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 2662 | `0x51b0a4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000abc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2663 | `0x51b0a6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 2664 | `0x51b0a6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2665 | `0x51b0ac` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 2666 | `0x51b0ac` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2667 | `0x51b0b2` | **INT_ADD** | `(unique, 0x10000ac6, 4)` | `(unique, 0x10000070, 4), (const, 0xb6feec, 4)` | Integer addition |
| 2668 | `0x51b0b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2669 | `0x51b0b2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2670 | `0x51b0b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2671 | `0x51b0b5` | **INT_ADD** | `(unique, 0x10000aca, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff44, 4)` | Integer addition |
| 2672 | `0x51b0b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2673 | `0x51b0b5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2674 | `0x51b0b5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 2675 | `0x51b0b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2676 | `0x51b0bb` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 2677 | `0x51b0bd` | **INT_ADD** | `(unique, 0x10000ace, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff44, 4)` | Integer addition |
| 2678 | `0x51b0bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2679 | `0x51b0bd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2680 | `0x51b0bd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 2681 | `0x51b0bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ace, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2682 | `0x51b0c3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2683 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2684 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2685 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2686 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2687 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2688 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2689 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2691 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1)` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4)` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (ram, 0xb7005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (ram, 0xb70060, 4)` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x51b0c7` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x51b0c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2701 | `0x51b0ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2702 | `0x51b0d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2703 | `0x51b0dc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x517400, 8), (const, 0x14, 4), (unique, 0x7600, 4)...` | Direct function call |
| 2704 | `0x51b0dc` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x51b0dc` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x51b0dc` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x51b0dc` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x51b0dc` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x51b0dc` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x51b0dc` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x51b0dc` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x51b0dc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x51b0dc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x51b0dc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x51b0dc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x51b0dc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x51b0dc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x51b0dc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x51b0dc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x51b0dc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x51b0dc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x51b0dc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x51b0dc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x51b0dc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x51b0dc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x51b0dc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x51b0dc` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x51b0dc` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x51b0dc` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x51b0dc` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x51b0dc` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x51b0dc` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x51b0dc` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x51b0dc` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x51b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x51b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x51b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x51b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x51b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x51b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x51b0dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2750 | `0x51b0e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2751 | `0x51b0e3` | **CBRANCH** | `` | `(ram, 0x51ab41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2752 | `0x51b0e9` | **INT_ADD** | `(unique, 0x10000ad2, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fefc, 4)` | Integer addition |
| 2753 | `0x51b0e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2754 | `0x51b0e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2755 | `0x51b0ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2756 | `0x51b104` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2757 | `0x51b10b` | **CALL** | `` | `(ram, 0x50dd70, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 2758 | `0x51b10b` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x51b10b` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x51b10b` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x51b10b` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x51b10b` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x51b10b` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x51b10b` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x51b10b` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x51b10b` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x51b10b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x51b10b` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x51b10b` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x51b10b` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x51b10b` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x51b10b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x51b10b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x51b10b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x51b10b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x51b10b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x51b10b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x51b10b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x51b10b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x51b10b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x51b10b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x51b10b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x51b10b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x51b10b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x51b10b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x51b10b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x51b10b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x51b10b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x51b10b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x51b10b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x51b10b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x51b10b` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x51b10b` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x51b10b` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x51b10b` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x51b10b` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x51b10b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x51b10b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x51b10b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x51b10b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x51b10b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2802 | `0x51b113` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2803 | `0x51b11c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2804 | `0x51b11c` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 2805 | `0x51b11c` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 2806 | `0x51b11c` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 2807 | `0x51b11c` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 2808 | `0x51b11c` | **COPY** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4)` | Direct copy/assignment of a value |
| 2809 | `0x51b11c` | **COPY** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4)` | Direct copy/assignment of a value |
| 2810 | `0x51b11c` | **COPY** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4)` | Direct copy/assignment of a value |
| 2811 | `0x51b11c` | **COPY** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4)` | Direct copy/assignment of a value |
| 2812 | `0x51b11c` | **COPY** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1)` | Direct copy/assignment of a value |
| 2813 | `0x51b11c` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2814 | `0x51b11c` | **COPY** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4)` | Direct copy/assignment of a value |
| 2815 | `0x51b11c` | **COPY** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4)` | Direct copy/assignment of a value |
| 2816 | `0x51b11c` | **COPY** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4)` | Direct copy/assignment of a value |
| 2817 | `0x51b11c` | **COPY** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4)` | Direct copy/assignment of a value |
| 2818 | `0x51b11c` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 2819 | `0x51b11c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2820 | `0x51b11c` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |