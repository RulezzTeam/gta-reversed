_Part 2 of 2_ | [Previous part](pcode.md)

---

| 755 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x7a0f45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x7a0f45` | **PTRSUB** | `(unique, 0x10000312, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 758 | `0x7a0f45` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000312, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 759 | `0x7a0f4a` | **CBRANCH** | `` | `(ram, 0x7a0f8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x7a0f4c` | **PTRSUB** | `(unique, 0x10000322, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 761 | `0x7a0f4c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000322, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 762 | `0x7a0f50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 763 | `0x7a0f52` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000412, 4), (const, 0x4, 4)` | Integer multiplication |
| 764 | `0x7a0f52` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 765 | `0x7a0f58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 766 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7a0f58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7a0f58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7a0f58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7a0f58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7a0f58` | **PTRSUB** | `(unique, 0x10000332, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| 783 | `0x7a0f58` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000332, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 784 | `0x7a0f5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 785 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7a0f5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7a0f5f` | **PTRSUB** | `(unique, 0x100003d6, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| 802 | `0x7a0f5f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003d6, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 803 | `0x7a0f67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 804 | `0x7a0f71` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 805 | `0x7a0f74` | **CBRANCH** | `` | `(ram, 0x7a0f85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x7a0f76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 807 | `0x7a0f78` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 808 | `0x7a0f83` | **CBRANCH** | `` | `(ram, 0x7a0f8c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 809 | `0x7a0f85` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x7a0f8c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 811 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x7a0f8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 827 | `0x7a0f8d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 828 | `0x7a0f90` | **CBRANCH** | `` | `(ram, 0x7a0f45, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x7a0f92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 830 | `0x7a0f96` | **CBRANCH** | `` | `(ram, 0x7a0fae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 831 | `0x7a0fa6` | **CALL** | `` | `(ram, 0x789a10, 8)` | Direct function call |
| 832 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7a0fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 848 | `0x7a0fae` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 849 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x7a0fae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 865 | `0x7a0fb3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 866 | `0x7a0fb3` | **CBRANCH** | `` | `(ram, 0x7a1010, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 867 | `0x7a0fb3` | **COPY** | `(unique, 0x1000041e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x7a0fbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x7a0fbb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000041a, 4), (unique, 0x1000041e, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x7a0fbb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x7a0fbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x7a0fbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x7a0fbe` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x10000552, 4), (unique, 0x17200, 4)` | Integer addition |
| 888 | `0x7a0fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 889 | `0x7a0fbe` | **CAST** | `(unique, 0x10000552, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 890 | `0x7a0fbe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x7a0fc1` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 892 | `0x7a0fc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 893 | `0x7a0fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x7a0fc4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 895 | `0x7a0fc4` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 896 | `0x7a0fc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 897 | `0x7a0fc4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0x7a0fc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040e, 4)` | Load value from memory address |
| | | | | | |
| 899 | `0x7a0fc9` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 900 | `0x7a0fc9` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 901 | `0x7a0fc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x7a0fcd` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 903 | `0x7a0fd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x30000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 904 | `0x7a0fdd` | **CBRANCH** | `` | `(ram, 0x7a0fe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 905 | `0x7a0fdd` | **COPY** | `(unique, 0x1000044e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 906 | `0x7a0fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 907 | `0x7a0fe2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 908 | `0x7a0fe5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 909 | `0x7a0fe5` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 910 | `0x7a0fe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 911 | `0x7a0fe5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x7a0fe8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 913 | `0x7a0fe8` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 914 | `0x7a0fe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 915 | `0x7a0fe8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x7a0feb` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 917 | `0x7a0feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 918 | `0x7a0feb` | **COPY** | `(unique, 0x1000044a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 919 | `0x7a0feb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 920 | `0x7a0fee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x1000044a, 4), (unique, 0x1000044e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 921 | `0x7a0ff6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 922 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x7a0ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000456, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x7a0ff6` | **COPY** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 939 | `0x7a0ffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 940 | `0x7a0ffe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 941 | `0x7a1001` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(unique, 0x10000572, 4), (unique, 0x17200, 4)` | Integer addition |
| 942 | `0x7a1001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 943 | `0x7a1001` | **CAST** | `(unique, 0x10000572, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 944 | `0x7a1001` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x7a1004` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 946 | `0x7a1005` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 947 | `0x7a1008` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 948 | `0x7a100b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 949 | `0x7a100e` | **CBRANCH** | `` | `(ram, 0x7a0fbb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 950 | `0x7a100e` | **COPY** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 951 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x7a1010` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 967 | `0x7a1013` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 968 | `0x7a1015` | **CBRANCH** | `` | `(ram, 0x7a1074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 969 | `0x7a1017` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x7a101b` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer addition |
| 971 | `0x7a101b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 972 | `0x7a101b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 973 | `0x7a101b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 974 | `0x7a101f` | **CBRANCH** | `` | `(ram, 0x7a1074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 975 | `0x7a1021` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer addition |
| 976 | `0x7a1021` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 977 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x7a1021` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x7a1021` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 994 | `0x7a1027` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000582, 4), (const, 0x4, 4)` | Integer multiplication |
| 995 | `0x7a1027` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 996 | `0x7a1027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 997 | `0x7a1027` | **CAST** | `(unique, 0x10000582, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 998 | `0x7a1027` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x7a102a` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1000 | `0x7a102a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1001 | `0x7a102a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x7a102d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000058e, 4), (const, 0x4, 4)` | Integer multiplication |
| 1003 | `0x7a102d` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1004 | `0x7a102d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1005 | `0x7a102d` | **CAST** | `(unique, 0x1000058e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1006 | `0x7a102d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x7a1030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1008 | `0x7a1032` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1009 | `0x7a1032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1010 | `0x7a1032` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1011 | `0x7a1035` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1012 | `0x7a1035` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1013 | `0x7a1035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1014 | `0x7a1035` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x7a1038` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1016 | `0x7a1038` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1017 | `0x7a1038` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1018 | `0x7a1038` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1019 | `0x7a1038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x7a103c` | **CBRANCH** | `` | `(ram, 0x7a1066, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1021 | `0x7a103e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1022 | `0x7a1041` | **CBRANCH** | `` | `(ram, 0x7a1066, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x7a1043` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005a2, 4)` | Load value from memory address |
| 1024 | `0x7a1043` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x7a1043` | **CAST** | `(unique, 0x100005a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1026 | `0x7a1055` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 1027 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x7a1055` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x7a1055` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x7a1055` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x7a1055` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1043 | `0x7a105d` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer addition |
| 1044 | `0x7a105d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1045 | `0x7a105d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1046 | `0x7a1063` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100005aa, 4), (const, 0x4, 4)` | Integer multiplication |
| 1047 | `0x7a1063` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1048 | `0x7a1063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1049 | `0x7a1063` | **CAST** | `(unique, 0x100005aa, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1050 | `0x7a1063` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x7a1066` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x100005b2, 4), (const, 0x1, 4)` | Integer addition |
| 1052 | `0x7a1066` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1053 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x7a1066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x7a1066` | **CAST** | `(unique, 0x100005b2, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1070 | `0x7a1066` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x7a106f` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer addition |
| 1072 | `0x7a106f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1073 | `0x7a106f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1074 | `0x7a106f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x7a1072` | **CBRANCH** | `` | `(ram, 0x7a1021, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x7a1074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1087 | `0x7a1077` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| 1088 | `0x7a1077` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1089 | `0x7a107d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1090 | `0x7a107d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1091 | `0x7a1083` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x100005be, 4)` | Unsigned integer less-than (<) |
| 1092 | `0x7a1083` | **CAST** | `(unique, 0x100005be, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x7a1086` | **CBRANCH** | `` | `(ram, 0x7a0dff, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x7a1086` | **COPY** | `(unique, 0x10000426, 4)` | `(unique, 0x1000040e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1095 | `0x7a108c` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 1096 | `0x7a108c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1097 | `0x7a108c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x7a108c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x7a108c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x7a108c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x7a108c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x7a108c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x7a1092` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 1104 | `0x7a1092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1105 | `0x7a1092` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1106 | `0x7a1098` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 1107 | `0x7a1098` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1108 | `0x7a109b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1109 | `0x7a109e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1110 | `0x7a10a1` | **CBRANCH** | `` | `(ram, 0x7a0cef, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1111 | `0x7a10a7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1112 | `0x7a10a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1113 | `0x7a10ac` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1114 | `0x7a10ac` | **CBRANCH** | `` | `(ram, 0x7a10cd, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1115 | `0x7a10ae` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1116 | `0x7a10ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1117 | `0x7a10ae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x7a10ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x7a10b1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100005ce, 4), (const, 0x4, 4)` | Integer multiplication |
| 1120 | `0x7a10b1` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1121 | `0x7a10b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1122 | `0x7a10b1` | **CAST** | `(unique, 0x100005ce, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1123 | `0x7a10b1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x7a10b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1125 | `0x7a10b6` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1126 | `0x7a10b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1127 | `0x7a10b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x7a10b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1129 | `0x7a10b9` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1130 | `0x7a10b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1131 | `0x7a10b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x7a10bc` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1133 | `0x7a10bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1134 | `0x7a10bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1135 | `0x7a10bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1136 | `0x7a10bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x7a10c0` | **CBRANCH** | `` | `(ram, 0x7a10c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1138 | `0x7a10c2` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1139 | `0x7a10c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1140 | `0x7a10c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x7a10c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 1142 | `0x7a10c7` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(unique, 0x100005e6, 4), (const, 0x1, 4)` | Integer addition |
| 1143 | `0x7a10c7` | **CAST** | `(unique, 0x100005e6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1144 | `0x7a10c7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x7a10c8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1146 | `0x7a10cb` | **CBRANCH** | `` | `(ram, 0x7a10ae, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1147 | `0x7a10cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1148 | `0x7a10cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x7a10d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1150 | `0x7a10d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1151 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x7a10dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1167 | `0x7a10e4` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 1168 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x7a10e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x7a10e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x7a10e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x7a10e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_DIV** | Unsigned integer division |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |