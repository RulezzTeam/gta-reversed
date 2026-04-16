_Part 5 of 5_ | [Previous part](pcode_4.md)

---

| 2669 | `0x14a73d6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2670 | `0x14a73d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ae, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2671 | `0x14a73d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000095e, 4)` | Load value from memory address |
| 2672 | `0x14a73d6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2673 | `0x14a73d6` | **PTRSUB** | `(unique, 0x100005ae, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2674 | `0x14a73d6` | **CAST** | `(unique, 0x1000095e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2675 | `0x14a73e9` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2676 | `0x14a73f1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2677 | `0x14a73f6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2678 | `0x14a73f8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2679 | `0x14a73fc` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2680 | `0x14a740a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x13, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2681 | `0x14a740d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2682 | `0x14a7416` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2683 | `0x14a7416` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2684 | `0x14a7416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2685 | `0x14a7416` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2686 | `0x14a7416` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2687 | `0x14a7429` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2688 | `0x14a7727` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2689 | `0x14a772f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2690 | `0x14a7732` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2691 | `0x14a7734` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2692 | `0x14a7734` | **INT_2COMP** | `(unique, 0x100003b5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2693 | `0x14a7736` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100003b5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2694 | `0x14a773b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2695 | `0x14a7753` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2696 | `0x14a7756` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2697 | `0x14a7762` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2698 | `0x14a7762` | **INT_ADD** | `(unique, 0x10000966, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2699 | `0x14a7762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2700 | `0x14a7762` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000966, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2701 | `0x14a7775` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2702 | `0x14a7778` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2703 | `0x14a777b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2704 | `0x14a7784` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2705 | `0x14a7784` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2706 | `0x14a7784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2707 | `0x14a7784` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2708 | `0x14a7784` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2709 | `0x14a7797` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2710 | `0x14a779a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2711 | `0x14a779d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2712 | `0x14a77a6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2713 | `0x14a77a6` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2714 | `0x14a77a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2715 | `0x14a77a6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2716 | `0x14a77a6` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2717 | `0x14a77b9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2718 | `0x14a77bc` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2719 | `0x14a77bf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2720 | `0x14a77c8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2721 | `0x14a77c8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2722 | `0x14a77c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000972, 4)` | Load value from memory address |
| 2723 | `0x14a77c8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2724 | `0x14a77c8` | **PTRSUB** | `(unique, 0x100004c2, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2725 | `0x14a77c8` | **CAST** | `(unique, 0x10000972, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2726 | `0x14a77db` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2727 | `0x14a77de` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2728 | `0x14a77e1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2729 | `0x14a77ea` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2730 | `0x14a77ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000542, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2731 | `0x14a77ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000976, 4)` | Load value from memory address |
| 2732 | `0x14a77ea` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2733 | `0x14a77ea` | **PTRSUB** | `(unique, 0x10000542, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2734 | `0x14a77ea` | **CAST** | `(unique, 0x10000976, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2735 | `0x14a77fd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2736 | `0x14a7800` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2737 | `0x14a7803` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2738 | `0x14a780c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2739 | `0x14a780c` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2740 | `0x14a780c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2741 | `0x14a780c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2742 | `0x14a780c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2743 | `0x14a781f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2744 | `0x14a7822` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2745 | `0x14a7825` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2746 | `0x14a782e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2747 | `0x14a782e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2748 | `0x14a782e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000097e, 4)` | Load value from memory address |
| 2749 | `0x14a782e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2750 | `0x14a782e` | **PTRSUB** | `(unique, 0x100005c2, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2751 | `0x14a782e` | **CAST** | `(unique, 0x1000097e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2752 | `0x14a7841` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2753 | `0x14a7849` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2754 | `0x14a784f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2755 | `0x14a7851` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2756 | `0x14a7855` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2757 | `0x14a7863` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2758 | `0x14a7866` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2759 | `0x14a786f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2760 | `0x14a786f` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2761 | `0x14a786f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2762 | `0x14a786f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2763 | `0x14a786f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2764 | `0x14a7882` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2765 | `0x14a78a1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2766 | `0x14a78a9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2767 | `0x14a78ac` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2768 | `0x14a78ae` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2769 | `0x14a78ae` | **INT_2COMP** | `(unique, 0x100003c5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2770 | `0x14a78b0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100003c5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2771 | `0x14a78b6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 2772 | `0x14a78ce` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2773 | `0x14a78d1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2774 | `0x14a78dd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2775 | `0x14a78dd` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2776 | `0x14a78dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2777 | `0x14a78dd` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2778 | `0x14a78f0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2779 | `0x14a78f3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2780 | `0x14a78f6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2781 | `0x14a78ff` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2782 | `0x14a78ff` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2783 | `0x14a78ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2784 | `0x14a78ff` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2785 | `0x14a78ff` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2786 | `0x14a7912` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2787 | `0x14a7915` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2788 | `0x14a7918` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2789 | `0x14a7921` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2790 | `0x14a7921` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2791 | `0x14a7921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2792 | `0x14a7921` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2793 | `0x14a7921` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2794 | `0x14a7934` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2795 | `0x14a7937` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2796 | `0x14a793a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2797 | `0x14a7943` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2798 | `0x14a7943` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004b2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2799 | `0x14a7943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000992, 4)` | Load value from memory address |
| 2800 | `0x14a7943` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2801 | `0x14a7943` | **PTRSUB** | `(unique, 0x100004b2, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2802 | `0x14a7943` | **CAST** | `(unique, 0x10000992, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2803 | `0x14a7956` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2804 | `0x14a7959` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2805 | `0x14a795c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2806 | `0x14a7965` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2807 | `0x14a7965` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000532, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2808 | `0x14a7965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000996, 4)` | Load value from memory address |
| 2809 | `0x14a7965` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2810 | `0x14a7965` | **PTRSUB** | `(unique, 0x10000532, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2811 | `0x14a7965` | **CAST** | `(unique, 0x10000996, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2812 | `0x14a7978` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2813 | `0x14a797b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2814 | `0x14a797e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2815 | `0x14a7987` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2816 | `0x14a7987` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2817 | `0x14a7987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2818 | `0x14a7987` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2819 | `0x14a7987` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2820 | `0x14a799a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2821 | `0x14a799d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2822 | `0x14a79a0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2823 | `0x14a79a9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2824 | `0x14a79a9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005b2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2825 | `0x14a79a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000099e, 4)` | Load value from memory address |
| 2826 | `0x14a79a9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2827 | `0x14a79a9` | **PTRSUB** | `(unique, 0x100005b2, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2828 | `0x14a79a9` | **CAST** | `(unique, 0x1000099e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2829 | `0x14a79bc` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2830 | `0x14a79c4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2831 | `0x14a79ca` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2832 | `0x14a79cc` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2833 | `0x14a79d0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2834 | `0x14a79de` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2835 | `0x14a79e1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2836 | `0x14a79ea` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2837 | `0x14a79ea` | **INT_ADD** | `(unique, 0x100009a2, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2838 | `0x14a79ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2839 | `0x14a79ea` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2840 | `0x14a79ea` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2841 | `0x14a79fd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2842 | `0x14a7cfc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2843 | `0x14a7d04` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2844 | `0x14a7d07` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2845 | `0x14a7d09` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2846 | `0x14a7d09` | **INT_2COMP** | `(unique, 0x100003f5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2847 | `0x14a7d0b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100003f5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2848 | `0x14a7d11` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2849 | `0x14a7d29` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2850 | `0x14a7d2c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2851 | `0x14a7d38` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2852 | `0x14a7d38` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2853 | `0x14a7d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2854 | `0x14a7d38` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2855 | `0x14a7d4b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2856 | `0x14a7d4e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2857 | `0x14a7d51` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2858 | `0x14a7d5a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2859 | `0x14a7d5a` | **INT_ADD** | `(unique, 0x100009aa, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2860 | `0x14a7d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2861 | `0x14a7d5a` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2862 | `0x14a7d5a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2863 | `0x14a7d6d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2864 | `0x14a7d70` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2865 | `0x14a7d73` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2866 | `0x14a7d7c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2867 | `0x14a7d7c` | **INT_ADD** | `(unique, 0x100009ae, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2868 | `0x14a7d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2869 | `0x14a7d7c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2870 | `0x14a7d7c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2871 | `0x14a7d8f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2872 | `0x14a7d92` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2873 | `0x14a7d95` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2874 | `0x14a7d9e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2875 | `0x14a7d9e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004be, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2876 | `0x14a7d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b2, 4)` | Load value from memory address |
| 2877 | `0x14a7d9e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2878 | `0x14a7d9e` | **PTRSUB** | `(unique, 0x100004be, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2879 | `0x14a7d9e` | **CAST** | `(unique, 0x100009b2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2880 | `0x14a7db1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2881 | `0x14a7db4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2882 | `0x14a7db7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2883 | `0x14a7dc0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2884 | `0x14a7dc0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000053e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2885 | `0x14a7dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b6, 4)` | Load value from memory address |
| 2886 | `0x14a7dc0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2887 | `0x14a7dc0` | **PTRSUB** | `(unique, 0x1000053e, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2888 | `0x14a7dc0` | **CAST** | `(unique, 0x100009b6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2889 | `0x14a7dd3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2890 | `0x14a7dd6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2891 | `0x14a7dd9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2892 | `0x14a7de2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2893 | `0x14a7de2` | **INT_ADD** | `(unique, 0x100009ba, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2894 | `0x14a7de2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2895 | `0x14a7de2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2896 | `0x14a7de2` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2897 | `0x14a7df5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2898 | `0x14a7df8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2899 | `0x14a7dfb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2900 | `0x14a7e04` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2901 | `0x14a7e04` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005be, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2902 | `0x14a7e04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009be, 4)` | Load value from memory address |
| 2903 | `0x14a7e04` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2904 | `0x14a7e04` | **PTRSUB** | `(unique, 0x100005be, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2905 | `0x14a7e04` | **CAST** | `(unique, 0x100009be, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2906 | `0x14a7e17` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2907 | `0x14a7e1f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2908 | `0x14a7e24` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2909 | `0x14a7e26` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2910 | `0x14a7e2a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2911 | `0x14a7e38` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2912 | `0x14a7e3b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2913 | `0x14a7e44` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2914 | `0x14a7e44` | **INT_ADD** | `(unique, 0x100009c2, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2915 | `0x14a7e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2916 | `0x14a7e44` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2917 | `0x14a7e44` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2918 | `0x14a7e57` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2919 | `0x14a7e76` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2920 | `0x14a7e7e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2921 | `0x14a7e81` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2922 | `0x14a7e83` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2923 | `0x14a7e83` | **INT_2COMP** | `(unique, 0x10000405, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2924 | `0x14a7e85` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000405, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2925 | `0x14a7e8a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2926 | `0x14a7ea2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2927 | `0x14a7ea5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2928 | `0x14a7eb1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2929 | `0x14a7eb1` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2930 | `0x14a7eb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2931 | `0x14a7eb1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2932 | `0x14a7ec4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2933 | `0x14a7ec7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2934 | `0x14a7eca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2935 | `0x14a7ed3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2936 | `0x14a7ed3` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2937 | `0x14a7ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2938 | `0x14a7ed3` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2939 | `0x14a7ed3` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2940 | `0x14a7ee6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2941 | `0x14a7ee9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2942 | `0x14a7eec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2943 | `0x14a7ef5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2944 | `0x14a7ef5` | **INT_ADD** | `(unique, 0x100009ce, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2945 | `0x14a7ef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2946 | `0x14a7ef5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2947 | `0x14a7ef5` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2948 | `0x14a7f08` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2949 | `0x14a7f0b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2950 | `0x14a7f0e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2951 | `0x14a7f17` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2952 | `0x14a7f17` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004b6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2953 | `0x14a7f17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009d2, 4)` | Load value from memory address |
| 2954 | `0x14a7f17` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2955 | `0x14a7f17` | **PTRSUB** | `(unique, 0x100004b6, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2956 | `0x14a7f17` | **CAST** | `(unique, 0x100009d2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2957 | `0x14a7f2a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2958 | `0x14a7f2d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2959 | `0x14a7f30` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2960 | `0x14a7f39` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2961 | `0x14a7f39` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000536, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2962 | `0x14a7f39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009d6, 4)` | Load value from memory address |
| 2963 | `0x14a7f39` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2964 | `0x14a7f39` | **PTRSUB** | `(unique, 0x10000536, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2965 | `0x14a7f39` | **CAST** | `(unique, 0x100009d6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2966 | `0x14a7f4c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2967 | `0x14a7f4f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2968 | `0x14a7f52` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2969 | `0x14a7f5b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2970 | `0x14a7f5b` | **INT_ADD** | `(unique, 0x100009da, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2971 | `0x14a7f5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2972 | `0x14a7f5b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2973 | `0x14a7f5b` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2974 | `0x14a7f6e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2975 | `0x14a7f71` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2976 | `0x14a7f74` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2977 | `0x14a7f7d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2978 | `0x14a7f7d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005b6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2979 | `0x14a7f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009de, 4)` | Load value from memory address |
| 2980 | `0x14a7f7d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2981 | `0x14a7f7d` | **PTRSUB** | `(unique, 0x100005b6, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2982 | `0x14a7f7d` | **CAST** | `(unique, 0x100009de, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2983 | `0x14a7f90` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2984 | `0x14a7f98` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2985 | `0x14a7f9e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2986 | `0x14a7fa0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2987 | `0x14a7fa4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2988 | `0x14a7fb2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2989 | `0x14a7fb5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2990 | `0x14a7fbe` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2991 | `0x14a7fbe` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2992 | `0x14a7fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2993 | `0x14a7fbe` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2994 | `0x14a7fbe` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2995 | `0x14a7fd1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2996 | `0x14a82d0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2997 | `0x14a82d8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2998 | `0x14a82db` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2999 | `0x14a82dd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3000 | `0x14a82dd` | **INT_2COMP** | `(unique, 0x10000435, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 3001 | `0x14a82df` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000435, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 3002 | `0x14a82e5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 3003 | `0x14a82fd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3004 | `0x14a8300` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3005 | `0x14a830c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3006 | `0x14a830c` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 3007 | `0x14a830c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3008 | `0x14a830c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3009 | `0x14a831f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3010 | `0x14a8322` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3011 | `0x14a8325` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3012 | `0x14a832e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3013 | `0x14a832e` | **INT_ADD** | `(unique, 0x100009ea, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 3014 | `0x14a832e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3015 | `0x14a832e` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3016 | `0x14a832e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3017 | `0x14a8341` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3018 | `0x14a8344` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3019 | `0x14a8347` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3020 | `0x14a8350` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3021 | `0x14a8350` | **INT_ADD** | `(unique, 0x100009ee, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 3022 | `0x14a8350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3023 | `0x14a8350` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3024 | `0x14a8350` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3025 | `0x14a8363` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3026 | `0x14a8366` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3027 | `0x14a8369` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3028 | `0x14a8372` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3029 | `0x14a8372` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ba, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3030 | `0x14a8372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f2, 4)` | Load value from memory address |
| 3031 | `0x14a8372` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3032 | `0x14a8372` | **PTRSUB** | `(unique, 0x100004ba, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 3033 | `0x14a8372` | **CAST** | `(unique, 0x100009f2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3034 | `0x14a8385` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3035 | `0x14a8388` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3036 | `0x14a838b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3037 | `0x14a8394` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3038 | `0x14a8394` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000053a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3039 | `0x14a8394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f6, 4)` | Load value from memory address |
| 3040 | `0x14a8394` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3041 | `0x14a8394` | **PTRSUB** | `(unique, 0x1000053a, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 3042 | `0x14a8394` | **CAST** | `(unique, 0x100009f6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3043 | `0x14a83a7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3044 | `0x14a83aa` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3045 | `0x14a83ad` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3046 | `0x14a83b6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3047 | `0x14a83b6` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 3048 | `0x14a83b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3049 | `0x14a83b6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3050 | `0x14a83b6` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3051 | `0x14a83c9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3052 | `0x14a83cc` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3053 | `0x14a83cf` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3054 | `0x14a83d8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3055 | `0x14a83d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ba, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3056 | `0x14a83d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009fe, 4)` | Load value from memory address |
| 3057 | `0x14a83d8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3058 | `0x14a83d8` | **PTRSUB** | `(unique, 0x100005ba, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 3059 | `0x14a83d8` | **CAST** | `(unique, 0x100009fe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3060 | `0x14a83eb` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 3061 | `0x14a83f3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 3062 | `0x14a83f9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3063 | `0x14a83fb` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3064 | `0x14a83ff` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 3065 | `0x14a840d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3066 | `0x14a8410` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 3067 | `0x14a8419` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3068 | `0x14a8419` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 3069 | `0x14a8419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3070 | `0x14a8419` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 3071 | `0x14a8419` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3072 | `0x14a842c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3073 | `0x14a844a` | **SUBPIECE** | `(stack, 0xfffffffffffffed3, 1)` | `(unique, 0x10000676, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3074 | `0x14a844a` | **INT_RIGHT** | `(unique, 0x10000676, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3075 | `0x14a844a` | **COPY** | `(unique, 0x100006d9, 1)` | `(stack, 0xfffffffffffffed3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3076 | `0x14a845f` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3077 | `0x14a8461` | **COPY** | `(stack, 0xfffffffffffffed3, 1)` | `(stack, 0xfffffffffffffed0, 1)` | Direct copy/assignment of a value |
| 3078 | `0x14a8461` | **INDIRECT** | `(unique, 0x10000766, 4)` | `(unique, 0x10000762, 4), (const, 0x9021, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x14a8461` | **COPY** | `(unique, 0x100006c6, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 3080 | `0x14a8461` | **COPY** | `(unique, 0x10000762, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 3081 | `0x14a8461` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000766, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3082 | `0x14a8470` | **COPY** | `(stack, 0xfffffffffffffed0, 1)` | `(unique, 0x100006d9, 1)` | Direct copy/assignment of a value |
| 3083 | `0x14a8470` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100006c6, 4), (const, 0x9029, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x14a8470` | **COPY** | `(unique, 0x100006ca, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3085 | `0x14a8478` | **SUBPIECE** | `(stack, 0xfffffffffffffed2, 1)` | `(unique, 0x1000067a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3086 | `0x14a8478` | **INT_RIGHT** | `(unique, 0x1000067a, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3087 | `0x14a8478` | **COPY** | `(unique, 0x100006d7, 1)` | `(stack, 0xfffffffffffffed2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3088 | `0x14a848d` | **SUBPIECE** | `(stack, 0xfffffffffffffed1, 1)` | `(unique, 0x1000067e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3089 | `0x14a848d` | **INT_RIGHT** | `(unique, 0x1000067e, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3090 | `0x14a8490` | **COPY** | `(stack, 0xfffffffffffffed2, 1)` | `(stack, 0xfffffffffffffed1, 1)` | Direct copy/assignment of a value |
| 3091 | `0x14a8490` | **INDIRECT** | `(unique, 0x1000076e, 4)` | `(unique, 0x1000076a, 4), (const, 0x903e, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x14a8490` | **COPY** | `(unique, 0x100006ce, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 3093 | `0x14a8490` | **COPY** | `(unique, 0x1000076a, 4)` | `(unique, 0x100006ca, 4)` | Direct copy/assignment of a value |
| 3094 | `0x14a8490` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x1000076e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3095 | `0x14a849f` | **COPY** | `(stack, 0xfffffffffffffed1, 1)` | `(unique, 0x100006d7, 1)` | Direct copy/assignment of a value |
| 3096 | `0x14a849f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100006ce, 4), (const, 0x9047, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x14a849f` | **COPY** | `(unique, 0x100006d2, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3098 | `0x14a84b4` | **SUBPIECE** | `(stack, 0xfffffffffffffed7, 1)` | `(unique, 0x10000682, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3099 | `0x14a84b4` | **INT_RIGHT** | `(unique, 0x10000682, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3100 | `0x14a84b4` | **COPY** | `(unique, 0x10000701, 1)` | `(stack, 0xfffffffffffffed7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3101 | `0x14a84c9` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3102 | `0x14a84cb` | **COPY** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed4, 1)` | Direct copy/assignment of a value |
| 3103 | `0x14a84cb` | **INDIRECT** | `(unique, 0x10000786, 4)` | `(unique, 0x10000782, 4), (const, 0x9060, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x14a84cb` | **COPY** | `(unique, 0x100006ee, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 3105 | `0x14a84cb` | **COPY** | `(unique, 0x10000782, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 3106 | `0x14a84cb` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000786, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3107 | `0x14a84da` | **COPY** | `(stack, 0xfffffffffffffed4, 1)` | `(unique, 0x10000701, 1)` | Direct copy/assignment of a value |
| 3108 | `0x14a84da` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100006ee, 4), (const, 0x9068, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x14a84da` | **COPY** | `(unique, 0x100006f2, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3110 | `0x14a84e2` | **SUBPIECE** | `(stack, 0xfffffffffffffed6, 1)` | `(unique, 0x10000686, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3111 | `0x14a84e2` | **INT_RIGHT** | `(unique, 0x10000686, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3112 | `0x14a84e2` | **COPY** | `(unique, 0x100006ff, 1)` | `(stack, 0xfffffffffffffed6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3113 | `0x14a84f7` | **SUBPIECE** | `(stack, 0xfffffffffffffed5, 1)` | `(unique, 0x1000068a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3114 | `0x14a84f7` | **INT_RIGHT** | `(unique, 0x1000068a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3115 | `0x14a84fa` | **COPY** | `(stack, 0xfffffffffffffed6, 1)` | `(stack, 0xfffffffffffffed5, 1)` | Direct copy/assignment of a value |
| 3116 | `0x14a84fa` | **INDIRECT** | `(unique, 0x1000078e, 4)` | `(unique, 0x1000078a, 4), (const, 0x907d, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x14a84fa` | **COPY** | `(unique, 0x100006f6, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 3118 | `0x14a84fa` | **COPY** | `(unique, 0x1000078a, 4)` | `(unique, 0x100006f2, 4)` | Direct copy/assignment of a value |
| 3119 | `0x14a84fa` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x1000078e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3120 | `0x14a8509` | **COPY** | `(stack, 0xfffffffffffffed5, 1)` | `(unique, 0x100006ff, 1)` | Direct copy/assignment of a value |
| 3121 | `0x14a8509` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100006f6, 4), (const, 0x9086, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x14a8509` | **COPY** | `(unique, 0x100006fa, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3123 | `0x14a8512` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100006d2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3124 | `0x14a851e` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x100006fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3125 | `0x14a856c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000692, 4), (const, 0x0, 1)` | Store value to memory address |
| 3126 | `0x14a856c` | **PTRADD** | `(unique, 0x10000692, 4)` | `(unique, 0x1000068e, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3127 | `0x14a856c` | **PTRADD** | `(unique, 0x10000696, 4)` | `(unique, 0x1000068e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3128 | `0x14a856c` | **PTRADD** | `(unique, 0x1000069a, 4)` | `(unique, 0x1000068e, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3129 | `0x14a856c` | **PTRADD** | `(unique, 0x1000069e, 4)` | `(unique, 0x1000068e, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3130 | `0x14a856c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000696, 4), (const, 0x0, 1)` | Store value to memory address |
| 3131 | `0x14a856c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000069a, 4), (const, 0x0, 1)` | Store value to memory address |
| 3132 | `0x14a856c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000069e, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 3133 | `0x14a8575` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a2, 4), (const, 0x0, 1)` | Store value to memory address |
| 3134 | `0x14a8575` | **PTRADD** | `(unique, 0x100006a2, 4)` | `(unique, 0x1000068e, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3135 | `0x14a8575` | **PTRADD** | `(unique, 0x100006a6, 4)` | `(unique, 0x1000068e, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3136 | `0x14a8575` | **PTRADD** | `(unique, 0x100006aa, 4)` | `(unique, 0x1000068e, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3137 | `0x14a8575` | **PTRADD** | `(unique, 0x100006ae, 4)` | `(unique, 0x1000068e, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3138 | `0x14a8575` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a6, 4), (const, 0x0, 1)` | Store value to memory address |
| 3139 | `0x14a8575` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006aa, 4), (const, 0x0, 1)` | Store value to memory address |
| 3140 | `0x14a8575` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006ae, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 3141 | `0x14a857c` | **PTRSUB** | `(unique, 0x10000a06, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| 3142 | `0x14a857c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3143 | `0x14a8588` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3144 | `0x14a8592` | **BRANCH** | `` | `(ram, 0x14a85b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 3145 | `0x14a859a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 3146 | `0x14a85a9` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3147 | `0x14a85b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x14a85b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3149 | `0x14a85b9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 3150 | `0x14a85b9` | **CBRANCH** | `` | `(ram, 0x14a8691, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3151 | `0x14a85c2` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3152 | `0x14a85ce` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 3153 | `0x14a85d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdb4, 4)` | Load value from memory address |
| 3154 | `0x14a85d7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3155 | `0x14a85da` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a0a, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 3156 | `0x14a85da` | **CAST** | `(unique, 0x10000a0a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3157 | `0x14a85e0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 3158 | `0x14a85e0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100005e2, 4), (unique, 0x1000061a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3159 | `0x14a85e0` | **PTRSUB** | `(unique, 0x100005e2, 4)` | `(const, 0x0, 4), (const, 0x41b390, 4)` | Pointer subtraction or struct field offset access |
| 3160 | `0x14a85e0` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 3161 | `0x14a85f3` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3162 | `0x14a85f6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 3163 | `0x14a85ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdb4, 4)` | Load value from memory address |
| 3164 | `0x14a85ff` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3165 | `0x14a8602` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 3166 | `0x14a8605` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 3167 | `0x14a8605` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100005e6, 4), (unique, 0x1000061e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3168 | `0x14a8605` | **PTRSUB** | `(unique, 0x100005e6, 4)` | `(const, 0x0, 4), (const, 0x41b390, 4)` | Pointer subtraction or struct field offset access |
| 3169 | `0x14a8605` | **INT_ADD** | `(unique, 0x1000061e, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 3170 | `0x14a8612` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3171 | `0x14a861c` | **BRANCH** | `` | `(ram, 0x14a862d, 1)` | Unconditional jump to target address |
| | | | | | |
| 3172 | `0x14a8624` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 3173 | `0x14a862d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3174 | `0x14a862d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x14a862d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x14a862d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x14a862d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3178 | `0x14a8634` | **CBRANCH** | `` | `(ram, 0x14a868c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3179 | `0x14a863c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdc8, 4)` | Load value from memory address |
| | | | | | |
| 3180 | `0x14a8645` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdc4, 4)` | Load value from memory address |
| | | | | | |
| 3181 | `0x14a8648` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 3182 | `0x14a8650` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdbc, 4)` | Load value from memory address |
| | | | | | |
| 3183 | `0x14a8653` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 3184 | `0x14a865b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdbc, 4), (regis...` | Store value to memory address |
| | | | | | |
| 3185 | `0x14a8663` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3186 | `0x14a8672` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3187 | `0x14a8681` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3188 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100006d2, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100006fa, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3218 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3225 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3226 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3227 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3228 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3229 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3230 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3232 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3233 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3234 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3235 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 3236 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3237 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 3238 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3239 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3240 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3241 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3242 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3243 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3244 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3245 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3246 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3247 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000722, 4)` | SSA phi-node: merge values from multiple contro... |
| 3248 | `0x14a8691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000074a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3249 | `0x14a8697` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 3250 | `0x14a8699` | **CALL** | `` | `(ram, 0x14a9a8c, 8)` | Direct function call |
| 3251 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x14a8699` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x14a8699` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3022, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3312 | `0x14a869e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3313 | `0x14a86a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3314 | `0x14a86a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |