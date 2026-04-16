_Part 4 of 15_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2693 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2709 | `0x579a9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2711 | `0x579aa1` | **INT_ADD** | `(unique, 0x1000156d, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 2712 | `0x579aa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2713 | `0x579aa1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2714 | `0x579aa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000156d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2715 | `0x579aa8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2716 | `0x579aae` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000133b, 4), (unique, 0x1000136f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2717 | `0x579aae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2718 | `0x579aae` | **PTRSUB** | `(unique, 0x1000133b, 4)` | `(const, 0x0, 4), (const, 0x8ce022, 4)` | Pointer subtraction or struct field offset access |
| 2719 | `0x579aae` | **INT_ADD** | `(unique, 0x1000136f, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2720 | `0x579ab9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2721 | `0x579aba` | **CBRANCH** | `` | `(ram, 0x579ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2722 | `0x579abc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2723 | `0x579abd` | **CBRANCH** | `` | `(ram, 0x579ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2724 | `0x579abf` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2725 | `0x579ac1` | **BRANCH** | `` | `(ram, 0x579ac9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2726 | `0x579ac3` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2727 | `0x579ac5` | **BRANCH** | `` | `(ram, 0x579ac9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2728 | `0x579ac7` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2729 | `0x579ac9` | **CALL** | `` | `(ram, 0x719610, 8), (stack, 0xfffffffffffffecc, 4)` | Direct function call |
| 2730 | `0x579ac9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x579ac9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x579ac9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x579ac9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x579ac9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x579ac9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x579ac9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x579ac9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x579ac9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2779 | `0x579ace` | **INT_ADD** | `(unique, 0x10001571, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 2780 | `0x579ace` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2781 | `0x579ace` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2782 | `0x579ace` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2783 | `0x579ad5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2784 | `0x579adb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 2785 | `0x579ae1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001307, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2786 | `0x579ae1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001575, 4)` | Load value from memory address |
| 2787 | `0x579ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2788 | `0x579ae1` | **PTRSUB** | `(unique, 0x10001307, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 2789 | `0x579ae1` | **CAST** | `(unique, 0x10001575, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2790 | `0x579ae9` | **CBRANCH** | `` | `(ram, 0x579af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2791 | `0x579aeb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000131f, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2792 | `0x579aeb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001579, 4)` | Load value from memory address |
| 2793 | `0x579aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2794 | `0x579aeb` | **PTRSUB** | `(unique, 0x1000131f, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 2795 | `0x579aeb` | **CAST** | `(unique, 0x10001579, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2796 | `0x579af3` | **CBRANCH** | `` | `(ram, 0x579afe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2797 | `0x579af5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100012fb, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2798 | `0x579af5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2799 | `0x579af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 2800 | `0x579af5` | **PTRSUB** | `(unique, 0x100012fb, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2801 | `0x579afc` | **CBRANCH** | `` | `(ram, 0x579b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2802 | `0x579afe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2803 | `0x579b00` | **CBRANCH** | `` | `(ram, 0x579b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2804 | `0x579b02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2805 | `0x579b05` | **CBRANCH** | `` | `(ram, 0x579b0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2806 | `0x579b07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2807 | `0x579b0b` | **CBRANCH** | `` | `(ram, 0x579b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2808 | `0x579b0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000129f, 4), (unique, 0x10001373, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2809 | `0x579b0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001589, 4)` | Load value from memory address |
| 2810 | `0x579b0d` | **PTRSUB** | `(unique, 0x1000129f, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| 2811 | `0x579b0d` | **INT_ADD** | `(unique, 0x10001373, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 2812 | `0x579b0d` | **CAST** | `(unique, 0x10001589, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2813 | `0x579b14` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000130b, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2814 | `0x579b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000158d, 4), (unique, 0x17...` | Store value to memory address |
| 2815 | `0x579b14` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x579b14` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x579b14` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x579b14` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x579b14` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x579b14` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x579b14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x579b14` | **PTRSUB** | `(unique, 0x1000130b, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 2823 | `0x579b14` | **CAST** | `(unique, 0x1000158d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2824 | `0x579b1b` | **INT_ADD** | `(unique, 0x10001591, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 2825 | `0x579b1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2826 | `0x579b1b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2827 | `0x579b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2828 | `0x579b22` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2829 | `0x579b28` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 2830 | `0x579b2b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100012a7, 4), (unique, 0x10001377, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2831 | `0x579b2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001595, 4)` | Load value from memory address |
| 2832 | `0x579b2b` | **PTRSUB** | `(unique, 0x100012a7, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| 2833 | `0x579b2b` | **INT_ADD** | `(unique, 0x10001377, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4)` | Integer addition |
| 2834 | `0x579b2b` | **CAST** | `(unique, 0x10001595, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2835 | `0x579b32` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (stack, 0xfffffffffffffee4, 2)` | Integer addition |
| 2836 | `0x579b32` | **INT_ZEXT** | `(unique, 0x10001278, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2837 | `0x579b37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001323, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2838 | `0x579b37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001599, 4), (register, 0x...` | Store value to memory address |
| 2839 | `0x579b37` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x579b37` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x579b37` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x579b37` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x579b37` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x579b37` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x579b37` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x579b37` | **PTRSUB** | `(unique, 0x10001323, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 2847 | `0x579b37` | **CAST** | `(unique, 0x10001599, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2848 | `0x579b3e` | **BRANCH** | `` | `(ram, 0x579b60, 1)` | Unconditional jump to target address |
| | | | | | |
| 2849 | `0x579b40` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000131b, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2850 | `0x579b40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000157d, 4), (const, 0x140...` | Store value to memory address |
| 2851 | `0x579b40` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x579b40` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x579b40` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x579b40` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x579b40` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x579b40` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x579b40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x579b40` | **PTRSUB** | `(unique, 0x1000131b, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 2859 | `0x579b40` | **CAST** | `(unique, 0x1000157d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2860 | `0x579b49` | **INT_ADD** | `(unique, 0x10001581, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 2861 | `0x579b49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2862 | `0x579b49` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2863 | `0x579b49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2864 | `0x579b50` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2865 | `0x579b56` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001337, 4), (unique, 0x1000137b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2866 | `0x579b56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001585, 4), (const, 0x82, 2)` | Store value to memory address |
| 2867 | `0x579b56` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1087, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x579b56` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1087, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x579b56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1087, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x579b56` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1087, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x579b56` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1087, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x579b56` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1087, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x579b56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1087, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x579b56` | **PTRSUB** | `(unique, 0x10001337, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 2875 | `0x579b56` | **INT_ADD** | `(unique, 0x1000137b, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| 2876 | `0x579b56` | **CAST** | `(unique, 0x10001585, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2877 | `0x579b60` | **INT_ADD** | `(unique, 0x1000159d, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 2878 | `0x579b60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2879 | `0x579b60` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2880 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2881 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 2882 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2883 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2884 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 2885 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 2886 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2887 | `0x579b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000159d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2888 | `0x579b67` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2889 | `0x579b6d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100012bf, 4), (unique, 0x1000137f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2890 | `0x579b6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2891 | `0x579b6d` | **PTRSUB** | `(unique, 0x100012bf, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 2892 | `0x579b6d` | **INT_ADD** | `(unique, 0x1000137f, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 2893 | `0x579b74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2894 | `0x579b77` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100012c3, 4), (unique, 0x10001383, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2895 | `0x579b77` | **PTRSUB** | `(unique, 0x100012c3, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 2896 | `0x579b77` | **INT_ADD** | `(unique, 0x10001383, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 2897 | `0x579b7e` | **CBRANCH** | `` | `(ram, 0x57b293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2898 | `0x579b88` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100012db, 4), (unique, 0x10001387, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2899 | `0x579b88` | **PTRSUB** | `(unique, 0x100012db, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 2900 | `0x579b88` | **INT_ADD** | `(unique, 0x10001387, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 2901 | `0x579b8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2902 | `0x579b8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2903 | `0x579b92` | **CBRANCH** | `` | `(ram, 0x57b293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2904 | `0x579b9c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100012ff, 4), (unique, 0x1000138b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2905 | `0x579b9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2906 | `0x579b9c` | **PTRSUB** | `(unique, 0x100012ff, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| 2907 | `0x579b9c` | **INT_ADD** | `(unique, 0x1000138b, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 2908 | `0x579ba6` | **COPY** | `(stack, 0xfffffffffffffef0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2909 | `0x579bae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 2910 | `0x579bae` | **CBRANCH** | `` | `(ram, 0x579cd8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2911 | `0x579bb7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 2912 | `0x579bb7` | **CBRANCH** | `` | `(ram, 0x579cd8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2913 | `0x579bbf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000130f, 4), (unique, 0x1000138f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2914 | `0x579bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100015bd, 4), (const, 0x50, 2)` | Store value to memory address |
| 2915 | `0x579bbf` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x579bbf` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x579bbf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x579bbf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x579bbf` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x579bbf` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x579bbf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x579bbf` | **PTRSUB** | `(unique, 0x1000130f, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 2923 | `0x579bbf` | **INT_ADD** | `(unique, 0x1000138f, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| 2924 | `0x579bbf` | **CAST** | `(unique, 0x100015bd, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2925 | `0x579bc9` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 2926 | `0x579bc9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x579bc9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x579bc9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x579bc9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x579bc9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x579bc9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x579bc9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x579bc9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2974 | `0x579bd2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2975 | `0x579bd2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000134b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2976 | `0x579bd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100015c1, 4)` | Load value from memory address |
| 2977 | `0x579bd2` | **PTRSUB** | `(unique, 0x1000134b, 4)` | `(const, 0x0, 4), (const, 0xc16eb8, 4)` | Pointer subtraction or struct field offset access |
| 2978 | `0x579bd2` | **CAST** | `(unique, 0x100015c1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2979 | `0x579bdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2980 | `0x579bde` | **CBRANCH** | `` | `(ram, 0x579c29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2981 | `0x579be2` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2982 | `0x579be4` | **CALL** | `(unique, 0x100015c9, 4)` | `(ram, 0x5d0f40, 8), (register, 0x18, 4)` | Direct function call |
| 2983 | `0x579be4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x579be4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x579be4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x579be4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x579be4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x579be4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x579be4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x579be4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x579be4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100015c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3032 | `0x579bf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x718690, 8), (register, 0x0, 4)` | Direct function call |
| 3033 | `0x579bf0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x579bf0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x579bf0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x579bf0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x579bf0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x579bf0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x579bf0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x579bf0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3081 | `0x579bf8` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfd, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3082 | `0x579bfd` | **CBRANCH** | `` | `(ram, 0x579c1c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3083 | `0x579c09` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10001293, 4), (unique, 0x1...` | Direct function call |
| 3084 | `0x579c09` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x579c09` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x579c09` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x579c09` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x579c09` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x579c09` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x579c09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x579c09` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x579c09` | **COPY** | `(unique, 0x10001293, 4)` | `(const, 0x86550c, 4)` | Direct copy/assignment of a value |
| 3133 | `0x579c09` | **PTRSUB** | `(unique, 0x10001353, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3134 | `0x579c14` | **CALL** | `` | `(ram, 0x718630, 8), (register, 0x0, 4), (unique, 0x100013...` | Direct function call |
| 3135 | `0x579c14` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x579c14` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x579c14` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x579c14` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x579c14` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x579c14` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x579c14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x579c14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x579c14` | **PTRSUB** | `(unique, 0x10001357, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3184 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 3186 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3187 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3188 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3218 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3225 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3226 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3227 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3228 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3229 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3230 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3232 | `0x579c1d` | **CALL** | `(unique, 0x100015cd, 4)` | `(ram, 0x618d00, 8), (register, 0x18, 4)` | Direct function call |
| 3233 | `0x579c1d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x579c1d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x579c1d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x579c1d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x579c1d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x579c1d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x579c1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x579c1d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x579c1d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100015cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3282 | `0x579c27` | **BRANCH** | `` | `(ram, 0x579c43, 1)` | Unconditional jump to target address |
| | | | | | |
| 3283 | `0x579c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3284 | `0x579c2c` | **CBRANCH** | `` | `(ram, 0x579c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3285 | `0x579c38` | **CALL** | `(unique, 0x100015c5, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000128f, 4)` | Direct function call |
| 3286 | `0x579c38` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x579c38` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x579c38` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x579c38` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x579c38` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x579c38` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x579c38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x579c38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x579c38` | **COPY** | `(unique, 0x1000128f, 4)` | `(const, 0x865504, 4)` | Direct copy/assignment of a value |
| 3335 | `0x579c38` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100015c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3336 | `0x579c43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3337 | `0x579c43` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3338 | `0x579c43` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3339 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3340 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 3341 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3342 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3343 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 3344 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 3345 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3346 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3347 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3348 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3349 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3350 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3351 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3352 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3353 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3354 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3355 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3356 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3357 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3358 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3359 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3360 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3361 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3362 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3363 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3364 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3365 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3366 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3367 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3368 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3369 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3370 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3371 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3372 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3373 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3374 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3375 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3376 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3377 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3378 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3379 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3380 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3381 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3382 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3383 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3384 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3385 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3386 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3387 | `0x579c45` | **CBRANCH** | `` | `(ram, 0x579c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3388 | `0x579c47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 3389 | `0x579c47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3390 | `0x579c4a` | **CBRANCH** | `` | `(ram, 0x579d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3391 | `0x579c50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 3392 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3393 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 3394 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3395 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3396 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 3397 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 3398 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3399 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3401 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3402 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3403 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3404 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3405 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3406 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3407 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3408 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3409 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3410 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3411 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3412 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3413 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3414 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3415 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3416 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3417 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3418 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3419 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3420 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3421 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3422 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3423 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3424 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3425 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3426 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3427 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3428 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3429 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3430 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3431 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3432 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3433 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3434 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3435 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3436 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3437 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3438 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3439 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3440 | `0x579c5f` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10001343, 4), (unique, 0x1...` | Direct function call |
| 3441 | `0x579c5f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x579c5f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x579c5f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x579c5f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x579c5f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x579c5f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x579c5f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x579c5f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x579c5f` | **COPY** | `(unique, 0x1000128b, 4)` | `(const, 0x8654f8, 4)` | Direct copy/assignment of a value |
| 3490 | `0x579c5f` | **PTRSUB** | `(unique, 0x10001343, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3491 | `0x579c66` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 3492 | `0x579c66` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x579c66` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x579c66` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x579c66` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x579c66` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x579c66` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x579c66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3527 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3528 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x579c66` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3540 | `0x579c6b` | **INT_ADD** | `(unique, 0x100015d1, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 3541 | `0x579c6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3542 | `0x579c6b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3543 | `0x579c6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3544 | `0x579c76` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 3545 | `0x579c7f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001313, 4), (unique, 0x10001393, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3546 | `0x579c7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100015d5, 4), (const, 0x140...` | Store value to memory address |
| 3547 | `0x579c7f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x579c7f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x579c7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x579c7f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x579c7f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x579c7f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x579c7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x579c7f` | **PTRSUB** | `(unique, 0x10001313, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 3555 | `0x579c7f` | **INT_ADD** | `(unique, 0x10001393, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| 3556 | `0x579c7f` | **CAST** | `(unique, 0x100015d5, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3557 | `0x579c93` | **CALL** | `(unique, 0x100015d9, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10001347, 4)` | Direct function call |
| 3558 | `0x579c93` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x579c93` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x579c93` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x579c93` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x579c93` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x579c93` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x579c93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3566 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x579c93` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3606 | `0x579c93` | **PTRSUB** | `(unique, 0x10001347, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 3607 | `0x579c93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100015d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3608 | `0x579c9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |

---

[Next part →](pcode_5.md)