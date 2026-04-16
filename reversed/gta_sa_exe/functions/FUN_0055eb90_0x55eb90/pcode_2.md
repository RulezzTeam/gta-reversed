_Part 2 of 2_ | [Previous part](pcode.md)

---

| 758 | `0x55efa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x55efaf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| | | | | | |
| 760 | `0x55efb4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 761 | `0x55efb9` | **BRANCH** | `` | `(ram, 0x55efe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 762 | `0x55efbb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864cfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x55efc0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 764 | `0x55efc7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 765 | `0x55efcc` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 766 | `0x55efcc` | **COPY** | `(unique, 0x10000380, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 767 | `0x55efcc` | **COPY** | `(unique, 0x1000040c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x55efce` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 769 | `0x55efce` | **CBRANCH** | `` | `(ram, 0x55efd0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 770 | `0x55efce` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 771 | `0x55efce` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 772 | `0x55efce` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 773 | `0x55efce` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 774 | `0x55efce` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 775 | `0x55efce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 776 | `0x55efce` | **CBRANCH** | `` | `(ram, 0x55efce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 777 | `0x55efce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x55efce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000380, 4), (unique, 0x10000384, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x55efce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000040c, 4), (unique, 0x10000410, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x55efce` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x55efce` | **COPY** | `(unique, 0x10000384, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 782 | `0x55efce` | **COPY** | `(unique, 0x10000410, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x55efd0` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 784 | `0x55efd0` | **CBRANCH** | `` | `(ram, 0x55efe8, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 785 | `0x55efd0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 786 | `0x55efd2` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 787 | `0x55efd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 788 | `0x55efd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x55efd8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffcff, 4)` | Bitwise AND |
| | | | | | |
| 790 | `0x55efdd` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 791 | `0x55efe2` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 792 | `0x55efe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 793 | `0x55efe2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x55efe2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x55efec` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 796 | `0x55efec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 797 | `0x55efec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x55eff2` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 799 | `0x55eff5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 800 | `0x55eff7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 801 | `0x55efff` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 802 | `0x55f001` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 803 | `0x55f001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 804 | `0x55f001` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x55f010` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc, 4)` | Left bit shift |
| | | | | | |
| 806 | `0x55f013` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 807 | `0x55f015` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 808 | `0x55f01a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 809 | `0x55f01c` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 810 | `0x55f01c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 811 | `0x55f01c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x55f026` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd, 4)` | Left bit shift |
| | | | | | |
| 813 | `0x55f029` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 814 | `0x55f02b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 815 | `0x55f031` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 816 | `0x55f033` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 817 | `0x55f033` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 818 | `0x55f033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x55f03d` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe, 4)` | Left bit shift |
| | | | | | |
| 820 | `0x55f040` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 821 | `0x55f042` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 822 | `0x55f047` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 823 | `0x55f049` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 824 | `0x55f049` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 825 | `0x55f049` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x55f053` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf, 4)` | Left bit shift |
| | | | | | |
| 827 | `0x55f056` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 828 | `0x55f058` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Bitwise AND |
| | | | | | |
| 829 | `0x55f05e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 830 | `0x55f060` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 831 | `0x55f060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 832 | `0x55f060` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x55f06d` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 834 | `0x55f070` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 835 | `0x55f072` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Bitwise AND |
| | | | | | |
| 836 | `0x55f077` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 837 | `0x55f079` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 838 | `0x55f079` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 839 | `0x55f079` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x55f083` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11, 4)` | Left bit shift |
| | | | | | |
| 841 | `0x55f086` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 842 | `0x55f088` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 843 | `0x55f08e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 844 | `0x55f090` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 845 | `0x55f090` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 846 | `0x55f090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x55f09a` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x12, 4)` | Left bit shift |
| | | | | | |
| 848 | `0x55f09d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 849 | `0x55f09f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000, 4)` | Bitwise AND |
| | | | | | |
| 850 | `0x55f0a4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 851 | `0x55f0a6` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 852 | `0x55f0a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 853 | `0x55f0a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x55f0b0` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x13, 4)` | Left bit shift |
| | | | | | |
| 855 | `0x55f0b3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 856 | `0x55f0b5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80000, 4)` | Bitwise AND |
| | | | | | |
| 857 | `0x55f0bb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 858 | `0x55f0bd` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 859 | `0x55f0bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 860 | `0x55f0bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x55f0ca` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 862 | `0x55f0cd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 863 | `0x55f0cf` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100000, 4)` | Bitwise AND |
| | | | | | |
| 864 | `0x55f0d4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 865 | `0x55f0d6` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 866 | `0x55f0d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 867 | `0x55f0d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x55f0e0` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15, 4)` | Left bit shift |
| | | | | | |
| 869 | `0x55f0e3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 870 | `0x55f0e5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x200000, 4)` | Bitwise AND |
| | | | | | |
| 871 | `0x55f0eb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 872 | `0x55f0ed` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 873 | `0x55f0ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 874 | `0x55f0ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x55f0f7` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16, 4)` | Left bit shift |
| | | | | | |
| 876 | `0x55f0fa` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 877 | `0x55f0fc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400000, 4)` | Bitwise AND |
| | | | | | |
| 878 | `0x55f101` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 879 | `0x55f103` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 880 | `0x55f103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 881 | `0x55f103` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x55f10d` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17, 4)` | Left bit shift |
| | | | | | |
| 883 | `0x55f110` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 884 | `0x55f112` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1800000, 4)` | Bitwise AND |
| | | | | | |
| 885 | `0x55f118` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 886 | `0x55f11a` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 887 | `0x55f11a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 888 | `0x55f11a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x55f127` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19, 4)` | Left bit shift |
| | | | | | |
| 890 | `0x55f12a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 891 | `0x55f12c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6000000, 4)` | Bitwise AND |
| | | | | | |
| 892 | `0x55f131` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 893 | `0x55f133` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 894 | `0x55f133` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 895 | `0x55f133` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x55f13d` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b, 4)` | Left bit shift |
| | | | | | |
| 897 | `0x55f140` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 898 | `0x55f142` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8000000, 4)` | Bitwise AND |
| | | | | | |
| 899 | `0x55f148` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 900 | `0x55f14a` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 901 | `0x55f14a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 902 | `0x55f14a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x55f154` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c, 4)` | Left bit shift |
| | | | | | |
| 904 | `0x55f157` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 905 | `0x55f159` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise AND |
| | | | | | |
| 906 | `0x55f15e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 907 | `0x55f160` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 908 | `0x55f160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 909 | `0x55f160` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x55f16a` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1d, 4)` | Left bit shift |
| | | | | | |
| 911 | `0x55f16d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 912 | `0x55f16f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20000000, 4)` | Bitwise AND |
| | | | | | |
| 913 | `0x55f175` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 914 | `0x55f177` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 915 | `0x55f177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 916 | `0x55f177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x55f181` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 918 | `0x55f184` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 919 | `0x55f186` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 920 | `0x55f18b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 921 | `0x55f18d` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 922 | `0x55f18d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 923 | `0x55f18d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x55f193` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 925 | `0x55f193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 926 | `0x55f193` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x55f19d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 928 | `0x55f1a2` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1f, 4)` | Left bit shift |
| | | | | | |
| 929 | `0x55f1a5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 930 | `0x55f1a7` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 931 | `0x55f1a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 932 | `0x55f1a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x55f1ad` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 934 | `0x55f1ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 935 | `0x55f1ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x55f1b3` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 937 | `0x55f1b7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 938 | `0x55f1ba` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 939 | `0x55f1bc` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 940 | `0x55f1bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 941 | `0x55f1bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 942 | `0x55f1c6` | **INT_MULT** | `(unique, 0x100001e4, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 943 | `0x55f1c8` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x100001e4, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 944 | `0x55f1ca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 945 | `0x55f1cd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 946 | `0x55f1cf` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 947 | `0x55f1cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 948 | `0x55f1cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x55f1d9` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 950 | `0x55f1dc` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 951 | `0x55f1de` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 952 | `0x55f1e1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 953 | `0x55f1e3` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 954 | `0x55f1e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 955 | `0x55f1e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x55f1ed` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 957 | `0x55f1f0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 958 | `0x55f1f2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 959 | `0x55f1f5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 960 | `0x55f1f7` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 961 | `0x55f1f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 962 | `0x55f1f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x55f201` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 964 | `0x55f204` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 965 | `0x55f206` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 966 | `0x55f209` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 967 | `0x55f20b` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 968 | `0x55f20b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 969 | `0x55f20b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0x55f215` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 971 | `0x55f218` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 972 | `0x55f21a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 973 | `0x55f21d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 974 | `0x55f21f` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 975 | `0x55f21f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 976 | `0x55f21f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x55f229` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6, 4)` | Left bit shift |
| | | | | | |
| 978 | `0x55f22c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 979 | `0x55f22e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 980 | `0x55f231` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 981 | `0x55f233` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 982 | `0x55f233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 983 | `0x55f233` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x55f23d` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7, 4)` | Left bit shift |
| | | | | | |
| 985 | `0x55f240` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 986 | `0x55f246` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 987 | `0x55f24c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 988 | `0x55f24e` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 989 | `0x55f24e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 990 | `0x55f24e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x55f258` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 992 | `0x55f25b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 993 | `0x55f25d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 994 | `0x55f262` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 995 | `0x55f264` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 996 | `0x55f264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 997 | `0x55f264` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x55f26e` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9, 4)` | Left bit shift |
| | | | | | |
| 999 | `0x55f271` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1000 | `0x55f273` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 1001 | `0x55f279` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1002 | `0x55f27b` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x7900, 4), (const, 0x98, 4)` | Integer addition |
| 1003 | `0x55f27b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1004 | `0x55f27b` | **COPY** | `(unique, 0x100003b8, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 1005 | `0x55f27b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x55f281` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003b0, 4), (unique, 0x100003b4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000307, 4), (unique, 0x10000307, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x1000030b, 4), (unique, 0x1000030b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000030f, 4), (unique, 0x1000030f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000313, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000317, 4), (unique, 0x10000317, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x1000031b, 4), (unique, 0x1000031b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x1000031f, 4), (unique, 0x1000031f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000323, 4), (unique, 0x10000323, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000327, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x1000032f, 4), (unique, 0x1000032f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000333, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000337, 4), (unique, 0x10000337, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000033b, 4), (unique, 0x1000033b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000033f, 4), (unique, 0x1000033f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000343, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000347, 4), (unique, 0x10000347, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000034b, 4), (unique, 0x1000034b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000034f, 4), (unique, 0x1000034f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000353, 4), (unique, 0x10000353, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000357, 4), (unique, 0x10000357, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000035f, 4), (unique, 0x1000035f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000363, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000367, 4), (unique, 0x10000367, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000036f, 4), (unique, 0x1000036f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000373, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000377, 4), (unique, 0x10000377, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x55f281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000037b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1037 | `0x55f282` | **CALL** | `(unique, 0x1000058c, 4)` | `(ram, 0x536f80, 8), (register, 0x18, 4)` | Direct function call |
| 1038 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x55f282` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x55f282` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x55f282` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x55f295` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x100002ff, 4)` | Direct function call |
| 1070 | `0x55f295` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000367, 4), (const, 0xa22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1071 | `0x55f2a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |