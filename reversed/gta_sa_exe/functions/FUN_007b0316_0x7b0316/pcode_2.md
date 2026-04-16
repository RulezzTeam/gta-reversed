_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 730 | `0x7b0714` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x7b0717` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 732 | `0x7b071a` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 733 | `0x7b0720` | **LOAD** | `(unique, 0x10000943, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 734 | `0x7b0720` | **PTRSUB** | `(unique, 0x10000516, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| 735 | `0x7b0720` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000516, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| 736 | `0x7b0720` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x7b0727` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 738 | `0x7b0727` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000947, 4)` | Integer inequality comparison (!=) |
| 739 | `0x7b0727` | **PTRSUB** | `(unique, 0x10000526, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x7b0727` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000526, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| 741 | `0x7b0727` | **CAST** | `(unique, 0x10000947, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x7b072e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 743 | `0x7b0731` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x7b0737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 745 | `0x7b0737` | **PTRSUB** | `(unique, 0x10000536, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 746 | `0x7b0737` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000536, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 747 | `0x7b073e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 748 | `0x7b073e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 749 | `0x7b073e` | **PTRSUB** | `(unique, 0x10000546, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 750 | `0x7b073e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000546, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 751 | `0x7b0745` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x7b074b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000094b, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 753 | `0x7b074b` | **CAST** | `(unique, 0x1000094b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x7b074e` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x7b0754` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 756 | `0x7b0754` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 757 | `0x7b0754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 758 | `0x7b0754` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x7b0757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 760 | `0x7b0759` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x7b075c` | **INT_ADD** | `(unique, 0x10000953, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 762 | `0x7b075c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x7b075c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x7b075f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 765 | `0x7b075f` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 766 | `0x7b075f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 767 | `0x7b075f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x7b0762` | **INT_ADD** | `(unique, 0x1000095b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 769 | `0x7b0762` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x7b0762` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 771 | `0x7b0762` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 772 | `0x7b0762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x7b0766` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x7b076f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 775 | `0x7b0771` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 776 | `0x7b0771` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 777 | `0x7b0771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 778 | `0x7b0771` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x7b0774` | **INT_ADD** | `(unique, 0x10000963, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 780 | `0x7b0774` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x7b0774` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 782 | `0x7b0774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 783 | `0x7b0774` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000963, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x7b0778` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x7b0781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 786 | `0x7b0783` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 787 | `0x7b0783` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 788 | `0x7b0783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 789 | `0x7b0783` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x7b0786` | **INT_ADD** | `(unique, 0x1000096b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 791 | `0x7b0786` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x7b0786` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 793 | `0x7b0786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 794 | `0x7b0786` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x7b078a` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x7b0790` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000096f, 4)` | Load value from memory address |
| 797 | `0x7b0790` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 798 | `0x7b0790` | **CAST** | `(unique, 0x1000096f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x7b0793` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point inequality comparison |
| | | | | | |
| 800 | `0x7b079e` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x7b07a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 802 | `0x7b07a9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 803 | `0x7b07ac` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(unique, 0x100003b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 804 | `0x7b07ac` | **INT_MULT** | `(unique, 0x100003b0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 805 | `0x7b07ac` | **CAST** | `(unique, 0x7100, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x7b07b0` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x7b07b3` | **INT2FLOAT** | `(unique, 0x10000196, 8)` | `(unique, 0x10000977, 4)` | P-code operation |
| 808 | `0x7b07b3` | **CAST** | `(unique, 0x10000977, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x7b07b9` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000097b, 4)` | Load value from memory address |
| 810 | `0x7b07b9` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000196, 8), (unique, 0xaa00, 8)` | Floating-point inequality comparison |
| 811 | `0x7b07b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 812 | `0x7b07b9` | **CAST** | `(unique, 0x1000097b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x7b07c1` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x7b07ca` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000097f, 4)` | Load value from memory address |
| 815 | `0x7b07ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 816 | `0x7b07ca` | **CAST** | `(unique, 0x1000097f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x7b07cd` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| | | | | | |
| 818 | `0x7b07d8` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x7b07de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 820 | `0x7b07de` | **INT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 821 | `0x7b07de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 822 | `0x7b07de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x7b07e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 824 | `0x7b07e3` | **INT_ADD** | `(unique, 0x10000987, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 825 | `0x7b07e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 826 | `0x7b07e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 827 | `0x7b07e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x7b07e6` | **CBRANCH** | `` | `(ram, 0x7b07ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x7b07e8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x7b07ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 831 | `0x7b07f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x7b07f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 833 | `0x7b07f6` | **CBRANCH** | `` | `(ram, 0x7b0806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x7b07f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x7b07f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x7b07fb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 837 | `0x7b07fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 838 | `0x7b07fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x7b07fb` | **PTRSUB** | `(unique, 0x10000566, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 840 | `0x7b07fb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000566, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 841 | `0x7b07ff` | **CBRANCH** | `` | `(ram, 0x7b0806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x7b0801` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 843 | `0x7b0802` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 844 | `0x7b0804` | **CBRANCH** | `` | `(ram, 0x7b07fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 845 | `0x7b0806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| 846 | `0x7b0806` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 847 | `0x7b0808` | **CBRANCH** | `` | `(ram, 0x7b081b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 848 | `0x7b080a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 849 | `0x7b080e` | **CBRANCH** | `` | `(ram, 0x7b081b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x7b0810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x7b0810` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 852 | `0x7b0813` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 853 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7b0813` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7b0813` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7b0813` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7b0813` | **PTRSUB** | `(unique, 0x1000057a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x7b0813` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000057a, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 876 | `0x7b0817` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 877 | `0x7b0818` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x7b081b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 879 | `0x7b081b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 880 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x7b081b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 902 | `0x7b0821` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 903 | `0x7b0824` | **CBRANCH** | `` | `(ram, 0x7b06ef, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 904 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x7b082a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x7b082a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 926 | `0x7b0830` | **BRANCH** | `` | `(ram, 0x7b065d, 1)` | Unconditional jump to target address |
| 927 | `0x7b0830` | **COPY** | `(unique, 0x100007bb, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 928 | `0x7b0835` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 929 | `0x7b0837` | **CBRANCH** | `` | `(ram, 0x7b0d97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x7b083e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 931 | `0x7b0842` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 932 | `0x7b0849` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 933 | `0x7b084d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 934 | `0x7b0859` | **INT_ADD** | `(unique, 0x10000887, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 935 | `0x7b0859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 936 | `0x7b0859` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000887, 4)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x7b0861` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 938 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x7b0861` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x7b0861` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x7b0861` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x7b0861` | **PTRSUB** | `(unique, 0x1000043e, 4)` | `(const, 0x0, 4), (const, 0x882058, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 960 | `0x7b0866` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 961 | `0x7b0868` | **CBRANCH** | `` | `(ram, 0x7b0d97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 962 | `0x7b0870` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 963 | `0x7b0872` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 964 | `0x7b0875` | **CBRANCH** | `` | `(ram, 0x7b0aa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 965 | `0x7b087b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 966 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x7b087b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 981 | `0x7b087f` | **PTRSUB** | `(unique, 0x1000059e, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 982 | `0x7b087f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000059e, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 983 | `0x7b0886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 984 | `0x7b0886` | **PTRSUB** | `(unique, 0x100006c2, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 985 | `0x7b0886` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006c2, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 986 | `0x7b0889` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 987 | `0x7b0889` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 988 | `0x7b0889` | **PTRSUB** | `(unique, 0x100006ce, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| 989 | `0x7b0889` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006ce, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 990 | `0x7b088c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 991 | `0x7b088f` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 992 | `0x7b0895` | **LOAD** | `(unique, 0x1000088b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 993 | `0x7b0895` | **PTRSUB** | `(unique, 0x100006da, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| 994 | `0x7b0895` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006da, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 995 | `0x7b0895` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 996 | `0x7b0898` | **LOAD** | `(unique, 0x1000088f, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 997 | `0x7b0898` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 998 | `0x7b0898` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000088f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x7b089a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1000 | `0x7b089d` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1001 | `0x7b08a3` | **LOAD** | `(unique, 0x10000893, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1002 | `0x7b08a3` | **PTRSUB** | `(unique, 0x100006e6, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| 1003 | `0x7b08a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e6, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 1004 | `0x7b08a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000893, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x7b08a6` | **LOAD** | `(unique, 0x10000897, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1006 | `0x7b08a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1007 | `0x7b08a6` | **PTRSUB** | `(unique, 0x100006f2, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7b08a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006f2, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 1009 | `0x7b08a6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000897, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x7b08a9` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1011 | `0x7b08ac` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1012 | `0x7b08b2` | **LOAD** | `(unique, 0x1000089b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1013 | `0x7b08b2` | **PTRSUB** | `(unique, 0x100006fe, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| 1014 | `0x7b08b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006fe, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 1015 | `0x7b08b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000089b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1016 | `0x7b08b5` | **LOAD** | `(unique, 0x1000089f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1017 | `0x7b08b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1018 | `0x7b08b5` | **PTRSUB** | `(unique, 0x1000070a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7b08b5` | **INT_SUB** | `(unique, 0x1000076f, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Integer subtraction |
| 1020 | `0x7b08b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000070a, 4), (unique, 0x1000076f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1021 | `0x7b08b5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000089f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x7b08bb` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x7b08c1` | **INT_ADD** | `(unique, 0x100008a3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1024 | `0x7b08c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1025 | `0x7b08c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1026 | `0x7b08c4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100008a7, 4), (const, 0x4, 4)` | Integer multiplication |
| 1027 | `0x7b08c4` | **INT_ADD** | `(unique, 0x100008ab, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1028 | `0x7b08c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1029 | `0x7b08c4` | **CAST** | `(unique, 0x100008a7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1030 | `0x7b08c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1031 | `0x7b08c7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100008af, 4), (const, 0x4, 4)` | Integer multiplication |
| 1032 | `0x7b08c7` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1033 | `0x7b08c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1034 | `0x7b08c7` | **CAST** | `(unique, 0x100008af, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1035 | `0x7b08c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x7b08ca` | **INT_ADD** | `(unique, 0x100008b7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1037 | `0x7b08ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1038 | `0x7b08ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x7b08cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1040 | `0x7b08cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1041 | `0x7b08cf` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1042 | `0x7b08cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1043 | `0x7b08cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x7b08d2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1045 | `0x7b08d6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1046 | `0x7b08d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1047 | `0x7b08db` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1048 | `0x7b08db` | **INT_ADD** | `(unique, 0x100008bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1049 | `0x7b08db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1050 | `0x7b08db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x7b08e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1052 | `0x7b08e4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1053 | `0x7b08e7` | **CBRANCH** | `` | `(ram, 0x7b08ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1054 | `0x7b08e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100008c3, 4)` | Load value from memory address |
| 1055 | `0x7b08e9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1056 | `0x7b08e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1057 | `0x7b08e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x7b08e9` | **CAST** | `(unique, 0x100008c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1059 | `0x7b08ed` | **CBRANCH** | `` | `(ram, 0x7b08ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1060 | `0x7b08ef` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100008c7, 4)` | Load value from memory address |
| 1061 | `0x7b08ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x7b08ef` | **CAST** | `(unique, 0x100008c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x7b08f2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0xbff0000000000000, 8)` | Floating-point equality comparison |
| | | | | | |
| 1064 | `0x7b08fd` | **CBRANCH** | `` | `(ram, 0x7b091d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1065 | `0x7b08ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1066 | `0x7b0902` | **CBRANCH** | `` | `(ram, 0x7b0924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1067 | `0x7b0907` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100008cb, 4)` | Load value from memory address |
| 1068 | `0x7b0907` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1069 | `0x7b0907` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1070 | `0x7b0907` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1071 | `0x7b0907` | **CAST** | `(unique, 0x100008cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x7b090b` | **CBRANCH** | `` | `(ram, 0x7b0924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1073 | `0x7b090d` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100008cf, 4)` | Load value from memory address |
| 1074 | `0x7b090d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1075 | `0x7b090d` | **CAST** | `(unique, 0x100008cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1076 | `0x7b0910` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0xbff0000000000000, 8)` | Floating-point equality comparison |
| | | | | | |
| 1077 | `0x7b091b` | **CBRANCH** | `` | `(ram, 0x7b0924, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1078 | `0x7b091d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1079 | `0x7b0924` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1080 | `0x7b0924` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1081 | `0x7b0928` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1082 | `0x7b092e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1083 | `0x7b0931` | **CBRANCH** | `` | `(ram, 0x7b09e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1084 | `0x7b0937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1085 | `0x7b0937` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1086 | `0x7b093d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1087 | `0x7b093f` | **CBRANCH** | `` | `(ram, 0x7b0951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1088 | `0x7b0941` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1089 | `0x7b0944` | **CBRANCH** | `` | `(ram, 0x7b0981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x7b0946` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1091 | `0x7b0946` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1092 | `0x7b0946` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1093 | `0x7b0946` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1094 | `0x7b0949` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1095 | `0x7b0949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1096 | `0x7b0949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 1097 | `0x7b0949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x7b094c` | **CBRANCH** | `` | `(ram, 0x7b0981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1099 | `0x7b0951` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1100 | `0x7b0951` | **INT_ADD** | `(unique, 0x100008db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1101 | `0x7b0951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1102 | `0x7b0951` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x7b0954` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1104 | `0x7b0954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1105 | `0x7b0954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1106 | `0x7b0957` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1107 | `0x7b095c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1108 | `0x7b095c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 1109 | `0x7b095c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1110 | `0x7b095f` | **CBRANCH** | `` | `(ram, 0x7b0981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1111 | `0x7b0964` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100008e3, 4)` | Load value from memory address |
| 1112 | `0x7b0964` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1113 | `0x7b0964` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1114 | `0x7b0964` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1115 | `0x7b0964` | **CAST** | `(unique, 0x100008e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x7b0968` | **CBRANCH** | `` | `(ram, 0x7b0981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1117 | `0x7b096a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100008e7, 4)` | Load value from memory address |
| 1118 | `0x7b096a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x7b096a` | **CAST** | `(unique, 0x100008e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x7b096d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point equality comparison |
| | | | | | |
| 1121 | `0x7b0978` | **CBRANCH** | `` | `(ram, 0x7b0981, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1122 | `0x7b097a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1123 | `0x7b0981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1124 | `0x7b0981` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x7b0981` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1126 | `0x7b0987` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1127 | `0x7b0989` | **CBRANCH** | `` | `(ram, 0x7b099b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1128 | `0x7b098b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1129 | `0x7b098e` | **CBRANCH** | `` | `(ram, 0x7b09cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1130 | `0x7b0990` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1131 | `0x7b0990` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1132 | `0x7b0990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1133 | `0x7b0990` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1134 | `0x7b0993` | **INT_ADD** | `(unique, 0x100008ef, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1135 | `0x7b0993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x7b0993` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 1137 | `0x7b0993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x7b0996` | **CBRANCH** | `` | `(ram, 0x7b09cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1139 | `0x7b099b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1140 | `0x7b099b` | **INT_ADD** | `(unique, 0x100008f3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1141 | `0x7b099b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1142 | `0x7b099b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x7b099e` | **INT_ADD** | `(unique, 0x100008f7, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1144 | `0x7b099e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1145 | `0x7b099e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1146 | `0x7b09a1` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1147 | `0x7b09a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1148 | `0x7b09a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 1149 | `0x7b09a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1150 | `0x7b09a9` | **CBRANCH** | `` | `(ram, 0x7b09cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1151 | `0x7b09ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100008fb, 4)` | Load value from memory address |
| 1152 | `0x7b09ae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1153 | `0x7b09ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1154 | `0x7b09ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1155 | `0x7b09ae` | **CAST** | `(unique, 0x100008fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x7b09b2` | **CBRANCH** | `` | `(ram, 0x7b09cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1157 | `0x7b09b4` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100008ff, 4)` | Load value from memory address |
| 1158 | `0x7b09b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x7b09b4` | **CAST** | `(unique, 0x100008ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x7b09b7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point equality comparison |
| | | | | | |
| 1161 | `0x7b09c2` | **CBRANCH** | `` | `(ram, 0x7b09cb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1162 | `0x7b09c4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1163 | `0x7b09cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1164 | `0x7b09ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1165 | `0x7b09d2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1166 | `0x7b09d5` | **CBRANCH** | `` | `(ram, 0x7b0d97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1167 | `0x7b09de` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1168 | `0x7b09e4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1169 | `0x7b09e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1170 | `0x7b09e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x7b09e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x7b09e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1173 | `0x7b09ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1174 | `0x7b09ee` | **PTRSUB** | `(unique, 0x10000602, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 1175 | `0x7b09ee` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000602, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1176 | `0x7b09f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1177 | `0x7b09f5` | **INT_ADD** | `(unique, 0x10000903, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1178 | `0x7b09f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1179 | `0x7b09f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x7b09f8` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1181 | `0x7b09fb` | **CBRANCH** | `` | `(ram, 0x7b0a02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1182 | `0x7b09fd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000090b, 4), (const, 0x4, 4)` | Integer multiplication |
| 1183 | `0x7b09fd` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1184 | `0x7b09fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1185 | `0x7b09fd` | **CAST** | `(unique, 0x1000090b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1186 | `0x7b09fd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1187 | `0x7b0a00` | **BRANCH** | `` | `(ram, 0x7b0a08, 1)` | Unconditional jump to target address |
| | | | | | |
| 1188 | `0x7b0a05` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1189 | `0x7b0a05` | **INT_ADD** | `(unique, 0x10000907, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1190 | `0x7b0a05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1191 | `0x7b0a05` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x7b0a08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1193 | `0x7b0a08` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1194 | `0x7b0a0a` | **INT_ADD** | `(unique, 0x10000913, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1195 | `0x7b0a0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1196 | `0x7b0a0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1197 | `0x7b0a0d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1198 | `0x7b0a0d` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1199 | `0x7b0a0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1200 | `0x7b0a0d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1201 | `0x7b0a10` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1202 | `0x7b0a10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1203 | `0x7b0a10` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1204 | `0x7b0a10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1205 | `0x7b0a10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1206 | `0x7b0a14` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1207 | `0x7b0a1d` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000091f, 4)` | Load value from memory address |
| 1208 | `0x7b0a1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x7b0a1d` | **CAST** | `(unique, 0x1000091f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x7b0a20` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| | | | | | |
| 1211 | `0x7b0a2b` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1212 | `0x7b0a31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1213 | `0x7b0a33` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1214 | `0x7b0a33` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1215 | `0x7b0a33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1216 | `0x7b0a33` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x7b0a36` | **INT_ADD** | `(unique, 0x10000927, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1218 | `0x7b0a36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1219 | `0x7b0a36` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1220 | `0x7b0a36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1221 | `0x7b0a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x7b0a3a` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1223 | `0x7b0a40` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000092b, 4)` | Load value from memory address |
| 1224 | `0x7b0a40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x7b0a40` | **CAST** | `(unique, 0x1000092b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x7b0a43` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point inequality comparison |
| | | | | | |
| 1227 | `0x7b0a4e` | **CBRANCH** | `` | `(ram, 0x7b0b73, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1228 | `0x7b0a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1229 | `0x7b0a57` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffb...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1230 | `0x7b0a5a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1231 | `0x7b0a5a` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1232 | `0x7b0a5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1233 | `0x7b0a5a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x7b0a5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1235 | `0x7b0a5f` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1236 | `0x7b0a5f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1237 | `0x7b0a5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1238 | `0x7b0a5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x7b0a62` | **CBRANCH** | `` | `(ram, 0x7b0a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1240 | `0x7b0a64` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1241 | `0x7b0a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1242 | `0x7b0a6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1243 | `0x7b0a70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1244 | `0x7b0a72` | **CBRANCH** | `` | `(ram, 0x7b0a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1245 | `0x7b0a74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x7b0a74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1247 | `0x7b0a77` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1248 | `0x7b0a77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1249 | `0x7b0a77` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x7b0a77` | **PTRSUB** | `(unique, 0x10000622, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 1251 | `0x7b0a77` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000622, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1252 | `0x7b0a7b` | **CBRANCH** | `` | `(ram, 0x7b0a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1253 | `0x7b0a7d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1254 | `0x7b0a7e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1255 | `0x7b0a80` | **CBRANCH** | `` | `(ram, 0x7b0a77, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1256 | `0x7b0a82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| 1257 | `0x7b0a82` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1258 | `0x7b0a84` | **CBRANCH** | `` | `(ram, 0x7b0a97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1259 | `0x7b0a86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1260 | `0x7b0a8a` | **CBRANCH** | `` | `(ram, 0x7b0a97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1261 | `0x7b0a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1262 | `0x7b0a8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1263 | `0x7b0a8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1264 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x7b0a8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11af, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x7b0a8f` | **PTRSUB** | `(unique, 0x10000636, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 1285 | `0x7b0a8f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000636, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1286 | `0x7b0a93` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1287 | `0x7b0a94` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1288 | `0x7b0a97` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer addition |
| 1289 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x7b0a97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1310 | `0x7b0a98` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1311 | `0x7b0a9b` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1312 | `0x7b0a9e` | **CBRANCH** | `` | `(ram, 0x7b087b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1313 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x7b0aa4` | **INT_OR** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x200, 4)` | Bitwise OR |
| 1324 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x7b0aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1336 | `0x7b0aa8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1337 | `0x7b0aac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1338 | `0x7b0ab0` | **CBRANCH** | `` | `(ram, 0x7b0b4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1339 | `0x7b0ab6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x7b0ab6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x7b0ab6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x7b0ab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1343 | `0x7b0ab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1344 | `0x7b0ab9` | **PTRSUB** | `(unique, 0x10000646, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 1345 | `0x7b0ab9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000646, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1346 | `0x7b0abd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1347 | `0x7b0ac0` | **CBRANCH** | `` | `(ram, 0x7b0b56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1348 | `0x7b0ac6` | **INT_ADD** | `(unique, 0x10000a77, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1349 | `0x7b0ac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1350 | `0x7b0ac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1351 | `0x7b0ac9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1352 | `0x7b0ac9` | **INT_ADD** | `(unique, 0x10000a7b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1353 | `0x7b0ac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1354 | `0x7b0ac9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1355 | `0x7b0acc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1356 | `0x7b0ace` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1357 | `0x7b0ad4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1358 | `0x7b0ada` | **CBRANCH** | `` | `(ram, 0x7b0b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1359 | `0x7b0adc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1360 | `0x7b0ae2` | **CBRANCH** | `` | `(ram, 0x7b0b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1361 | `0x7b0ae4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1362 | `0x7b0aea` | **CBRANCH** | `` | `(ram, 0x7b0b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1363 | `0x7b0aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1364 | `0x7b0af2` | **CBRANCH** | `` | `(ram, 0x7b0b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1365 | `0x7b0af4` | **LOAD** | `(unique, 0x10000a7f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1366 | `0x7b0af4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1367 | `0x7b0af4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1368 | `0x7b0af7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1369 | `0x7b0afc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1370 | `0x7b0aff` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1371 | `0x7b0b02` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1372 | `0x7b0b02` | **CBRANCH** | `` | `(ram, 0x7b0b2c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1373 | `0x7b0b04` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x7b0b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x7b0b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1376 | `0x7b0b07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1377 | `0x7b0b09` | **CBRANCH** | `` | `(ram, 0x7b0b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1378 | `0x7b0b0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1379 | `0x7b0b0e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1380 | `0x7b0b11` | **LOAD** | `(unique, 0x10000a83, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1381 | `0x7b0b11` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1382 | `0x7b0b11` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1383 | `0x7b0b14` | **COPY** | `(unique, 0x10000863, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1384 | `0x7b0b17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1385 | `0x7b0b17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 1386 | `0x7b0b17` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x7b0b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x7b0b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000863, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1389 | `0x7b0b19` | **CBRANCH** | `` | `(ram, 0x7b0b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1390 | `0x7b0b1b` | **INT_ADD** | `(unique, 0x10000a8b, 4)` | `(unique, 0x10000a87, 4), (const, 0x1, 4)` | Integer addition |
| 1391 | `0x7b0b1b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1392 | `0x7b0b1b` | **CAST** | `(unique, 0x10000a87, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 1393 | `0x7b0b1b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x7b0b1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x7b0b1e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1396 | `0x7b0b21` | **INT_ADD** | `(unique, 0x10000a93, 4)` | `(unique, 0x10000a8f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1397 | `0x7b0b21` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1398 | `0x7b0b21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1399 | `0x7b0b21` | **CAST** | `(unique, 0x10000a8f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 1400 | `0x7b0b21` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1401 | `0x7b0b24` | **CBRANCH** | `` | `(ram, 0x7b0b17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1402 | `0x7b0b26` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 1403 | `0x7b0b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x7b0b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1405 | `0x7b0b27` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1406 | `0x7b0b2a` | **CBRANCH** | `` | `(ram, 0x7b0b04, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1407 | `0x7b0b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x7b0b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1409 | `0x7b0b2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1410 | `0x7b0b32` | **CBRANCH** | `` | `(ram, 0x7b0b56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1411 | `0x7b0b34` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 1412 | `0x7b0b34` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1413 | `0x7b0b3a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1414 | `0x7b0b3d` | **CBRANCH** | `` | `(ram, 0x7b0ab6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1415 | `0x7b0b45` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1416 | `0x7b0b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1417 | `0x7b0b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x7b0b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x7b0b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x7b0b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x7b0b4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1422 | `0x7b0b50` | **CBRANCH** | `` | `(ram, 0x7b0ca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1423 | `0x7b0b56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x7b0b56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x7b0b56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x7b0b56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x7b0b56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1428 | `0x7b0b58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 1429 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x7b0b58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x7b0b58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x7b0b58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x7b0b58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1452 | `0x7b0b5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1453 | `0x7b0b60` | **CBRANCH** | `` | `(ram, 0x7b0b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_3.md)