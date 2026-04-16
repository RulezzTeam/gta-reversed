_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2672 | `0x6c6363` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x6c6363` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2674 | `0x6c6365` | **FLOAT_SUB** | `(unique, 0x100009bc, 4)` | `(stack, 0xfffffffffffffcf4, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 2675 | `0x6c637d` | **FLOAT_SUB** | `(unique, 0x100009c8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 2676 | `0x6c6384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 2677 | `0x6c6384` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x6c6384` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x6c6384` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x6c6384` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x6c6384` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x6c6384` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x38, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2683 | `0x6c638e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2684 | `0x6c6398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 2685 | `0x6c6398` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x6c6398` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x6c6398` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x6c6398` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x6c6398` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x6c6398` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x38, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2691 | `0x6c639b` | **CBRANCH** | `` | `(ram, 0x6c6509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2692 | `0x6c63a8` | **FLOAT_ADD** | `(unique, 0x100009d4, 4)` | `(stack, 0x1c, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 2693 | `0x6c63b9` | **FLOAT_MULT** | `(unique, 0x100009e0, 4)` | `(unique, 0x1000098c, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2694 | `0x6c63c7` | **FLOAT_MULT** | `(unique, 0x100009ec, 4)` | `(unique, 0x10000998, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2695 | `0x6c63d5` | **FLOAT_MULT** | `(unique, 0x100009f8, 4)` | `(unique, 0x100009b0, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2696 | `0x6c63e3` | **FLOAT_MULT** | `(unique, 0x10000a04, 4)` | `(unique, 0x100009bc, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2697 | `0x6c63f1` | **FLOAT_MULT** | `(unique, 0x10000a10, 4)` | `(unique, 0x100009e0, 4), (unique, 0x100009e0, 4)` | Floating-point multiplication |
| | | | | | |
| 2698 | `0x6c63f9` | **FLOAT_MULT** | `(unique, 0x10000a28, 4)` | `(unique, 0x100009ec, 4), (unique, 0x100009ec, 4)` | Floating-point multiplication |
| | | | | | |
| 2699 | `0x6c63fd` | **FLOAT_ADD** | `(unique, 0x10000a18, 4)` | `(unique, 0x10000a28, 4), (unique, 0x10000a10, 4)` | Floating-point addition |
| | | | | | |
| 2700 | `0x6c63ff` | **FLOAT_SQRT** | `(unique, 0x10000a20, 4)` | `(unique, 0x10000a18, 4)` | Floating-point square root |
| | | | | | |
| 2701 | `0x6c6401` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a20, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 2702 | `0x6c640c` | **CBRANCH** | `` | `(ram, 0x6c6509, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2703 | `0x6c6416` | **FLOAT_MULT** | `(unique, 0x10000a3c, 4)` | `(unique, 0x100009f8, 4), (unique, 0x100009f8, 4)` | Floating-point multiplication |
| | | | | | |
| 2704 | `0x6c641e` | **FLOAT_MULT** | `(unique, 0x10000a54, 4)` | `(unique, 0x10000a04, 4), (unique, 0x10000a04, 4)` | Floating-point multiplication |
| | | | | | |
| 2705 | `0x6c6422` | **FLOAT_ADD** | `(unique, 0x10000a44, 4)` | `(unique, 0x10000a54, 4), (unique, 0x10000a3c, 4)` | Floating-point addition |
| | | | | | |
| 2706 | `0x6c6424` | **FLOAT_SQRT** | `(unique, 0x10000a4c, 4)` | `(unique, 0x10000a44, 4)` | Floating-point square root |
| | | | | | |
| 2707 | `0x6c6426` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a4c, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 2708 | `0x6c6431` | **CBRANCH** | `` | `(ram, 0x6c6509, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2709 | `0x6c643c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2710 | `0x6c643e` | **CBRANCH** | `` | `(ram, 0x6c6445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2711 | `0x6c6440` | **INT_ADD** | `(unique, 0x10000e0c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 2712 | `0x6c6440` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2713 | `0x6c6443` | **BRANCH** | `` | `(ram, 0x6c644a, 1)` | Unconditional jump to target address |
| | | | | | |
| 2714 | `0x6c6445` | **PTRSUB** | `(unique, 0x10000e08, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 2715 | `0x6c6445` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2716 | `0x6c644a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2717 | `0x6c6451` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2718 | `0x6c6451` | **FLOAT_SUB** | `(unique, 0x10000a6c, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2719 | `0x6c645a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2720 | `0x6c645a` | **FLOAT_SUB** | `(unique, 0x10000aac, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2721 | `0x6c645a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2722 | `0x6c645f` | **FLOAT_MULT** | `(unique, 0x10000aa4, 4)` | `(unique, 0x10000aac, 4), (unique, 0x10000aac, 4)` | Floating-point multiplication |
| | | | | | |
| 2723 | `0x6c6463` | **FLOAT_MULT** | `(unique, 0x10000a80, 4)` | `(unique, 0x10000a6c, 4), (unique, 0x10000a6c, 4)` | Floating-point multiplication |
| | | | | | |
| 2724 | `0x6c6465` | **FLOAT_ADD** | `(unique, 0x10000a84, 4)` | `(unique, 0x10000a80, 4), (unique, 0x10000aa4, 4)` | Floating-point addition |
| | | | | | |
| 2725 | `0x6c6467` | **FLOAT_SQRT** | `(unique, 0x10000a8c, 4)` | `(unique, 0x10000a84, 4)` | Floating-point square root |
| | | | | | |
| 2726 | `0x6c6475` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a8c, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2727 | `0x6c6478` | **CBRANCH** | `` | `(ram, 0x6c6507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2728 | `0x6c649f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2729 | `0x6c649f` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x6c649f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x6c649f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x6c649f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x6c649f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x6c649f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x6c649f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x6c649f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x6c649f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x6c649f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x6c649f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x6c649f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x6c649f` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x6c649f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x6c649f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x6c649f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x6c649f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc04, 4)` | `(stack, 0xfffffffffffffc04, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xfffffffffffffc08, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc14, 4)` | `(stack, 0xfffffffffffffc14, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 4)` | `(stack, 0xfffffffffffffc38, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc68, 4)` | `(stack, 0xfffffffffffffc68, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc6c, 4)` | `(stack, 0xfffffffffffffc6c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 4)` | `(stack, 0xfffffffffffffc80, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 4)` | `(stack, 0xfffffffffffffc88, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc8c, 4)` | `(stack, 0xfffffffffffffc8c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 4)` | `(stack, 0xfffffffffffffc90, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(unique, 0x100009d4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffca4, 4)` | `(stack, 0xfffffffffffffca4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcf0, 4)` | `(stack, 0xfffffffffffffcf0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcf4, 4)` | `(stack, 0xfffffffffffffcf4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffcfc, 4)` | `(stack, 0xfffffffffffffcfc, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 4)` | `(stack, 0xfffffffffffffd10, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffd14, 4)` | `(stack, 0xfffffffffffffd14, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 4)` | `(stack, 0xfffffffffffffd20, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x6c649f` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2800 | `0x6c64be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x41700000, 4), (const, 0x1, ...` | Direct function call |
| 2801 | `0x6c64be` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x6c64be` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x6c64be` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x6c64be` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x6c64be` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x6c64be` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x6c64be` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x6c64be` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x6c64be` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x6c64be` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x6c64be` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x6c64be` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x6c64be` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x6c64be` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x6c64be` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x6c64be` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x6c64be` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc04, 4)` | `(stack, 0xfffffffffffffc04, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xfffffffffffffc08, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc14, 4)` | `(stack, 0xfffffffffffffc14, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 4)` | `(stack, 0xfffffffffffffc38, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc68, 4)` | `(stack, 0xfffffffffffffc68, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc6c, 4)` | `(stack, 0xfffffffffffffc6c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 4)` | `(stack, 0xfffffffffffffc80, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 4)` | `(stack, 0xfffffffffffffc88, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc8c, 4)` | `(stack, 0xfffffffffffffc8c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 4)` | `(stack, 0xfffffffffffffc90, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffca4, 4)` | `(stack, 0xfffffffffffffca4, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcf0, 4)` | `(stack, 0xfffffffffffffcf0, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcf4, 4)` | `(stack, 0xfffffffffffffcf4, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffcfc, 4)` | `(stack, 0xfffffffffffffcfc, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 4)` | `(stack, 0xfffffffffffffd10, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffd14, 4)` | `(stack, 0xfffffffffffffd14, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 4)` | `(stack, 0xfffffffffffffd20, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x6c64be` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2872 | `0x6c64cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 1), (register, 0x0, 1...` | Direct function call |
| 2873 | `0x6c64cc` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x6c64cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x6c64cc` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x6c64cc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x6c64cc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x6c64cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x6c64cc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x6c64cc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x6c64cc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x6c64cc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x6c64cc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x6c64cc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x6c64cc` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x6c64cc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x6c64cc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x6c64cc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x6c64cc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc04, 4)` | `(stack, 0xfffffffffffffc04, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xfffffffffffffc08, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc14, 4)` | `(stack, 0xfffffffffffffc14, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 4)` | `(stack, 0xfffffffffffffc38, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc68, 4)` | `(stack, 0xfffffffffffffc68, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc6c, 4)` | `(stack, 0xfffffffffffffc6c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 4)` | `(stack, 0xfffffffffffffc80, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 4)` | `(stack, 0xfffffffffffffc88, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc8c, 4)` | `(stack, 0xfffffffffffffc8c, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 4)` | `(stack, 0xfffffffffffffc90, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffca4, 4)` | `(stack, 0xfffffffffffffca4, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcf0, 4)` | `(stack, 0xfffffffffffffcf0, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcf4, 4)` | `(stack, 0xfffffffffffffcf4, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffcfc, 4)` | `(stack, 0xfffffffffffffcfc, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 4)` | `(stack, 0xfffffffffffffd10, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffd14, 4)` | `(stack, 0xfffffffffffffd14, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 4)` | `(stack, 0xfffffffffffffd20, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x6c64cc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2944 | `0x6c64ec` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2945 | `0x6c64f7` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x2, 4), (ram, 0xc403f4, 4), ...` | Direct function call |
| 2946 | `0x6c64f7` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x6c64f7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x6c64f7` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x6c64f7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x6c64f7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x6c64f7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x6c64f7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x6c64f7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x6c64f7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x6c64f7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x6c64f7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x6c64f7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x6c64f7` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x6c64f7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x6c64f7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x6c64f7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x6c64f7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc04, 4)` | `(stack, 0xfffffffffffffc04, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xfffffffffffffc08, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc10, 4)` | `(stack, 0xfffffffffffffc10, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc14, 4)` | `(stack, 0xfffffffffffffc14, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 4)` | `(stack, 0xfffffffffffffc18, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 4)` | `(stack, 0xfffffffffffffc20, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 4)` | `(stack, 0xfffffffffffffc38, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc3c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc40, 4)` | `(stack, 0xfffffffffffffc40, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc44, 4)` | `(stack, 0xfffffffffffffc44, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc4c, 4)` | `(stack, 0xfffffffffffffc4c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc68, 4)` | `(stack, 0xfffffffffffffc68, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc6c, 4)` | `(stack, 0xfffffffffffffc6c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc70, 4)` | `(stack, 0xfffffffffffffc70, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc74, 4)` | `(stack, 0xfffffffffffffc74, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc78, 4)` | `(stack, 0xfffffffffffffc78, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc7c, 4)` | `(stack, 0xfffffffffffffc7c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 4)` | `(stack, 0xfffffffffffffc80, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc84, 4)` | `(stack, 0xfffffffffffffc84, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 4)` | `(stack, 0xfffffffffffffc88, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc8c, 4)` | `(stack, 0xfffffffffffffc8c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 4)` | `(stack, 0xfffffffffffffc90, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffca4, 4)` | `(stack, 0xfffffffffffffca4, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcf0, 4)` | `(stack, 0xfffffffffffffcf0, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcf4, 4)` | `(stack, 0xfffffffffffffcf4, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffcfc, 4)` | `(stack, 0xfffffffffffffcfc, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 4)` | `(stack, 0xfffffffffffffd10, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffd14, 4)` | `(stack, 0xfffffffffffffd14, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 4)` | `(stack, 0xfffffffffffffd20, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x6c64f7` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3017 | `0x6c6506` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3018 | `0x6c6506` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 3019 | `0x6c6506` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 3020 | `0x6c6506` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 3021 | `0x6c6506` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 3022 | `0x6c6506` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3023 | `0x6c6510` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3024 | `0x6c6510` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 3025 | `0x6c6510` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 3026 | `0x6c6510` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 3027 | `0x6c6510` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 3028 | `0x6c6510` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |