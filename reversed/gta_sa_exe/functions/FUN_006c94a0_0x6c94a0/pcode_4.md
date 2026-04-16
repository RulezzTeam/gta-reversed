_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2644 | `0x6c9d14` | **CBRANCH** | `` | `(ram, 0x6c9d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2645 | `0x6c9d1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2646 | `0x6c9d1c` | **FLOAT_MULT** | `(unique, 0x1000071c, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x10001102, 4)` | Floating-point multiplication |
| 2647 | `0x6c9d1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x272, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2648 | `0x6c9d1c` | **CAST** | `(unique, 0x10001102, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2649 | `0x6c9d25` | **FLOAT_NEG** | `(unique, 0x10000720, 4)` | `(unique, 0x1000071c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2650 | `0x6c9d2d` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 2651 | `0x6c9d2d` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x6c9d2d` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x6c9d2d` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x6c9d2d` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x6c9d2d` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x6c9d2d` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x6c9d2d` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x6c9d2d` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x6c9d2d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x6c9d2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x6c9d2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2680 | `0x6c9d32` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2681 | `0x6c9d37` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2682 | `0x6c9d3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2683 | `0x6c9d3b` | **INT_ADD** | `(unique, 0x10000e34, 4)` | `(register, 0x14, 4), (const, 0x192, 4)` | Integer addition |
| 2684 | `0x6c9d3b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000e34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2685 | `0x6c9d48` | **CALL** | `` | `(ram, 0x7f1200, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 2686 | `0x6c9d48` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x6c9d48` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x6c9d48` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x6c9d48` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x6c9d48` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x6c9d48` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x6c9d48` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x6c9d48` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x6c9d48` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x6c9d48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x6c9d48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x6c9d48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x6c9d48` | **PTRSUB** | `(unique, 0x10000d2c, 4)` | `(const, 0x0, 4), (const, 0x6a0750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2716 | `0x6c9d54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2717 | `0x6c9d56` | **CBRANCH** | `` | `(ram, 0x6c9d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2718 | `0x6c9d5a` | **CALL** | `` | `(ram, 0x6d2960, 8), (stack, 0xfffffffffffffed4, 4), (cons...` | Direct function call |
| 2719 | `0x6c9d5a` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x6c9d5a` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x6c9d5a` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x6c9d5a` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x6c9d5a` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x6c9d5a` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x6c9d5a` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x6c9d5a` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x6c9d5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x6c9d5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x6c9d5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2748 | `0x6c9d62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 2749 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 2754 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2755 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2756 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 2757 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2758 | `0x6c9d62` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2759 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2760 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2761 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2762 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2763 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2764 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2765 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2766 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2767 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2768 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2769 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2770 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2772 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x6c9d62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2778 | `0x6c9d65` | **CBRANCH** | `` | `(ram, 0x6c9d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2779 | `0x6c9d67` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2780 | `0x6c9d6c` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2781 | `0x6c9d71` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2782 | `0x6c9d79` | **BRANCH** | `` | `(ram, 0x6c9cb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2783 | `0x6c9d7e` | **INT_ADD** | `(unique, 0x1000110a, 4)` | `(unique, 0x10001106, 4), (const, 0x22, 4)` | Integer addition |
| 2784 | `0x6c9d7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2785 | `0x6c9d7e` | **CAST** | `(unique, 0x10001106, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2786 | `0x6c9d7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000110a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2787 | `0x6c9d87` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2788 | `0x6c9d8d` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2789 | `0x6c9d95` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2790 | `0x6c9daa` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2791 | `0x6c9dbc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2792 | `0x6c9dc1` | **COPY** | `(unique, 0x10000768, 4)` | `(const, 0xbfbde44f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2793 | `0x6c9dc7` | **BRANCH** | `` | `(ram, 0x6c9e49, 1)` | Unconditional jump to target address |
| | | | | | |
| 2794 | `0x6c9dde` | **COPY** | `(unique, 0x1000078c, 4)` | `(const, 0xbfbde44f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2795 | `0x6c9de0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2796 | `0x6c9de5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2797 | `0x6c9de7` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x4011361e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2798 | `0x6c9deb` | **BRANCH** | `` | `(ram, 0x6c9e45, 1)` | Unconditional jump to target address |
| | | | | | |
| 2799 | `0x6c9df2` | **COPY** | `(unique, 0x10000780, 4)` | `(const, 0xbfc90fdb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2800 | `0x6c9e04` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2801 | `0x6c9e0a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2802 | `0x6c9e0c` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0xbfb2b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2803 | `0x6c9e10` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x4011361e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2804 | `0x6c9e14` | **BRANCH** | `` | `(ram, 0x6c9e49, 1)` | Unconditional jump to target address |
| | | | | | |
| 2805 | `0x6c9e27` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2806 | `0x6c9e2f` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0xc011361e, 4)` | Direct copy/assignment of a value |
| 2807 | `0x6c9e2f` | **COPY** | `(unique, 0x10000794, 4)` | `(const, 0x4011361e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2808 | `0x6c9e33` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2809 | `0x6c9e35` | **BRANCH** | `` | `(ram, 0x6c9e49, 1)` | Unconditional jump to target address |
| | | | | | |
| 2810 | `0x6c9e37` | **COPY** | `(unique, 0x10000788, 4)` | `(const, 0x3fa78d36, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2811 | `0x6c9e43` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2812 | `0x6c9e49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2813 | `0x6c9e49` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 2814 | `0x6c9e49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 2815 | `0x6c9e49` | **MULTIEQUAL** | `(unique, 0x1000076c, 4)` | `(unique, 0x10000794, 4), (unique, 0x10000780, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2816 | `0x6c9e49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2817 | `0x6c9e49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2818 | `0x6c9e49` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x273, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2819 | `0x6c9e4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2820 | `0x6c9e4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2821 | `0x6c9e55` | **FLOAT_ABS** | `(unique, 0x10000778, 4)` | `(unique, 0x1000110e, 4)` | Floating-point absolute value |
| 2822 | `0x6c9e55` | **CAST** | `(unique, 0x1000110e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2823 | `0x6c9e5a` | **FLOAT_MULT** | `(unique, 0x10000774, 4)` | `(unique, 0x10000778, 4), (unique, 0x1000076c, 4)` | Floating-point multiplication |
| | | | | | |
| 2824 | `0x6c9e65` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 2825 | `0x6c9e65` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x6c9e65` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x6c9e65` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x6c9e65` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x6c9e65` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x6c9e65` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x6c9e65` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x6c9e65` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x6c9e65` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x6c9e65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x6c9e65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x6c9e65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1873, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2856 | `0x6c9e6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2857 | `0x6c9e6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x273, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2858 | `0x6c9e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2859 | `0x6c9e70` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2860 | `0x6c9e76` | **FLOAT_ABS** | `(unique, 0x100007c0, 4)` | `(unique, 0x10001112, 4)` | Floating-point absolute value |
| 2861 | `0x6c9e76` | **CAST** | `(unique, 0x10001112, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2862 | `0x6c9e7b` | **FLOAT_MULT** | `(unique, 0x100007c4, 4)` | `(unique, 0x100007c0, 4), (stack, 0xfffffffffffffea4, 4)` | Floating-point multiplication |
| | | | | | |
| 2863 | `0x6c9e86` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 2864 | `0x6c9e86` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x6c9e86` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x6c9e86` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x6c9e86` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x6c9e86` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x6c9e86` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x6c9e86` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x6c9e86` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x6c9e86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x6c9e86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x6c9e86` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x6c9e86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2894 | `0x6c9e8e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffffffff, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 2895 | `0x6c9e8e` | **CBRANCH** | `` | `(ram, 0x6c9ee3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2896 | `0x6c9e90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2897 | `0x6c9e90` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x273, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2898 | `0x6c9e98` | **FLOAT_ABS** | `(unique, 0x100007e8, 4)` | `(unique, 0x10001116, 4)` | Floating-point absolute value |
| 2899 | `0x6c9e98` | **CAST** | `(unique, 0x10001116, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2900 | `0x6c9e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2901 | `0x6c9e9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2902 | `0x6c9ea1` | **FLOAT_MULT** | `(unique, 0x100007ec, 4)` | `(unique, 0x100007e8, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point multiplication |
| | | | | | |
| 2903 | `0x6c9eac` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 2904 | `0x6c9eac` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x6c9eac` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x6c9eac` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x6c9eac` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x6c9eac` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x6c9eac` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x6c9eac` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x6c9eac` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x6c9eac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x6c9eac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x6c9eac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x6c9eac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2933 | `0x6c9ebd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point less-than |
| | | | | | |
| 2934 | `0x6c9ec0` | **CBRANCH** | `` | `(ram, 0x6c9ee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2935 | `0x6c9ec2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2936 | `0x6c9ec2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x273, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2937 | `0x6c9ec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2938 | `0x6c9ec8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1aa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2939 | `0x6c9ece` | **FLOAT_ABS** | `(unique, 0x10000818, 4)` | `(unique, 0x1000111a, 4)` | Floating-point absolute value |
| 2940 | `0x6c9ece` | **CAST** | `(unique, 0x1000111a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2941 | `0x6c9ed3` | **FLOAT_MULT** | `(unique, 0x1000081c, 4)` | `(unique, 0x10000818, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| | | | | | |
| 2942 | `0x6c9ede` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 2943 | `0x6c9ede` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x6c9ede` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x6c9ede` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x6c9ede` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x6c9ede` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x6c9ede` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x6c9ede` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x6c9ede` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x6c9ede` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x6c9ede` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x6c9ede` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x6c9ede` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x6c9ede` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x6c9ede` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x6c9ede` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x6c9ede` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x6c9ede` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x6c9ede` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x6c9ede` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1948, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2971 | `0x6c9ee3` | **INT_ADD** | `(unique, 0x10001122, 4)` | `(unique, 0x1000111e, 4), (const, 0x22, 4)` | Integer addition |
| 2972 | `0x6c9ee3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2973 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4...` | SSA phi-node: merge values from multiple contro... |
| 2977 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4...` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2979 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4...` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4...` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x6c9ee3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2985 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2986 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2987 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2988 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2989 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2995 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2997 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2999 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x6c9ee3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x6c9ee3` | **CAST** | `(unique, 0x1000111e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3002 | `0x6c9ee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3003 | `0x6c9ee7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3004 | `0x6c9eeb` | **CBRANCH** | `` | `(ram, 0x6c9f1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3005 | `0x6c9eed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100011fc, 4)` | Load value from memory address |
| 3006 | `0x6c9eed` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 3007 | `0x6c9eed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3008 | `0x6c9eed` | **CAST** | `(unique, 0x100011fc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3009 | `0x6c9efb` | **INT2FLOAT** | `(unique, 0x10000b38, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 3010 | `0x6c9eff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3011 | `0x6c9eff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1aa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3012 | `0x6c9f05` | **FLOAT_MULT** | `(unique, 0x10000b34, 4)` | `(unique, 0x10000b38, 4), (ram, 0x8d33c0, 4)` | Floating-point multiplication |
| | | | | | |
| 3013 | `0x6c9f12` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 3014 | `0x6c9f12` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x6c9f12` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x6c9f12` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x6c9f12` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x6c9f12` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x6c9f12` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x6c9f12` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x6c9f12` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x6c9f12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x6c9f12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x6c9f12` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x6c9f12` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x6c9f12` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x6c9f12` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x6c9f12` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x6c9f12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x6c9f12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x6c9f12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3041 | `0x6c9f17` | **BRANCH** | `` | `(ram, 0x6ca638, 1)` | Unconditional jump to target address |
| | | | | | |
| 3042 | `0x6c9f1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3043 | `0x6c9f20` | **CBRANCH** | `` | `(ram, 0x6ca2e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3044 | `0x6c9f26` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100011e4, 4)` | Load value from memory address |
| 3045 | `0x6c9f26` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 3046 | `0x6c9f26` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3047 | `0x6c9f26` | **CAST** | `(unique, 0x100011e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3048 | `0x6c9f2d` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8d33c4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3049 | `0x6c9f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3050 | `0x6c9f38` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x198, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3051 | `0x6c9f40` | **INT2FLOAT** | `(unique, 0x10000864, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 3052 | `0x6c9f48` | **FLOAT_MULT** | `(unique, 0x10000858, 4)` | `(unique, 0x10000864, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 3053 | `0x6c9f4e` | **FLOAT_DIV** | `(unique, 0x1000085c, 4)` | `(unique, 0x10000858, 4), (unique, 0x10000860, 4)` | Floating-point division |
| 3054 | `0x6c9f4e` | **INT2FLOAT** | `(unique, 0x10000860, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 3055 | `0x6c9f5f` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 3056 | `0x6c9f5f` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x6c9f5f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x6c9f5f` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x6c9f5f` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x6c9f5f` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x6c9f5f` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x6c9f5f` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x6c9f5f` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x6c9f5f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x6c9f5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x6c9f5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3083 | `0x6c9f64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3084 | `0x6c9f64` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x195, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3085 | `0x6c9f71` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 3086 | `0x6c9f71` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x6c9f71` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x6c9f71` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x6c9f71` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x6c9f71` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x6c9f71` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x6c9f71` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x6c9f71` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x6c9f71` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x6c9f71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x6c9f71` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x6c9f71` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x6c9f71` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x6c9f71` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x6c9f71` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x6c9f71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x6c9f71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x6c9f71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3113 | `0x6c9f76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100011e8, 4)` | Load value from memory address |
| 3114 | `0x6c9f76` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 3115 | `0x6c9f76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3116 | `0x6c9f76` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3117 | `0x6c9f76` | **CAST** | `(unique, 0x100011e8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3118 | `0x6c9f7d` | **CBRANCH** | `` | `(ram, 0x6ca2a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3119 | `0x6c9f83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3120 | `0x6c9f83` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x265, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3121 | `0x6c9f89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100011ec, 4)` | Load value from memory address |
| 3122 | `0x6c9f89` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 3123 | `0x6c9f89` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3124 | `0x6c9f89` | **CAST** | `(unique, 0x100011ec, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3125 | `0x6c9f90` | **FLOAT_ADD** | `(unique, 0x10000890, 4)` | `(unique, 0x100011f0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 3126 | `0x6c9f90` | **CAST** | `(unique, 0x100011f0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3127 | `0x6c9f96` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0x8d33c8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3128 | `0x6c9f9f` | **FLOAT_MULT** | `(unique, 0x10000894, 4)` | `(unique, 0x10000890, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 3129 | `0x6c9fa9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100011f4, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 3130 | `0x6c9fa9` | **CBRANCH** | `` | `(ram, 0x6c9fbe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 3131 | `0x6c9fa9` | **CAST** | `(unique, 0x100011f4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3132 | `0x6c9fb7` | **CALL** | `` | `(ram, 0x6b0690, 8), (unique, 0x10000894, 4), (const, 0x40...` | Direct function call |
| 3133 | `0x6c9fb7` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x6c9fb7` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x6c9fb7` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x6c9fb7` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x6c9fb7` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x6c9fb7` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x6c9fb7` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x6c9fb7` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x6c9fb7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x6c9fb7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x10000894, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x6c9fb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3161 | `0x6c9fbc` | **BRANCH** | `` | `(ram, 0x6c9fd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 3162 | `0x6c9fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3163 | `0x6c9fbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3164 | `0x6c9fc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3165 | `0x6c9fc6` | **CBRANCH** | `` | `(ram, 0x6c9fd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3166 | `0x6c9fc8` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 3167 | `0x6c9fc8` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x6c9fc8` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x6c9fc8` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x6c9fc8` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x6c9fc8` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x6c9fc8` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x6c9fc8` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x6c9fc8` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x6c9fc8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x6c9fc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x10000894, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x6c9fc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3195 | `0x6c9fcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3196 | `0x6c9fcd` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x6c9fcd` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x6c9fcd` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x6c9fcd` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x6c9fcd` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x6c9fcd` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x6c9fcd` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x6c9fcd` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x6c9fcd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x6c9fcd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x6c9fcd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3207 | `0x6c9fd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3208 | `0x6c9fd3` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x6c9fd3` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x6c9fd3` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x6c9fd3` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x6c9fd3` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x6c9fd3` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x6c9fd3` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x6c9fd3` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x6c9fd3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x6c9fd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x6c9fd3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x261, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3219 | `0x6c9fd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3220 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 3225 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3226 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 3227 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 3228 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3229 | `0x6c9fd9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3230 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (unique, 0x10000894, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3232 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3233 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3234 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3235 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3236 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3237 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3238 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3239 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3240 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3241 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3242 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3243 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3244 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3245 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3246 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3247 | `0x6c9fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3248 | `0x6c9fd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x198, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3249 | `0x6c9fdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3250 | `0x6c9fdf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x195, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3251 | `0x6c9fe5` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 3252 | `0x6c9fe8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 3253 | `0x6c9feb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3254 | `0x6c9ff7` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 3255 | `0x6c9ff7` | **COPY** | `(unique, 0x10000ff8, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3256 | `0x6ca000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3257 | `0x6ca000` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ff8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3258 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3259 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3260 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3261 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 3262 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 3263 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3264 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 3265 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 3266 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3267 | `0x6ca000` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3268 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3269 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3270 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3271 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3272 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3273 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3274 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3275 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3276 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3277 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3278 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3279 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3280 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3281 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3282 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3283 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3284 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3285 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3286 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3287 | `0x6ca000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3288 | `0x6ca000` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3289 | `0x6ca003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3290 | `0x6ca005` | **CBRANCH** | `` | `(ram, 0x6ca062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3291 | `0x6ca007` | **INT_ADD** | `(unique, 0x100011f8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3292 | `0x6ca007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3293 | `0x6ca007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3294 | `0x6ca00a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 3295 | `0x6ca00d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3296 | `0x6ca00f` | **CBRANCH** | `` | `(ram, 0x6ca062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3297 | `0x6ca011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3298 | `0x6ca011` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3299 | `0x6ca014` | **CBRANCH** | `` | `(ram, 0x6ca062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3300 | `0x6ca019` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3301 | `0x6ca040` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000d30, 4), (unique, 0x7...` | Direct function call |
| 3302 | `0x6ca040` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x6ca040` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x6ca040` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x6ca040` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x6ca040` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x6ca040` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x6ca040` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x6ca040` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x6ca040` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x6ca040` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x6ca040` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x6ca040` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x6ca040` | **COPY** | `(unique, 0x10000d30, 4)` | `(const, 0x871a64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3333 | `0x6ca045` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3334 | `0x6ca047` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 3335 | `0x6ca047` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x6ca047` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x6ca047` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x6ca047` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x6ca047` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x6ca047` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x6ca047` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x6ca047` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x6ca047` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x6ca047` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3345 | `0x6ca049` | **CBRANCH** | `` | `(ram, 0x6ca062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3346 | `0x6ca04d` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 3347 | `0x6ca04d` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x6ca04d` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x6ca04d` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x6ca04d` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x6ca04d` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x6ca04d` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x6ca04d` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x6ca04d` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x6ca04d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x6ca04d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3364 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3366 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3368 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x6ca04d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x6ca04d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3377 | `0x6ca056` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 3378 | `0x6ca056` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x6ca056` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x6ca056` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x6ca056` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x6ca056` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x6ca056` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x6ca056` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x6ca056` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x6ca056` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x6ca056` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x6ca056` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x6ca056` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3408 | `0x6ca05d` | **CALL** | `` | `(ram, 0x4aa890, 8)` | Direct function call |
| 3409 | `0x6ca05d` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x6ca05d` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x6ca05d` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x6ca05d` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x6ca05d` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x6ca05d` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x6ca05d` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x6ca05d` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x6ca05d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x6ca05d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3429 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3430 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x6ca05d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x6ca05d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3439 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3440 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 3441 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3442 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4...` | SSA phi-node: merge values from multiple contro... |
| 3443 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4...` | SSA phi-node: merge values from multiple contro... |
| 3444 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3445 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4...` | SSA phi-node: merge values from multiple contro... |
| 3446 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4...` | SSA phi-node: merge values from multiple contro... |
| 3447 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3448 | `0x6ca062` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3449 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3450 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3451 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3452 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3453 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3454 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3455 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3456 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3457 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3458 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3459 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3460 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3461 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3462 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3463 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3464 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3465 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3466 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3467 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3468 | `0x6ca062` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3469 | `0x6ca066` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3470 | `0x6ca069` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3471 | `0x6ca069` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3472 | `0x6ca06e` | **CBRANCH** | `` | `(ram, 0x6ca000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3473 | `0x6ca070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3474 | `0x6ca070` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3475 | `0x6ca074` | **CBRANCH** | `` | `(ram, 0x6ca0ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3476 | `0x6ca07a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3477 | `0x6ca07a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3478 | `0x6ca07f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3479 | `0x6ca09f` | **CALL** | `` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 3480 | `0x6ca09f` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x6ca09f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x6ca09f` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x6ca09f` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x6ca09f` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x6ca09f` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x6ca09f` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x6ca09f` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x6ca09f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x6ca09f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x6ca09f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x6ca09f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3508 | `0x6ca0aa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3509 | `0x6ca0b2` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

---

[Next part →](pcode_5.md)