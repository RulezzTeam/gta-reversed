_Part 2 of 2_ | [Previous part](pcode.md)

---

| 734 | `0x496b9f` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 735 | `0x496b9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x496b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x496ba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 738 | `0x496ba4` | **CBRANCH** | `` | `(ram, 0x496bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x496ba6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 740 | `0x496ba9` | **BRANCH** | `` | `(ram, 0x496bae, 1)` | Unconditional jump to target address |
| | | | | | |
| 741 | `0x496bab` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 742 | `0x496bae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x496bae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 744 | `0x496bb8` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 745 | `0x496bb8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x496bb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x496bb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x496bb8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x496bb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x496bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x496bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x496bb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x496bc1` | **FLOAT_MULT** | `(unique, 0x1000030a, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | Floating-point multiplication |
| | | | | | |
| 754 | `0x496bc5` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 755 | `0x496bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x496bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x496bcc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x496bd4` | **FLOAT_MULT** | `(unique, 0x1000031a, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | Floating-point multiplication |
| | | | | | |
| 759 | `0x496bd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 760 | `0x496bda` | **FLOAT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x1000031a, 4), (unique, 0x1000030a, 4)` | Floating-point addition |
| | | | | | |
| 761 | `0x496be0` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 762 | `0x496be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x496be0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 764 | `0x496be0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x496be0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x496be0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x496be0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x496be0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x496be0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x496be0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x496be0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x496be3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 773 | `0x496be8` | **CBRANCH** | `` | `(ram, 0x496c5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x496bea` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 775 | `0x496bea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x496bea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x496bed` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 778 | `0x496bf8` | **CBRANCH** | `` | `(ram, 0x496c3c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x496bfa` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 780 | `0x496bfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x496bfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x496bfd` | **FLOAT_SUB** | `(unique, 0x1000033e, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 783 | `0x496c05` | **FLOAT_MULT** | `(unique, 0x1000034a, 4)` | `(unique, 0x1000033e, 4), (unique, 0x1000033e, 4)` | Floating-point multiplication |
| | | | | | |
| 784 | `0x496c0b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000034a, 4), (unique, 0x10000312, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 785 | `0x496c14` | **CBRANCH** | `` | `(ram, 0x496c3c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x496c16` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 787 | `0x496c16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x496c16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x496c19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 790 | `0x496c1f` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 791 | `0x496c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x496c1f` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 793 | `0x496c1f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x496c1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x496c1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x496c1f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x496c1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x496c1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x496c1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x496c1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x496c22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 802 | `0x496c24` | **CBRANCH** | `` | `(ram, 0x496d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x496c32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x496270, 8), (const, 0x387, 4), (stack, 0x4, 4)` | Direct function call |
| 804 | `0x496c32` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x496c32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x496c32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x496c32` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x496c32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x496c32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x496c32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x496c3c` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 812 | `0x496c3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 813 | `0x496c3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x496c3f` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 815 | `0x496c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 816 | `0x496c3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x496c42` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 818 | `0x496c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x496c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x496c49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 821 | `0x496c52` | **CALL** | `` | `(ram, 0x671750, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 822 | `0x496c52` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x496c52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x496c52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x496c52` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x496c52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x496c52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x496c52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 829 | `0x496c57` | **BRANCH** | `` | `(ram, 0x496d0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 830 | `0x496c5c` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 831 | `0x496c5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x496c5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x496c5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000061b, 4)` | Load value from memory address |
| 834 | `0x496c5f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 835 | `0x496c5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 836 | `0x496c5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 837 | `0x496c5f` | **CAST** | `(unique, 0x1000061b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x496c63` | **CBRANCH** | `` | `(ram, 0x496d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x496c69` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 840 | `0x496c69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 841 | `0x496c69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x496c6c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 843 | `0x496c77` | **CBRANCH** | `` | `(ram, 0x496cf8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x496c79` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 845 | `0x496c79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 846 | `0x496c79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x496c7c` | **FLOAT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 848 | `0x496c84` | **FLOAT_MULT** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003a2, 4), (unique, 0x100003a2, 4)` | Floating-point multiplication |
| | | | | | |
| 849 | `0x496c90` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000312, 4), (unique, 0x100003ae, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 850 | `0x496c93` | **CBRANCH** | `` | `(ram, 0x496cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 851 | `0x496c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 852 | `0x496c9b` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 853 | `0x496c9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 854 | `0x496c9b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 855 | `0x496c9b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x496c9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x496c9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x496c9b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x496c9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x496c9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x496c9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x496c9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x496c9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 864 | `0x496ca0` | **CBRANCH** | `` | `(ram, 0x496d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x496ca4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 866 | `0x496ca4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x496ca4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x496ca4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x496ca4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x496ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x496ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x496ca4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 873 | `0x496cb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 874 | `0x496cb4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 875 | `0x496cbf` | **CBRANCH** | `` | `(ram, 0x496cf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 876 | `0x496cc1` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 877 | `0x496cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 878 | `0x496cc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x496cc4` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 880 | `0x496cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 881 | `0x496cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x496cc7` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 883 | `0x496cc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 884 | `0x496cc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 885 | `0x496cca` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 886 | `0x496ccc` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 887 | `0x496cce` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 888 | `0x496cd4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 889 | `0x496cdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x496dc0, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 890 | `0x496cdb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x496cdb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x496cdb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x496cdb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x496cdb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x496cdb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x17200, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x496cdb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x496cdb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x496cdb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x496cdb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x496cdb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x496cdb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x496cdb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 903 | `0x496ce0` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 904 | `0x496ce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 905 | `0x496ce0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x496ce7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66ea30, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 907 | `0x496ce7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x496ce7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x496ce7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x496ce7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x496ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x496ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x496ce7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 914 | `0x496cf8` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 915 | `0x496cf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 916 | `0x496cf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x496cfb` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 918 | `0x496cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 919 | `0x496cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 920 | `0x496d01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 921 | `0x496d06` | **CALL** | `` | `(ram, 0x46fe60, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 922 | `0x496d06` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x496d06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x496d06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x496d06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x496d06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x496d06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x496d06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 929 | `0x496d0b` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 930 | `0x496d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 931 | `0x496d0b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x496d0b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x496d0b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x496d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x496d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x496d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x496d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x496d0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x496d12` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 940 | `0x496d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x496d12` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x496d12` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x496d12` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x496d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x496d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x496d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x496d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x496d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x496d12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x496d15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 951 | `0x496d17` | **CBRANCH** | `` | `(ram, 0x496d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 952 | `0x496d1d` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 953 | `0x496d1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 954 | `0x496d1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x496d20` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 956 | `0x496d23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 957 | `0x496d26` | **CBRANCH** | `` | `(ram, 0x496d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 958 | `0x496d2a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 959 | `0x496d2a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x496d2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x496d2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x496d2a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x496d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x496d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x496d2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 966 | `0x496d2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 967 | `0x496d31` | **CBRANCH** | `` | `(ram, 0x496d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 968 | `0x496d35` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 969 | `0x496d35` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x496d35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x496d35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x496d35` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x496d35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x496d35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x496d35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 976 | `0x496d53` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (stack, 0x4, 4)` | Direct function call |
| 977 | `0x496d53` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x496d53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x496d53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x496d53` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x496d53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x496d53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x496d53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 984 | `0x496d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 985 | `0x496d5a` | **CBRANCH** | `` | `(ram, 0x496d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 986 | `0x496d5c` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 987 | `0x496d5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 988 | `0x496d5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x496d62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 990 | `0x496d65` | **CBRANCH** | `` | `(ram, 0x496d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 991 | `0x496d67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 992 | `0x496d6a` | **CBRANCH** | `` | `(ram, 0x496d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 993 | `0x496d6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 994 | `0x496d6f` | **CBRANCH** | `` | `(ram, 0x496d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 995 | `0x496d79` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 996 | `0x496d79` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 997 | `0x496d79` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 998 | `0x496d79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x496d7d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 1000 | `0x496d7f` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x8, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 1001 | `0x496d7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1002 | `0x496d85` | **CBRANCH** | `` | `(ram, 0x496d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1003 | `0x496d98` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x5b, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1004 | `0x496d98` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x496d98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x496d98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x496d98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x496d98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x496d98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x496d98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1011 | `0x496da1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x496da1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x496da1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x496da1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1015 | `0x496da1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1016 | `0x496da1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1017 | `0x496da1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1018 | `0x496dab` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1019 | `0x496db9` | **RETURN** | `` | `(const, 0x0, 4), (stack, 0xffffffffffffff54, 4)` | Return from current function |
| 1020 | `0x496db9` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1021 | `0x496db9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1022 | `0x496db9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1023 | `0x496db9` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1024 | `0x496db9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1025 | `0x496db9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1026 | `0x496db9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1027 | `0x496db9` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1028 | `0x496db9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1029 | `0x496db9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1030 | `0x496db9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1031 | `0x496db9` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1032 | `0x496db9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1033 | `0x496db9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1034 | `0x496db9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1035 | `0x496db9` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1036 | `0x496db9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1037 | `0x496db9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1038 | `0x496db9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |