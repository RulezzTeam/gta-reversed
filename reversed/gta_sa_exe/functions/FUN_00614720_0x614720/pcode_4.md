_Part 4 of 13_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| | | | | | |
| 2657 | `0x614cee` | **BRANCH** | `` | `(ram, 0x614cf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 2658 | `0x614cf0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2659 | `0x614cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2660 | `0x614cf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2661 | `0x614cf4` | **PTRSUB** | `(unique, 0x10000cec, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2662 | `0x614cf4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cec, 4), (unique, 0x100011b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2663 | `0x614cf4` | **CAST** | `(unique, 0x100011b8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2664 | `0x614cfb` | **INT_ADD** | `(unique, 0x100011bc, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 2665 | `0x614cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2666 | `0x614cfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2667 | `0x614cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2668 | `0x614cfe` | **CBRANCH** | `` | `(ram, 0x615951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2669 | `0x614d10` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2670 | `0x614d16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2671 | `0x614d1e` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2672 | `0x614d22` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2673 | `0x614d26` | **CALL** | `(unique, 0x100011c0, 4)` | `(ram, 0x612710, 8), (const, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 2674 | `0x614d26` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x614d26` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x614d26` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x614d26` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x614d26` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x614d26` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x614d26` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x614d26` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x614d26` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x614d26` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x614d26` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x614d26` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x614d26` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x614d26` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x614d26` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x614d26` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x614d26` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x614d26` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x614d26` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x614d26` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x614d26` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x614d26` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x614d26` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x614d26` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x614d26` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x614d26` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x614d26` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x614d26` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x614d26` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x614d26` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x614d26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x614d26` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x614d26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x614d26` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2744 | `0x614d30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2745 | `0x614d32` | **CBRANCH** | `` | `(ram, 0x615951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2746 | `0x614d38` | **INT_ADD** | `(unique, 0x100011c8, 4)` | `(unique, 0x100011c4, 4), (const, 0x18, 4)` | Integer addition |
| 2747 | `0x614d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2748 | `0x614d38` | **CAST** | `(unique, 0x100011c4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2749 | `0x614d38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2750 | `0x614d3d` | **CALL** | `` | `(ram, 0x732b00, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 2751 | `0x614d3d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x614d3d` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x614d3d` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x614d3d` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x614d3d` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x614d3d` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x614d3d` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x614d3d` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x614d3d` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x614d3d` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x614d3d` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x614d3d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x614d3d` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x614d3d` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x614d3d` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x614d3d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x614d3d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x614d3d` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x614d3d` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x614d3d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x614d3d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x614d3d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x614d3d` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x614d3d` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x614d3d` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x614d3d` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x614d3d` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x614d3d` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x614d3d` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x614d3d` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x614d3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x614d3d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x614d3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2820 | `0x614d42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2821 | `0x614d42` | **PTRSUB** | `(unique, 0x10000cf0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2822 | `0x614d42` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cf0, 4), (unique, 0x100011cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2823 | `0x614d42` | **CAST** | `(unique, 0x100011cc, 4)` | `(unique, 0x10000f60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2824 | `0x614d49` | **INT_ADD** | `(unique, 0x100011d0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 2825 | `0x614d49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2826 | `0x614d49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2827 | `0x614d4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2828 | `0x614d51` | **CBRANCH** | `` | `(ram, 0x615951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2829 | `0x614d63` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2830 | `0x614d69` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2831 | `0x614d71` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2832 | `0x614d75` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2833 | `0x614d79` | **CALL** | `(unique, 0x100011d4, 4)` | `(ram, 0x612710, 8), (const, 0x5, 4), (unique, 0x10000f60,...` | Direct function call |
| 2834 | `0x614d79` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x614d79` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x614d79` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x614d79` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x614d79` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x614d79` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x614d79` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x614d79` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x614d79` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x614d79` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x614d79` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x614d79` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x614d79` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x614d79` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x614d79` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x614d79` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x614d79` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x614d79` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x614d79` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x614d79` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x614d79` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x614d79` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x614d79` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x614d79` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x614d79` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x614d79` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x614d79` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x614d79` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x614d79` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x614d79` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x614d79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x614d79` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x614d79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x614d79` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2904 | `0x614d83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2905 | `0x614d85` | **CBRANCH** | `` | `(ram, 0x615951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2906 | `0x614d92` | **CALL** | `(unique, 0x100011d8, 10)` | `(ram, 0x5e04b0, 8)` | Direct function call |
| 2907 | `0x614d92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x614d92` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x614d92` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x614d92` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x614d92` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x614d92` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x614d92` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x614d92` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x614d92` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x614d92` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x614d92` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x614d92` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x614d92` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x614d92` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x614d92` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x614d92` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x614d92` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x614d92` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x614d92` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x614d92` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x614d92` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x614d92` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x614d92` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x614d92` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x614d92` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x614d92` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x614d92` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x614d92` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x614d92` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x614d92` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x614d92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x614d92` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x614d92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x614d92` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011d8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2977 | `0x614d97` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2978 | `0x614d9d` | **CALL** | `(unique, 0x100011e2, 10)` | `(ram, 0x5e04b0, 8)` | Direct function call |
| 2979 | `0x614d9d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x614d9d` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x614d9d` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x614d9d` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x614d9d` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x614d9d` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x614d9d` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x614d9d` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x614d9d` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x614d9d` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x614d9d` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x614d9d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x614d9d` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x614d9d` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x614d9d` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x614d9d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x614d9d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x614d9d` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x614d9d` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x614d9d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x614d9d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x614d9d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x614d9d` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x614d9d` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x614d9d` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x614d9d` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x614d9d` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x614d9d` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x614d9d` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x614d9d` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x614d9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0xa900, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x614d9d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x614d9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x614d9d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011e2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3049 | `0x614da2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3050 | `0x614daa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f400000, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3051 | `0x614db5` | **CBRANCH** | `` | `(ram, 0x615951, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3052 | `0x614dbf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f400000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3053 | `0x614dca` | **CBRANCH** | `` | `(ram, 0x615951, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3054 | `0x614dd4` | **FLOAT_SUB** | `(unique, 0x100004e9, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3055 | `0x614dd8` | **FLOAT_ABS** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004e9, 4)` | Floating-point absolute value |
| | | | | | |
| 3056 | `0x614de2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004ed, 4), (const, 0x3ee66666, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3057 | `0x614de5` | **CBRANCH** | `` | `(ram, 0x615951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3058 | `0x614df7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3059 | `0x614dfa` | **CBRANCH** | `` | `(ram, 0x614e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3060 | `0x614e00` | **CALL** | `(unique, 0x100011f4, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 3061 | `0x614e00` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x614e00` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x614e00` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x614e00` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x614e00` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x614e00` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x614e00` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x614e00` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x614e00` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x614e00` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x614e00` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x614e00` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x614e00` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x614e00` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x614e00` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x614e00` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x614e00` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x614e00` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x614e00` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x614e00` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x614e00` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x614e00` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x614e00` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x614e00` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x614e00` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x614e00` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x614e00` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x614e00` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x614e00` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x614e00` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x614e00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0xa900, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x614e00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x614e00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x614e00` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3131 | `0x614e0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3132 | `0x614e0e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3133 | `0x614e15` | **CBRANCH** | `` | `(ram, 0x614e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3134 | `0x614e24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6836f0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 3135 | `0x614e24` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x614e24` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x614e24` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x614e24` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x614e24` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x614e24` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x614e24` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x614e24` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x614e24` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x614e24` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x614e24` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x614e24` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x614e24` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x614e24` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x614e24` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x614e24` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x614e24` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x614e24` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x614e24` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x614e24` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x614e24` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x614e24` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x614e24` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x614e24` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x614e24` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x614e24` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x614e24` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x614e24` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x614e24` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x614e24` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x614e24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x614e24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x614e24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3204 | `0x614e29` | **BRANCH** | `` | `(ram, 0x614e2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 3205 | `0x614e2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3206 | `0x614e2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4)` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (ram, 0x8d2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (ram, 0x8e6328, 1)` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (ram, 0x8e633c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3218 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 3225 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 3226 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 3227 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 3228 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3229 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3230 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 3232 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 3233 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 3234 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 3235 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (ram, 0xc19708, 4)` | SSA phi-node: merge values from multiple contro... |
| 3236 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (ram, 0xc1970c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3237 | `0x614e2d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3238 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3239 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3240 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3241 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3242 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3243 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3244 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3245 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3246 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3247 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3248 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3249 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3250 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3251 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3252 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3253 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3254 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3255 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3256 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3257 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3258 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3259 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3260 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3261 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3262 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3263 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3264 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3265 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3266 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3267 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3268 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3269 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3270 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3271 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3272 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3273 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3274 | `0x614e2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3275 | `0x614e3a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3276 | `0x614e45` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 3277 | `0x614e45` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x614e45` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x614e45` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x614e45` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x614e45` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x614e45` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x614e45` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x614e45` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x614e45` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x614e45` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x614e45` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x614e45` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x614e45` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x614e45` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x614e45` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x614e45` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x614e45` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x614e45` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x614e45` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x614e45` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x614e45` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x614e45` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x614e45` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x614e45` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x614e45` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x614e45` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x614e45` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x614e45` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x614e45` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x614e45` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x614e45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x614e45` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x614e45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3346 | `0x614e4c` | **CALL** | `(unique, 0x100011f8, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 3347 | `0x614e4c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x614e4c` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x614e4c` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x614e4c` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x614e4c` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x614e4c` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x614e4c` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x614e4c` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x614e4c` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x614e4c` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x614e4c` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x614e4c` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x614e4c` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x614e4c` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x614e4c` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x614e4c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x614e4c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3364 | `0x614e4c` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x614e4c` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3366 | `0x614e4c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x614e4c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3368 | `0x614e4c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x614e4c` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x614e4c` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x614e4c` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x614e4c` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x614e4c` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x614e4c` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x614e4c` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x614e4c` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x614e4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x614e4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x614e4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x614e4c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3417 | `0x614e58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3418 | `0x614e5a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3419 | `0x614e65` | **CBRANCH** | `` | `(ram, 0x614e85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3420 | `0x614e75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6836f0, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 3421 | `0x614e75` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x614e75` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x614e75` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x614e75` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x614e75` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x614e75` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x614e75` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x614e75` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3429 | `0x614e75` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3430 | `0x614e75` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x614e75` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x614e75` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x614e75` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x614e75` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x614e75` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x614e75` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x614e75` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x614e75` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x614e75` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x614e75` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x614e75` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x614e75` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x614e75` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x614e75` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x614e75` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x614e75` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x614e75` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x614e75` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x614e75` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x614e75` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x614e75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x614e75` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x614e75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3490 | `0x614e80` | **BRANCH** | `` | `(ram, 0x614f1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 3491 | `0x614e8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3492 | `0x614e8d` | **BRANCH** | `` | `(ram, 0x614f1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 3493 | `0x614e92` | **CALL** | `(unique, 0x100011ec, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 3494 | `0x614e92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x614e92` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x614e92` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x614e92` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x614e92` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x614e92` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x614e92` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x614e92` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x614e92` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x614e92` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x614e92` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x614e92` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x614e92` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x614e92` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x614e92` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x614e92` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x614e92` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x614e92` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x614e92` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x614e92` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x614e92` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x614e92` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x614e92` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x614e92` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x614e92` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x614e92` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x614e92` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x614e92` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x614e92` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x614e92` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x614e92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3527 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3528 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0xa900, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x614e92` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x614e92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x614e92` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3564 | `0x614e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3565 | `0x614ea0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3566 | `0x614eab` | **CBRANCH** | `` | `(ram, 0x614ec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3567 | `0x614eba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6836f0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 3568 | `0x614eba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x614eba` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x614eba` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x614eba` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x614eba` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x614eba` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x614eba` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x614eba` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x614eba` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x614eba` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x614eba` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x614eba` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x614eba` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x614eba` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x614eba` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x614eba` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x614eba` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x614eba` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x614eba` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x614eba` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x614eba` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x614eba` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x614eba` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x614eba` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x614eba` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x614eba` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x614eba` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)