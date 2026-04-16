_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| | | | | | |
| 2747 | `0x57f98d` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 2748 | `0x57f98d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2749 | `0x57f98d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2750 | `0x57f98d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2751 | `0x57f993` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(register, 0x4, 4), (const, 0x1b04, 4)` | Integer addition |
| 2752 | `0x57f993` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 2753 | `0x57f993` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x57f993` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x57f993` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2756 | `0x57f999` | **CBRANCH** | `` | `(ram, 0x57f9a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2757 | `0x57f99b` | **INT_ADD** | `(unique, 0x10000905, 4)` | `(register, 0x4, 4), (const, 0x1afc, 4)` | Integer addition |
| 2758 | `0x57f99b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2759 | `0x57f99b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2760 | `0x57f9a1` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 2761 | `0x57f9a1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2762 | `0x57f9a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2763 | `0x57f9a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2764 | `0x57f9a7` | **CBRANCH** | `` | `(ram, 0x57f9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2765 | `0x57f9a9` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2766 | `0x57f9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 2767 | `0x57f9a9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x57f9a9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x57f9a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2770 | `0x57f9af` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(register, 0x4, 4), (const, 0x1b00, 4)` | Integer addition |
| 2771 | `0x57f9af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2772 | `0x57f9af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2773 | `0x57f9af` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x57f9af` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x57f9af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2776 | `0x57f9b6` | **CBRANCH** | `` | `(ram, 0x57f9d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2777 | `0x57f9b8` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2778 | `0x57f9b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2779 | `0x57f9b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2780 | `0x57f9b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2781 | `0x57f9be` | **CBRANCH** | `` | `(ram, 0x57f9e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2782 | `0x57f9c0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 2783 | `0x57f9c3` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 2784 | `0x57f9c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 2785 | `0x57f9c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x57f9c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x57f9c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2788 | `0x57f9ca` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 2789 | `0x57f9ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 2790 | `0x57f9ca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x57f9ca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x57f9ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2793 | `0x57f9d1` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 2794 | `0x57f9d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 2795 | `0x57f9d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x57f9d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x57f9d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2798 | `0x57f9d7` | **INT_ADD** | `(unique, 0x10000925, 4)` | `(register, 0x4, 4), (const, 0x1b00, 4)` | Integer addition |
| 2799 | `0x57f9d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 4)` | Store value to memory address |
| 2800 | `0x57f9d7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x57f9d7` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2802 | `0x57f9d7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x57f9d7` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2804 | `0x57f9d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2805 | `0x57f9e1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2806 | `0x57f9e1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2807 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2808 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2809 | `0x57f9e1` | **INT_RIGHT** | `(unique, 0x1000077d, 4)` | `(unique, 0x10000929, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2810 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2811 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2812 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2813 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2814 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2815 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2816 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2817 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2818 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2819 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2820 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2821 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2822 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2823 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2824 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2825 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2826 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2827 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2828 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2829 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2830 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2831 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2832 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2833 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2834 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2835 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2836 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2837 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2838 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2839 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2840 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2841 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2842 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2843 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2844 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2845 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2846 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2847 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2848 | `0x57f9e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2849 | `0x57f9e1` | **CAST** | `(unique, 0x10000929, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2850 | `0x57f9e6` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2851 | `0x57f9e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2852 | `0x57f9e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000077d, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2853 | `0x57f9e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2854 | `0x57f9f7` | **CBRANCH** | `` | `(ram, 0x57fa07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2855 | `0x57f9fd` | **CALL** | `(unique, 0x10000935, 4)` | `(ram, 0x7170c0, 8), (const, 0x4a, 4), (const, 0x5a, 4), (...` | Direct function call |
| 2856 | `0x57f9fd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x57f9fd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x57f9fd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x57f9fd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x57f9fd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2900 | `0x57fa02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2901 | `0x57fa05` | **BRANCH** | `` | `(ram, 0x57fa13, 1)` | Unconditional jump to target address |
| | | | | | |
| 2902 | `0x57fa0b` | **CALL** | `(unique, 0x10000931, 4)` | `(ram, 0x7170c0, 8), (const, 0x4a, 4), (const, 0x5a, 4), (...` | Direct function call |
| 2903 | `0x57fa0b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x57fa0b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x57fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x57fa0b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x57fa0b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2947 | `0x57fa10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2948 | `0x57fa13` | **CALL** | `` | `(ram, 0x719430, 8), (stack, 0xfffffffffffffe6c, 4)` | Direct function call |
| 2949 | `0x57fa13` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x57fa13` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2951 | `0x57fa13` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x57fa13` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2953 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2954 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2956 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2958 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2960 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2962 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2964 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2966 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2968 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2970 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2972 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2986 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2988 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3004 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3006 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3008 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3010 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3012 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3016 | `0x57fa13` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3018 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3020 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3022 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3024 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3026 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3028 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3030 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3034 | `0x57fa13` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x57fa13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3036 | `0x57fa22` | **CALL** | `(unique, 0x10000939, 10)` | `(ram, 0x573410, 8), (const, 0x3f19999a, 4)` | Direct function call |
| 3037 | `0x57fa22` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x57fa22` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x57fa22` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x57fa22` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x57fa22` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000939, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3081 | `0x57fa28` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3082 | `0x57fa32` | **CALL** | `(unique, 0x10000943, 10)` | `(ram, 0x5733e0, 8), (const, 0x3ecccccd, 4)` | Direct function call |
| 3083 | `0x57fa32` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x57fa32` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0xa900, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x57fa32` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x57fa32` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x57fa32` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000943, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3128 | `0x57fa38` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3129 | `0x57fa3b` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0xa900, 4), (stack, 0xffffff...` | Direct function call |
| 3130 | `0x57fa3b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x57fa3b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x57fa3b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x57fa3b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3173 | `0x57fa42` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 3174 | `0x57fa42` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x57fa42` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x57fa42` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x57fa42` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3217 | `0x57fa51` | **CALL** | `(unique, 0x1000094d, 10)` | `(ram, 0x5733e0, 8), (const, 0x42c80000, 4)` | Direct function call |
| 3218 | `0x57fa51` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x57fa51` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x57fa51` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x57fa51` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x57fa51` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000094d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3262 | `0x57fa56` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(ram, 0xc17044, 4)` | P-code operation |
| 3263 | `0x57fa56` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 3264 | `0x57fa5d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3265 | `0x57fa60` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0xa900, 4)` | Direct function call |
| 3266 | `0x57fa60` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x57fa60` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x57fa60` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x57fa60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3309 | `0x57fa65` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 3310 | `0x57fa65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3311 | `0x57fa65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3312 | `0x57fa6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3313 | `0x57fa72` | **CBRANCH** | `` | `(ram, 0x57fa93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3314 | `0x57fa72` | **INT_RIGHT** | `(unique, 0x10000781, 4)` | `(unique, 0x1000095b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3315 | `0x57fa72` | **CAST** | `(unique, 0x1000095b, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3316 | `0x57fa74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3317 | `0x57fa75` | **CBRANCH** | `` | `(ram, 0x57fad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3318 | `0x57fa77` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000781, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 3319 | `0x57fa7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3320 | `0x57fa7c` | **PTRSUB** | `(unique, 0x10000789, 4)` | `(const, 0x0, 4), (const, 0x865608, 4)` | Pointer subtraction or struct field offset access |
| 3321 | `0x57fa7c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000789, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3322 | `0x57fa83` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000077d, 4)` | Integer multiplication |
| | | | | | |
| 3323 | `0x57fa86` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(register, 0x0, 4), (const, 0x45, 4)` | Integer addition |
| 3324 | `0x57fa86` | **CAST** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3325 | `0x57fa8d` | **INT2FLOAT** | `(unique, 0x100005a5, 4)` | `(unique, 0x10000963, 4)` | P-code operation |
| 3326 | `0x57fa8d` | **CAST** | `(unique, 0x10000963, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3327 | `0x57fa91` | **BRANCH** | `` | `(ram, 0x57faad, 1)` | Unconditional jump to target address |
| | | | | | |
| 3328 | `0x57fa98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3329 | `0x57fa98` | **PTRSUB** | `(unique, 0x10000785, 4)` | `(const, 0x0, 4), (const, 0x865598, 4)` | Pointer subtraction or struct field offset access |
| 3330 | `0x57fa98` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000785, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3331 | `0x57faad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3332 | `0x57faad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3333 | `0x57faad` | **PTRSUB** | `(unique, 0x100007b9, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| 3334 | `0x57faad` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007b9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3335 | `0x57fab8` | **CALL** | `(unique, 0x10000967, 10)` | `(ram, 0x573410, 8), (unique, 0x100005a5, 4)` | Direct function call |
| 3336 | `0x57fab8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x57fab8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x17200, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3364 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3366 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3368 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x57fab8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x57fab8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x57fab8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000967, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3381 | `0x57fabe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3382 | `0x57fac8` | **CALL** | `(unique, 0x10000971, 10)` | `(ram, 0x5733e0, 8), (const, 0x42200000, 4)` | Direct function call |
| 3383 | `0x57fac8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x57fac8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0xa900, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x57fac8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x57fac8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x57fac8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000971, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3429 | `0x57face` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3430 | `0x57fad1` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0xa900, 4), (stack, 0xffffff...` | Direct function call |
| 3431 | `0x57fad1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x57fad1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x57fad1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x57fad1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3474 | `0x57fad9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3475 | `0x57fad9` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3476 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3477 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3478 | `0x57fad9` | **SUBPIECE** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3479 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3480 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3481 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3482 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3483 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3484 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3485 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3486 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3487 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3488 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3489 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3490 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3491 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3492 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3493 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3494 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3495 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3496 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3497 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3498 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3499 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3500 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3501 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3502 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3503 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3504 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3505 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3506 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3507 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3508 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3509 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3510 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3511 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3512 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3513 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3514 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3515 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3516 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3517 | `0x57fad9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3518 | `0x57fadd` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 3519 | `0x57fadf` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000097b, 1)` | Zero-extend integer to a larger bit-width |
| 3520 | `0x57fadf` | **CAST** | `(unique, 0x1000097b, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 3521 | `0x57fae2` | **SUBPIECE** | `(stack, 0xfffffffffffffe88, 3)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3522 | `0x57fae2` | **PIECE** | `(unique, 0x1000097c, 4)` | `(register, 0x0, 1), (stack, 0xfffffffffffffe88, 3)` | Concatenate two values into a larger one |
| 3523 | `0x57fae2` | **CAST** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x1000097c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3524 | `0x57faea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000980, 4), (unique, 0x10000984, 4)` | Signed integer less-than (<) |
| 3525 | `0x57faea` | **CBRANCH** | `` | `(ram, 0x57f8c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 3526 | `0x57faea` | **CAST** | `(unique, 0x10000980, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 3527 | `0x57faea` | **CAST** | `(unique, 0x10000984, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3528 | `0x57faf3` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3529 | `0x57faf3` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3530 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3531 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3532 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3533 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3534 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3535 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3536 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3537 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3538 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3539 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3540 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3541 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3542 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3543 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3544 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3545 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3546 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3547 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3548 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3549 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3550 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3551 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3552 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3553 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3554 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3555 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3556 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3557 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3558 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3559 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3560 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3561 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3562 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3563 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3564 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3565 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3566 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3567 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3568 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3569 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3570 | `0x57faf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3571 | `0x57faf9` | **CALL** | `` | `(ram, 0x57e6e0, 8), (const, 0x45, 4), (const, 0x0, 4)` | Direct function call |
| 3572 | `0x57faf9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x57faf9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x57faf9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3606 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3607 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3608 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3609 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x57faf9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3615 | `0x57fafe` | **INT_ADD** | `(unique, 0x10000988, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 3616 | `0x57fafe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3617 | `0x57fafe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000988, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3618 | `0x57fb04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3619 | `0x57fb06` | **CBRANCH** | `` | `(ram, 0x57fcc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3620 | `0x57fb13` | **CALL** | `(unique, 0x1000098c, 10)` | `(ram, 0x573410, 8), (const, 0x3f800000, 4)` | Direct function call |
| 3621 | `0x57fb13` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x57fb13` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3633 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3641 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3642 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3643 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3646 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3647 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3648 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3650 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3652 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x57fb13` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3654 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3658 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x57fb13` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x57fb13` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000098c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3664 | `0x57fb19` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3665 | `0x57fb23` | **CALL** | `(unique, 0x10000996, 10)` | `(ram, 0x5733e0, 8), (const, 0x3f333333, 4)` | Direct function call |
| 3666 | `0x57fb23` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x57fb23` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3668 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa900, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3670 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3672 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3673 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3674 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3675 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3677 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3679 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x57fb23` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)