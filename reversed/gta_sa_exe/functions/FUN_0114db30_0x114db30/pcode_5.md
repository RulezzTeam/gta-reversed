_Part 5 of 6_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| | | | | | |
| 2706 | `0x1152774` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2707 | `0x1152777` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2708 | `0x1152780` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2709 | `0x1152780` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000846, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2710 | `0x1152780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c5a, 4)` | Load value from memory address |
| 2711 | `0x1152780` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2712 | `0x1152780` | **PTRSUB** | `(unique, 0x10000846, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2713 | `0x1152780` | **CAST** | `(unique, 0x10000c5a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2714 | `0x1152793` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2715 | `0x11527b2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2716 | `0x11527ba` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2717 | `0x11527bd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2718 | `0x11527bf` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2719 | `0x11527bf` | **INT_2COMP** | `(unique, 0x10000385, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2720 | `0x11527c1` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000385, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2721 | `0x11527c7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2722 | `0x11527df` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2723 | `0x11527e2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2724 | `0x11527ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2725 | `0x11527ee` | **PTRSUB** | `(unique, 0x100004ae, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2726 | `0x11527ee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ae, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2727 | `0x1152801` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2728 | `0x1152804` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2729 | `0x1152807` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2730 | `0x1152810` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2731 | `0x1152810` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000052e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2732 | `0x1152810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c5e, 4)` | Load value from memory address |
| 2733 | `0x1152810` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000c62, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2734 | `0x1152810` | **PTRSUB** | `(unique, 0x1000052e, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2735 | `0x1152810` | **CAST** | `(unique, 0x10000c5e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2736 | `0x1152810` | **CAST** | `(unique, 0x10000c62, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2737 | `0x1152823` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2738 | `0x1152826` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2739 | `0x1152829` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2740 | `0x1152832` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2741 | `0x1152832` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ae, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2742 | `0x1152832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c66, 4)` | Load value from memory address |
| 2743 | `0x1152832` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2744 | `0x1152832` | **PTRSUB** | `(unique, 0x100005ae, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2745 | `0x1152832` | **CAST** | `(unique, 0x10000c66, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2746 | `0x1152845` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2747 | `0x1152848` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2748 | `0x115284b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2749 | `0x1152854` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2750 | `0x1152854` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000062e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2751 | `0x1152854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c6a, 4)` | Load value from memory address |
| 2752 | `0x1152854` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2753 | `0x1152854` | **PTRSUB** | `(unique, 0x1000062e, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2754 | `0x1152854` | **CAST** | `(unique, 0x10000c6a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2755 | `0x1152867` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2756 | `0x115286a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2757 | `0x115286d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2758 | `0x1152876` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2759 | `0x1152876` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ae, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2760 | `0x1152876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c6e, 4)` | Load value from memory address |
| 2761 | `0x1152876` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2762 | `0x1152876` | **PTRSUB** | `(unique, 0x100006ae, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2763 | `0x1152876` | **CAST** | `(unique, 0x10000c6e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2764 | `0x1152889` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2765 | `0x115288c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2766 | `0x115288f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2767 | `0x1152898` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2768 | `0x1152898` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000072e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2769 | `0x1152898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c72, 4)` | Load value from memory address |
| 2770 | `0x1152898` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2771 | `0x1152898` | **PTRSUB** | `(unique, 0x1000072e, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2772 | `0x1152898` | **CAST** | `(unique, 0x10000c72, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2773 | `0x11528ab` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2774 | `0x11528ae` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2775 | `0x11528b1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2776 | `0x11528ba` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2777 | `0x11528ba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007ae, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2778 | `0x11528ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c76, 4)` | Load value from memory address |
| 2779 | `0x11528ba` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2780 | `0x11528ba` | **PTRSUB** | `(unique, 0x100007ae, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2781 | `0x11528ba` | **CAST** | `(unique, 0x10000c76, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2782 | `0x11528cd` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2783 | `0x11528d5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2784 | `0x11528da` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2785 | `0x11528dc` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2786 | `0x11528e0` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2787 | `0x11528ee` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x13, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2788 | `0x11528f1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2789 | `0x11528fa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2790 | `0x11528fa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000082e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2791 | `0x11528fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c7a, 4)` | Load value from memory address |
| 2792 | `0x11528fa` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2793 | `0x11528fa` | **PTRSUB** | `(unique, 0x1000082e, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2794 | `0x11528fa` | **CAST** | `(unique, 0x10000c7a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2795 | `0x115290d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2796 | `0x1152c0b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2797 | `0x1152c13` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2798 | `0x1152c16` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2799 | `0x1152c18` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2800 | `0x1152c18` | **INT_2COMP** | `(unique, 0x100003b5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2801 | `0x1152c1a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100003b5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2802 | `0x1152c1f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2803 | `0x1152c37` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2804 | `0x1152c3a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2805 | `0x1152c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2806 | `0x1152c46` | **PTRSUB** | `(unique, 0x100004c2, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2807 | `0x1152c46` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c2, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2808 | `0x1152c59` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2809 | `0x1152c5c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2810 | `0x1152c5f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2811 | `0x1152c68` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2812 | `0x1152c68` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000542, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2813 | `0x1152c68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c7e, 4)` | Load value from memory address |
| 2814 | `0x1152c68` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000c82, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2815 | `0x1152c68` | **PTRSUB** | `(unique, 0x10000542, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2816 | `0x1152c68` | **CAST** | `(unique, 0x10000c7e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2817 | `0x1152c68` | **CAST** | `(unique, 0x10000c82, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2818 | `0x1152c7b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2819 | `0x1152c7e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2820 | `0x1152c81` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2821 | `0x1152c8a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2822 | `0x1152c8a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2823 | `0x1152c8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c86, 4)` | Load value from memory address |
| 2824 | `0x1152c8a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2825 | `0x1152c8a` | **PTRSUB** | `(unique, 0x100005c2, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2826 | `0x1152c8a` | **CAST** | `(unique, 0x10000c86, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2827 | `0x1152c9d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2828 | `0x1152ca0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2829 | `0x1152ca3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2830 | `0x1152cac` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2831 | `0x1152cac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000642, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2832 | `0x1152cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c8a, 4)` | Load value from memory address |
| 2833 | `0x1152cac` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2834 | `0x1152cac` | **PTRSUB** | `(unique, 0x10000642, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2835 | `0x1152cac` | **CAST** | `(unique, 0x10000c8a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2836 | `0x1152cbf` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2837 | `0x1152cc2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2838 | `0x1152cc5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2839 | `0x1152cce` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2840 | `0x1152cce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006c2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2841 | `0x1152cce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c8e, 4)` | Load value from memory address |
| 2842 | `0x1152cce` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2843 | `0x1152cce` | **PTRSUB** | `(unique, 0x100006c2, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2844 | `0x1152cce` | **CAST** | `(unique, 0x10000c8e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2845 | `0x1152ce1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2846 | `0x1152ce4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2847 | `0x1152ce7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2848 | `0x1152cf0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2849 | `0x1152cf0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000742, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2850 | `0x1152cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c92, 4)` | Load value from memory address |
| 2851 | `0x1152cf0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2852 | `0x1152cf0` | **PTRSUB** | `(unique, 0x10000742, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2853 | `0x1152cf0` | **CAST** | `(unique, 0x10000c92, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2854 | `0x1152d03` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2855 | `0x1152d06` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2856 | `0x1152d09` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2857 | `0x1152d12` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2858 | `0x1152d12` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007c2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2859 | `0x1152d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c96, 4)` | Load value from memory address |
| 2860 | `0x1152d12` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2861 | `0x1152d12` | **PTRSUB** | `(unique, 0x100007c2, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2862 | `0x1152d12` | **CAST** | `(unique, 0x10000c96, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2863 | `0x1152d25` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2864 | `0x1152d2d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2865 | `0x1152d33` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2866 | `0x1152d35` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2867 | `0x1152d39` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2868 | `0x1152d47` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2869 | `0x1152d4a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2870 | `0x1152d53` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2871 | `0x1152d53` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000842, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2872 | `0x1152d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c9a, 4)` | Load value from memory address |
| 2873 | `0x1152d53` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2874 | `0x1152d53` | **PTRSUB** | `(unique, 0x10000842, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2875 | `0x1152d53` | **CAST** | `(unique, 0x10000c9a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2876 | `0x1152d66` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2877 | `0x1152d85` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2878 | `0x1152d8d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2879 | `0x1152d90` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2880 | `0x1152d92` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2881 | `0x1152d92` | **INT_2COMP** | `(unique, 0x100003c5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2882 | `0x1152d94` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100003c5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2883 | `0x1152d9a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 2884 | `0x1152db2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2885 | `0x1152db5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2886 | `0x1152dc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2887 | `0x1152dc1` | **PTRSUB** | `(unique, 0x100004b2, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2888 | `0x1152dc1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004b2, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2889 | `0x1152dd4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2890 | `0x1152dd7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2891 | `0x1152dda` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2892 | `0x1152de3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2893 | `0x1152de3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000532, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2894 | `0x1152de3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c9e, 4)` | Load value from memory address |
| 2895 | `0x1152de3` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000ca2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2896 | `0x1152de3` | **PTRSUB** | `(unique, 0x10000532, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2897 | `0x1152de3` | **CAST** | `(unique, 0x10000c9e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2898 | `0x1152de3` | **CAST** | `(unique, 0x10000ca2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2899 | `0x1152df6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2900 | `0x1152df9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2901 | `0x1152dfc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2902 | `0x1152e05` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2903 | `0x1152e05` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005b2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2904 | `0x1152e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ca6, 4)` | Load value from memory address |
| 2905 | `0x1152e05` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2906 | `0x1152e05` | **PTRSUB** | `(unique, 0x100005b2, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2907 | `0x1152e05` | **CAST** | `(unique, 0x10000ca6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2908 | `0x1152e18` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2909 | `0x1152e1b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2910 | `0x1152e1e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2911 | `0x1152e27` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2912 | `0x1152e27` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000632, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2913 | `0x1152e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000caa, 4)` | Load value from memory address |
| 2914 | `0x1152e27` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2915 | `0x1152e27` | **PTRSUB** | `(unique, 0x10000632, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2916 | `0x1152e27` | **CAST** | `(unique, 0x10000caa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2917 | `0x1152e3a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2918 | `0x1152e3d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2919 | `0x1152e40` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2920 | `0x1152e49` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2921 | `0x1152e49` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006b2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2922 | `0x1152e49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cae, 4)` | Load value from memory address |
| 2923 | `0x1152e49` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2924 | `0x1152e49` | **PTRSUB** | `(unique, 0x100006b2, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2925 | `0x1152e49` | **CAST** | `(unique, 0x10000cae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2926 | `0x1152e5c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2927 | `0x1152e5f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2928 | `0x1152e62` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2929 | `0x1152e6b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2930 | `0x1152e6b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000732, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2931 | `0x1152e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cb2, 4)` | Load value from memory address |
| 2932 | `0x1152e6b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2933 | `0x1152e6b` | **PTRSUB** | `(unique, 0x10000732, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2934 | `0x1152e6b` | **CAST** | `(unique, 0x10000cb2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2935 | `0x1152e7e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2936 | `0x1152e81` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2937 | `0x1152e84` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2938 | `0x1152e8d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2939 | `0x1152e8d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007b2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2940 | `0x1152e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cb6, 4)` | Load value from memory address |
| 2941 | `0x1152e8d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2942 | `0x1152e8d` | **PTRSUB** | `(unique, 0x100007b2, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2943 | `0x1152e8d` | **CAST** | `(unique, 0x10000cb6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2944 | `0x1152ea0` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2945 | `0x1152ea8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2946 | `0x1152eae` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2947 | `0x1152eb0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2948 | `0x1152eb4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2949 | `0x1152ec2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2950 | `0x1152ec5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2951 | `0x1152ece` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2952 | `0x1152ece` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000832, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2953 | `0x1152ece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cba, 4)` | Load value from memory address |
| 2954 | `0x1152ece` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2955 | `0x1152ece` | **PTRSUB** | `(unique, 0x10000832, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2956 | `0x1152ece` | **CAST** | `(unique, 0x10000cba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2957 | `0x1152ee1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2958 | `0x11531e0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2959 | `0x11531e8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2960 | `0x11531eb` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2961 | `0x11531ed` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2962 | `0x11531ed` | **INT_2COMP** | `(unique, 0x100003f5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2963 | `0x11531ef` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100003f5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2964 | `0x11531f5` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2965 | `0x115320d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2966 | `0x1153210` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2967 | `0x115321c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2968 | `0x115321c` | **PTRSUB** | `(unique, 0x100004be, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2969 | `0x115321c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004be, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2970 | `0x115322f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2971 | `0x1153232` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2972 | `0x1153235` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2973 | `0x115323e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2974 | `0x115323e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000053e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2975 | `0x115323e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cbe, 4)` | Load value from memory address |
| 2976 | `0x115323e` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000cc2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2977 | `0x115323e` | **PTRSUB** | `(unique, 0x1000053e, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2978 | `0x115323e` | **CAST** | `(unique, 0x10000cbe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2979 | `0x115323e` | **CAST** | `(unique, 0x10000cc2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2980 | `0x1153251` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2981 | `0x1153254` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2982 | `0x1153257` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2983 | `0x1153260` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2984 | `0x1153260` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005be, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2985 | `0x1153260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cc6, 4)` | Load value from memory address |
| 2986 | `0x1153260` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2987 | `0x1153260` | **PTRSUB** | `(unique, 0x100005be, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2988 | `0x1153260` | **CAST** | `(unique, 0x10000cc6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2989 | `0x1153273` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2990 | `0x1153276` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2991 | `0x1153279` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2992 | `0x1153282` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2993 | `0x1153282` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000063e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2994 | `0x1153282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cca, 4)` | Load value from memory address |
| 2995 | `0x1153282` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2996 | `0x1153282` | **PTRSUB** | `(unique, 0x1000063e, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2997 | `0x1153282` | **CAST** | `(unique, 0x10000cca, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2998 | `0x1153295` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2999 | `0x1153298` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3000 | `0x115329b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3001 | `0x11532a4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3002 | `0x11532a4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006be, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3003 | `0x11532a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cce, 4)` | Load value from memory address |
| 3004 | `0x11532a4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3005 | `0x11532a4` | **PTRSUB** | `(unique, 0x100006be, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 3006 | `0x11532a4` | **CAST** | `(unique, 0x10000cce, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3007 | `0x11532b7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3008 | `0x11532ba` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3009 | `0x11532bd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3010 | `0x11532c6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3011 | `0x11532c6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000073e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3012 | `0x11532c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd2, 4)` | Load value from memory address |
| 3013 | `0x11532c6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3014 | `0x11532c6` | **PTRSUB** | `(unique, 0x1000073e, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 3015 | `0x11532c6` | **CAST** | `(unique, 0x10000cd2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3016 | `0x11532d9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3017 | `0x11532dc` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3018 | `0x11532df` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3019 | `0x11532e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3020 | `0x11532e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007be, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3021 | `0x11532e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cd6, 4)` | Load value from memory address |
| 3022 | `0x11532e8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3023 | `0x11532e8` | **PTRSUB** | `(unique, 0x100007be, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 3024 | `0x11532e8` | **CAST** | `(unique, 0x10000cd6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3025 | `0x11532fb` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 3026 | `0x1153303` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 3027 | `0x1153308` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3028 | `0x115330a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3029 | `0x115330e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 3030 | `0x115331c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3031 | `0x115331f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3032 | `0x1153328` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3033 | `0x1153328` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000083e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3034 | `0x1153328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cda, 4)` | Load value from memory address |
| 3035 | `0x1153328` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3036 | `0x1153328` | **PTRSUB** | `(unique, 0x1000083e, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 3037 | `0x1153328` | **CAST** | `(unique, 0x10000cda, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3038 | `0x115333b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3039 | `0x115335a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3040 | `0x1153362` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3041 | `0x1153365` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3042 | `0x1153367` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3043 | `0x1153367` | **INT_2COMP** | `(unique, 0x10000405, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 3044 | `0x1153369` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000405, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 3045 | `0x115336e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 3046 | `0x1153386` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3047 | `0x1153389` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3048 | `0x1153395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3049 | `0x1153395` | **PTRSUB** | `(unique, 0x100004b6, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 3050 | `0x1153395` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004b6, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3051 | `0x11533a8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3052 | `0x11533ab` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3053 | `0x11533ae` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3054 | `0x11533b7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3055 | `0x11533b7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000536, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3056 | `0x11533b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cde, 4)` | Load value from memory address |
| 3057 | `0x11533b7` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000ce2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3058 | `0x11533b7` | **PTRSUB** | `(unique, 0x10000536, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 3059 | `0x11533b7` | **CAST** | `(unique, 0x10000cde, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 3060 | `0x11533b7` | **CAST** | `(unique, 0x10000ce2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3061 | `0x11533ca` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3062 | `0x11533cd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3063 | `0x11533d0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3064 | `0x11533d9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3065 | `0x11533d9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005b6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3066 | `0x11533d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ce6, 4)` | Load value from memory address |
| 3067 | `0x11533d9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3068 | `0x11533d9` | **PTRSUB** | `(unique, 0x100005b6, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 3069 | `0x11533d9` | **CAST** | `(unique, 0x10000ce6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3070 | `0x11533ec` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3071 | `0x11533ef` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3072 | `0x11533f2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3073 | `0x11533fb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3074 | `0x11533fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000636, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3075 | `0x11533fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cea, 4)` | Load value from memory address |
| 3076 | `0x11533fb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3077 | `0x11533fb` | **PTRSUB** | `(unique, 0x10000636, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 3078 | `0x11533fb` | **CAST** | `(unique, 0x10000cea, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3079 | `0x115340e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3080 | `0x1153411` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3081 | `0x1153414` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3082 | `0x115341d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3083 | `0x115341d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006b6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3084 | `0x115341d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cee, 4)` | Load value from memory address |
| 3085 | `0x115341d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3086 | `0x115341d` | **PTRSUB** | `(unique, 0x100006b6, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 3087 | `0x115341d` | **CAST** | `(unique, 0x10000cee, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3088 | `0x1153430` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3089 | `0x1153433` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3090 | `0x1153436` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3091 | `0x115343f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3092 | `0x115343f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000736, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3093 | `0x115343f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cf2, 4)` | Load value from memory address |
| 3094 | `0x115343f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3095 | `0x115343f` | **PTRSUB** | `(unique, 0x10000736, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 3096 | `0x115343f` | **CAST** | `(unique, 0x10000cf2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3097 | `0x1153452` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3098 | `0x1153455` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3099 | `0x1153458` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3100 | `0x1153461` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3101 | `0x1153461` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007b6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3102 | `0x1153461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cf6, 4)` | Load value from memory address |
| 3103 | `0x1153461` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3104 | `0x1153461` | **PTRSUB** | `(unique, 0x100007b6, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 3105 | `0x1153461` | **CAST** | `(unique, 0x10000cf6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3106 | `0x1153474` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 3107 | `0x115347c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 3108 | `0x1153482` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3109 | `0x1153484` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3110 | `0x1153488` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 3111 | `0x1153496` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3112 | `0x1153499` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3113 | `0x11534a2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3114 | `0x11534a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000836, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3115 | `0x11534a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cfa, 4)` | Load value from memory address |
| 3116 | `0x11534a2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3117 | `0x11534a2` | **PTRSUB** | `(unique, 0x10000836, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 3118 | `0x11534a2` | **CAST** | `(unique, 0x10000cfa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3119 | `0x11534b5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3120 | `0x11537b4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3121 | `0x11537bc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3122 | `0x11537bf` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3123 | `0x11537c1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3124 | `0x11537c1` | **INT_2COMP** | `(unique, 0x10000435, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 3125 | `0x11537c3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000435, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 3126 | `0x11537c9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 3127 | `0x11537e1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3128 | `0x11537e4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3129 | `0x11537f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3130 | `0x11537f0` | **PTRSUB** | `(unique, 0x100004ba, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 3131 | `0x11537f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ba, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3132 | `0x1153803` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3133 | `0x1153806` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3134 | `0x1153809` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3135 | `0x1153812` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3136 | `0x1153812` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000053a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3137 | `0x1153812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cfe, 4)` | Load value from memory address |
| 3138 | `0x1153812` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000d02, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3139 | `0x1153812` | **PTRSUB** | `(unique, 0x1000053a, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 3140 | `0x1153812` | **CAST** | `(unique, 0x10000cfe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 3141 | `0x1153812` | **CAST** | `(unique, 0x10000d02, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3142 | `0x1153825` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3143 | `0x1153828` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3144 | `0x115382b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3145 | `0x1153834` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3146 | `0x1153834` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ba, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3147 | `0x1153834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d06, 4)` | Load value from memory address |
| 3148 | `0x1153834` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3149 | `0x1153834` | **PTRSUB** | `(unique, 0x100005ba, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 3150 | `0x1153834` | **CAST** | `(unique, 0x10000d06, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3151 | `0x1153847` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3152 | `0x115384a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3153 | `0x115384d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3154 | `0x1153856` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3155 | `0x1153856` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000063a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3156 | `0x1153856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d0a, 4)` | Load value from memory address |
| 3157 | `0x1153856` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3158 | `0x1153856` | **PTRSUB** | `(unique, 0x1000063a, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 3159 | `0x1153856` | **CAST** | `(unique, 0x10000d0a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3160 | `0x1153869` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3161 | `0x115386c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3162 | `0x115386f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3163 | `0x1153878` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3164 | `0x1153878` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ba, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3165 | `0x1153878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d0e, 4)` | Load value from memory address |
| 3166 | `0x1153878` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3167 | `0x1153878` | **PTRSUB** | `(unique, 0x100006ba, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 3168 | `0x1153878` | **CAST** | `(unique, 0x10000d0e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3169 | `0x115388b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3170 | `0x115388e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3171 | `0x1153891` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3172 | `0x115389a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3173 | `0x115389a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000073a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3174 | `0x115389a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d12, 4)` | Load value from memory address |
| 3175 | `0x115389a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3176 | `0x115389a` | **PTRSUB** | `(unique, 0x1000073a, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 3177 | `0x115389a` | **CAST** | `(unique, 0x10000d12, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3178 | `0x11538ad` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3179 | `0x11538b0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3180 | `0x11538b3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3181 | `0x11538bc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3182 | `0x11538bc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007ba, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3183 | `0x11538bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d16, 4)` | Load value from memory address |
| 3184 | `0x11538bc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3185 | `0x11538bc` | **PTRSUB** | `(unique, 0x100007ba, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 3186 | `0x11538bc` | **CAST** | `(unique, 0x10000d16, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3187 | `0x11538cf` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 3188 | `0x11538d7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 3189 | `0x11538dd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3190 | `0x11538df` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3191 | `0x11538e3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 3192 | `0x11538f1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3193 | `0x11538f4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3194 | `0x11538fd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3195 | `0x11538fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000083a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3196 | `0x11538fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d1a, 4)` | Load value from memory address |
| 3197 | `0x11538fd` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3198 | `0x11538fd` | **PTRSUB** | `(unique, 0x1000083a, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 3199 | `0x11538fd` | **CAST** | `(unique, 0x10000d1a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3200 | `0x1153910` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3201 | `0x115392e` | **SUBPIECE** | `(stack, 0xfffffffffffffed3, 1)` | `(unique, 0x10000996, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3202 | `0x115392e` | **INT_RIGHT** | `(unique, 0x10000996, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3203 | `0x115392e` | **COPY** | `(unique, 0x100009f9, 1)` | `(stack, 0xfffffffffffffed3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3204 | `0x1153943` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3205 | `0x1153945` | **COPY** | `(stack, 0xfffffffffffffed3, 1)` | `(stack, 0xfffffffffffffed0, 1)` | Direct copy/assignment of a value |
| 3206 | `0x1153945` | **INDIRECT** | `(unique, 0x10000a86, 4)` | `(unique, 0x10000a82, 4), (const, 0x9021, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x1153945` | **COPY** | `(unique, 0x100009e6, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 3208 | `0x1153945` | **COPY** | `(unique, 0x10000a82, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 3209 | `0x1153945` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000a86, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3210 | `0x1153954` | **COPY** | `(stack, 0xfffffffffffffed0, 1)` | `(unique, 0x100009f9, 1)` | Direct copy/assignment of a value |
| 3211 | `0x1153954` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100009e6, 4), (const, 0x9029, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x1153954` | **COPY** | `(unique, 0x100009ea, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3213 | `0x115395c` | **SUBPIECE** | `(stack, 0xfffffffffffffed2, 1)` | `(unique, 0x1000099a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3214 | `0x115395c` | **INT_RIGHT** | `(unique, 0x1000099a, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3215 | `0x115395c` | **COPY** | `(unique, 0x100009f7, 1)` | `(stack, 0xfffffffffffffed2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3216 | `0x1153971` | **SUBPIECE** | `(stack, 0xfffffffffffffed1, 1)` | `(unique, 0x1000099e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3217 | `0x1153971` | **INT_RIGHT** | `(unique, 0x1000099e, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3218 | `0x1153974` | **COPY** | `(stack, 0xfffffffffffffed2, 1)` | `(stack, 0xfffffffffffffed1, 1)` | Direct copy/assignment of a value |
| 3219 | `0x1153974` | **INDIRECT** | `(unique, 0x10000a8e, 4)` | `(unique, 0x10000a8a, 4), (const, 0x903e, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x1153974` | **COPY** | `(unique, 0x100009ee, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 3221 | `0x1153974` | **COPY** | `(unique, 0x10000a8a, 4)` | `(unique, 0x100009ea, 4)` | Direct copy/assignment of a value |
| 3222 | `0x1153974` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000a8e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3223 | `0x1153983` | **COPY** | `(stack, 0xfffffffffffffed1, 1)` | `(unique, 0x100009f7, 1)` | Direct copy/assignment of a value |
| 3224 | `0x1153983` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100009ee, 4), (const, 0x9047, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x1153983` | **COPY** | `(unique, 0x100009f2, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3226 | `0x1153998` | **SUBPIECE** | `(stack, 0xfffffffffffffed7, 1)` | `(unique, 0x100009a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3227 | `0x1153998` | **INT_RIGHT** | `(unique, 0x100009a2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3228 | `0x1153998` | **COPY** | `(unique, 0x10000a21, 1)` | `(stack, 0xfffffffffffffed7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3229 | `0x11539ad` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3230 | `0x11539af` | **COPY** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed4, 1)` | Direct copy/assignment of a value |
| 3231 | `0x11539af` | **INDIRECT** | `(unique, 0x10000aa6, 4)` | `(unique, 0x10000aa2, 4), (const, 0x9060, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x11539af` | **COPY** | `(unique, 0x10000a0e, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 3233 | `0x11539af` | **COPY** | `(unique, 0x10000aa2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 3234 | `0x11539af` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000aa6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3235 | `0x11539be` | **COPY** | `(stack, 0xfffffffffffffed4, 1)` | `(unique, 0x10000a21, 1)` | Direct copy/assignment of a value |
| 3236 | `0x11539be` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000a0e, 4), (const, 0x9068, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x11539be` | **COPY** | `(unique, 0x10000a12, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3238 | `0x11539c6` | **SUBPIECE** | `(stack, 0xfffffffffffffed6, 1)` | `(unique, 0x100009a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3239 | `0x11539c6` | **INT_RIGHT** | `(unique, 0x100009a6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3240 | `0x11539c6` | **COPY** | `(unique, 0x10000a1f, 1)` | `(stack, 0xfffffffffffffed6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3241 | `0x11539db` | **SUBPIECE** | `(stack, 0xfffffffffffffed5, 1)` | `(unique, 0x100009aa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3242 | `0x11539db` | **INT_RIGHT** | `(unique, 0x100009aa, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3243 | `0x11539de` | **COPY** | `(stack, 0xfffffffffffffed6, 1)` | `(stack, 0xfffffffffffffed5, 1)` | Direct copy/assignment of a value |
| 3244 | `0x11539de` | **INDIRECT** | `(unique, 0x10000aae, 4)` | `(unique, 0x10000aaa, 4), (const, 0x907d, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x11539de` | **COPY** | `(unique, 0x10000a16, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 3246 | `0x11539de` | **COPY** | `(unique, 0x10000aaa, 4)` | `(unique, 0x10000a12, 4)` | Direct copy/assignment of a value |
| 3247 | `0x11539de` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000aae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3248 | `0x11539ed` | **COPY** | `(stack, 0xfffffffffffffed5, 1)` | `(unique, 0x10000a1f, 1)` | Direct copy/assignment of a value |
| 3249 | `0x11539ed` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000a16, 4), (const, 0x9086, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x11539ed` | **COPY** | `(unique, 0x10000a1a, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3251 | `0x11539f6` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100009f2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3252 | `0x1153a02` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10000a1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3253 | `0x1153a50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009b2, 4), (const, 0x0, 1)` | Store value to memory address |
| 3254 | `0x1153a50` | **PTRADD** | `(unique, 0x100009b2, 4)` | `(unique, 0x100009ae, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3255 | `0x1153a50` | **PTRADD** | `(unique, 0x100009b6, 4)` | `(unique, 0x100009ae, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3256 | `0x1153a50` | **PTRADD** | `(unique, 0x100009ba, 4)` | `(unique, 0x100009ae, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3257 | `0x1153a50` | **PTRADD** | `(unique, 0x100009be, 4)` | `(unique, 0x100009ae, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3258 | `0x1153a50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009b6, 4), (const, 0x0, 1)` | Store value to memory address |
| 3259 | `0x1153a50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009ba, 4), (const, 0x0, 1)` | Store value to memory address |
| 3260 | `0x1153a50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009be, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 3261 | `0x1153a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009c2, 4), (const, 0x0, 1)` | Store value to memory address |
| 3262 | `0x1153a59` | **PTRADD** | `(unique, 0x100009c2, 4)` | `(unique, 0x100009ae, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3263 | `0x1153a59` | **PTRADD** | `(unique, 0x100009c6, 4)` | `(unique, 0x100009ae, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3264 | `0x1153a59` | **PTRADD** | `(unique, 0x100009ca, 4)` | `(unique, 0x100009ae, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3265 | `0x1153a59` | **PTRADD** | `(unique, 0x100009ce, 4)` | `(unique, 0x100009ae, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3266 | `0x1153a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009c6, 4), (const, 0x0, 1)` | Store value to memory address |
| 3267 | `0x1153a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009ca, 4), (const, 0x0, 1)` | Store value to memory address |
| 3268 | `0x1153a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009ce, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 3269 | `0x1153a60` | **PTRSUB** | `(unique, 0x10000d1e, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| 3270 | `0x1153a60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3271 | `0x1153a6c` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3272 | `0x1153a76` | **BRANCH** | `` | `(ram, 0x1153a96, 1)` | Unconditional jump to target address |
| | | | | | |
| 3273 | `0x1153a7e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 3274 | `0x1153a8d` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3275 | `0x1153a96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3276 | `0x1153a96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3277 | `0x1153a9d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 3278 | `0x1153a9d` | **CBRANCH** | `` | `(ram, 0x1153b75, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3279 | `0x1153aa6` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3280 | `0x1153ab2` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 3281 | `0x1153abb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdb4, 4)` | Load value from memory address |
| 3282 | `0x1153abb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3283 | `0x1153abe` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000d22, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 3284 | `0x1153abe` | **CAST** | `(unique, 0x10000d22, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3285 | `0x1153ac4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 3286 | `0x1153ac4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000872, 4), (unique, 0x1000093a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3287 | `0x1153ac4` | **PTRSUB** | `(unique, 0x10000872, 4)` | `(const, 0x0, 4), (const, 0x149f6f8, 4)` | Pointer subtraction or struct field offset access |
| 3288 | `0x1153ac4` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 3289 | `0x1153ad7` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3290 | `0x1153ada` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 3291 | `0x1153ae3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdb4, 4)` | Load value from memory address |
| 3292 | `0x1153ae3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3293 | `0x1153ae6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 3294 | `0x1153ae9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 3295 | `0x1153ae9` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000876, 4), (unique, 0x1000093e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3296 | `0x1153ae9` | **PTRSUB** | `(unique, 0x10000876, 4)` | `(const, 0x0, 4), (const, 0x149f6f8, 4)` | Pointer subtraction or struct field offset access |
| 3297 | `0x1153ae9` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 3298 | `0x1153af6` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3299 | `0x1153b00` | **BRANCH** | `` | `(ram, 0x1153b11, 1)` | Unconditional jump to target address |
| | | | | | |
| 3300 | `0x1153b08` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 3301 | `0x1153b11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3302 | `0x1153b11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3303 | `0x1153b11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3304 | `0x1153b11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3305 | `0x1153b11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3306 | `0x1153b18` | **CBRANCH** | `` | `(ram, 0x1153b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3307 | `0x1153b20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdc8, 4)` | Load value from memory address |
| | | | | | |
| 3308 | `0x1153b29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdc4, 4)` | Load value from memory address |
| | | | | | |
| 3309 | `0x1153b2c` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 3310 | `0x1153b34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdbc, 4)` | Load value from memory address |
| | | | | | |
| 3311 | `0x1153b37` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 3312 | `0x1153b3f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdbc, 4), (regis...` | Store value to memory address |
| | | | | | |
| 3313 | `0x1153b47` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3314 | `0x1153b56` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3315 | `0x1153b65` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3316 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3317 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3318 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100009f2, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3319 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000a1a, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3320 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3321 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3322 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3323 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3324 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3325 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3326 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3327 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 3328 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3329 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 3330 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3331 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3332 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3333 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3334 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3335 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3336 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3337 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3338 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3339 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3340 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3341 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3342 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3343 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3344 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3345 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3346 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3347 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3348 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3349 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3350 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3351 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3352 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3353 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3354 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3355 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3356 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3357 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3358 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3359 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3360 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3361 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3362 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3363 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 3364 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3365 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 3366 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3367 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3368 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3369 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3370 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3371 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3372 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3373 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3374 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3375 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000a42, 4)` | SSA phi-node: merge values from multiple contro... |
| 3376 | `0x1153b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000a6a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3377 | `0x1153b7b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 3378 | `0x1153b7d` | **CALL** | `` | `(ram, 0x1169bb0, 8)` | Direct function call |
| 3379 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x1153b7d` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x1153b7d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x1153b7d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x1153b7d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_6.md)