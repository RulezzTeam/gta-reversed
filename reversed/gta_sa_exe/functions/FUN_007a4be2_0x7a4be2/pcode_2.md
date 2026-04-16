_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 784 | `0x7a4edf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 785 | `0x7a4edf` | **PTRSUB** | `(unique, 0x1000044b, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| 786 | `0x7a4edf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000044b, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x7a4ee3` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 788 | `0x7a4ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 789 | `0x7a4ee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x7a4ee6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 791 | `0x7a4ee6` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 792 | `0x7a4ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 793 | `0x7a4ee6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x7a4ee9` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 795 | `0x7a4ee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x7a4ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x7a4eec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 798 | `0x7a4eef` | **CBRANCH** | `` | `(ram, 0x7a4ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 799 | `0x7a4eef` | **COPY** | `(unique, 0x10000573, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 800 | `0x7a4ef1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 801 | `0x7a4ef1` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 802 | `0x7a4ef1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 803 | `0x7a4ef1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x7a4ef4` | **COPY** | `(unique, 0x10000577, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x7a4ef6` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer addition |
| 806 | `0x7a4ef6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x7a4ef6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000573, 4), (unique, 0x10000577, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x7a4ef6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x7a4ef6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x7a4ef9` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 811 | `0x7a4efc` | **CBRANCH** | `` | `(ram, 0x7a4f03, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x7a4efe` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 813 | `0x7a4f01` | **CBRANCH** | `` | `(ram, 0x7a4f36, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x7a4f03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 815 | `0x7a4f06` | **CBRANCH** | `` | `(ram, 0x7a4f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 816 | `0x7a4f13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79dfaf, 8)` | Direct function call |
| 817 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7a4f13` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7a4f13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7a4f13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7a4f13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x7a4f18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 842 | `0x7a4f1a` | **CBRANCH** | `` | `(ram, 0x7a4f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x7a4f1c` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 844 | `0x7a4f1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 845 | `0x7a4f1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x7a4f1f` | **PTRSUB** | `(unique, 0x1000045b, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 847 | `0x7a4f1f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000045b, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 848 | `0x7a4f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 849 | `0x7a4f25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 850 | `0x7a4f28` | **CBRANCH** | `` | `(ram, 0x7a4f2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 851 | `0x7a4f2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 852 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x7a4f2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 876 | `0x7a4f2c` | **BRANCH** | `` | `(ram, 0x7a4f36, 1)` | Unconditional jump to target address |
| | | | | | |
| 877 | `0x7a4f2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 878 | `0x7a4f30` | **CBRANCH** | `` | `(ram, 0x7a52ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 879 | `0x7a4f36` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 880 | `0x7a4f36` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 881 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x7a4f36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 905 | `0x7a4f3c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 906 | `0x7a4f3f` | **CBRANCH** | `` | `(ram, 0x7a4edc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 907 | `0x7a4f41` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 908 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x7a4f41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 931 | `0x7a4f43` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 932 | `0x7a4f45` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 933 | `0x7a4f4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 934 | `0x7a4f4b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x7a4f4b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x7a4f4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x7a4f4b` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 938 | `0x7a4f4b` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x1000067f, 4), (register, 0x0, 4)` | Integer addition |
| 939 | `0x7a4f4b` | **CAST** | `(unique, 0x1000067f, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| 940 | `0x7a4f4b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x7a4f4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 942 | `0x7a4f51` | **CBRANCH** | `` | `(ram, 0x7a4f61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 943 | `0x7a4f53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 944 | `0x7a4f53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 945 | `0x7a4f53` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 946 | `0x7a4f53` | **PTRSUB** | `(unique, 0x10000514, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 947 | `0x7a4f53` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x10000687, 4), (unique, 0x10000510, 4)` | Integer addition |
| 948 | `0x7a4f53` | **CAST** | `(unique, 0x10000687, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| 949 | `0x7a4f53` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x7a4f57` | **CBRANCH** | `` | `(ram, 0x7a52ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 951 | `0x7a4f5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 952 | `0x7a4f5f` | **CBRANCH** | `` | `(ram, 0x7a4f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 953 | `0x7a4f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 954 | `0x7a4f61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 955 | `0x7a4f61` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 956 | `0x7a4f61` | **PTRSUB** | `(unique, 0x10000524, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 957 | `0x7a4f61` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(unique, 0x1000068f, 4), (unique, 0x10000520, 4)` | Integer addition |
| 958 | `0x7a4f61` | **CAST** | `(unique, 0x1000068f, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| 959 | `0x7a4f61` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x7a4f65` | **CBRANCH** | `` | `(ram, 0x7a4f6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 961 | `0x7a4f67` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 962 | `0x7a4f68` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 963 | `0x7a4f6b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 964 | `0x7a4f6b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x7a4f6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 966 | `0x7a4f6e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 967 | `0x7a4f71` | **CBRANCH** | `` | `(ram, 0x7a4f4b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 968 | `0x7a4f75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 969 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x7a4f75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x7a4f75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x7a4f75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x7a4f75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 993 | `0x7a4f7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 994 | `0x7a4f7d` | **CBRANCH** | `` | `(ram, 0x7a4f88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 995 | `0x7a4f81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 996 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x7a4f81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x7a4f81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x7a4f81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x7a4f81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1020 | `0x7a4f86` | **BRANCH** | `` | `(ram, 0x7a4f8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1021 | `0x7a4f88` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1022 | `0x7a4f8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1023 | `0x7a4f8a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x7a4f8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1047 | `0x7a4f8f` | **CBRANCH** | `` | `(ram, 0x7a5315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x7a4f98` | **INT_MULT** | `(unique, 0x100001fa, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 1049 | `0x7a4f9c` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 1050 | `0x7a4fa2` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf1000000, 4)` | Bitwise OR |
| | | | | | |
| 1051 | `0x7a4fab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x1c, 4), (unique, 0x10000...` | Direct function call |
| 1052 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x7a4fab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x7a4fab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x7a4fab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x7a4fab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1076 | `0x7a4fb0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000697, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1077 | `0x7a4fb0` | **CAST** | `(unique, 0x10000697, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1078 | `0x7a4fb5` | **CBRANCH** | `` | `(ram, 0x7a52bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x7a4fc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| 1080 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x7a4fc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1104 | `0x7a4fc6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000069b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1105 | `0x7a4fc6` | **CAST** | `(unique, 0x1000069b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1106 | `0x7a4fc8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1107 | `0x7a4fcb` | **CBRANCH** | `` | `(ram, 0x7a52bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1108 | `0x7a4fd4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x7a4fd8` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 1110 | `0x7a4fdb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1111 | `0x7a4fdf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1112 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x7a4fe2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1136 | `0x7a4fe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1137 | `0x7a4fe5` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Integer addition |
| 1138 | `0x7a4fe5` | **PTRSUB** | `(unique, 0x10000534, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7a4fe5` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x1000069f, 4), (unique, 0x10000530, 4)` | Integer addition |
| 1140 | `0x7a4fe5` | **CAST** | `(unique, 0x1000069f, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| 1141 | `0x7a4fe5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x7a4fe9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1143 | `0x7a4fec` | **CBRANCH** | `` | `(ram, 0x7a507b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1144 | `0x7a4ffa` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10, 4)` | Integer addition |
| 1145 | `0x7a4ffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1146 | `0x7a4ffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1147 | `0x7a4ffd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 1148 | `0x7a4ffd` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1149 | `0x7a4ffd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1150 | `0x7a4ffd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x7a5000` | **INT_ADD** | `(unique, 0x1000071f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1152 | `0x7a5000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1153 | `0x7a5000` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x7a5003` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1155 | `0x7a5003` | **INT_ADD** | `(unique, 0x10000723, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1156 | `0x7a5003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1157 | `0x7a5003` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000723, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x7a500b` | **INT_ADD** | `(unique, 0x10000727, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1159 | `0x7a500b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1160 | `0x7a500b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000727, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0x7a5012` | **INT_ADD** | `(unique, 0x1000072b, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1162 | `0x7a5012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1163 | `0x7a5012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1164 | `0x7a5015` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1165 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x7a5015` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x7a5015` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x7a5015` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x7a5015` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1189 | `0x7a501a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1190 | `0x7a501d` | **CBRANCH** | `` | `(ram, 0x7a5339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1191 | `0x7a5023` | **INT_ADD** | `(unique, 0x1000072f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1192 | `0x7a5023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1193 | `0x7a5023` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x7a5026` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1195 | `0x7a5026` | **INT_ADD** | `(unique, 0x10000733, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1196 | `0x7a5026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1197 | `0x7a5026` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000733, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x7a5029` | **INT_ADD** | `(unique, 0x10000737, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1199 | `0x7a5029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1200 | `0x7a5029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000737, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1201 | `0x7a502c` | **INT_ADD** | `(unique, 0x1000073b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1202 | `0x7a502c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1203 | `0x7a502c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1204 | `0x7a502f` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1205 | `0x7a502f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1206 | `0x7a502f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0x7a5033` | **INT_ADD** | `(unique, 0x10000743, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 1208 | `0x7a5033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1209 | `0x7a5033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000743, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x7a5039` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1211 | `0x7a5039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1212 | `0x7a5039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1213 | `0x7a503f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1214 | `0x7a5041` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc, 4)` | Integer addition |
| 1215 | `0x7a5041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1216 | `0x7a5041` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x7a5044` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1218 | `0x7a5044` | **CBRANCH** | `` | `(ram, 0x7a5058, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1219 | `0x7a5046` | **INT_ADD** | `(unique, 0x1000074f, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10, 4)` | Integer addition |
| 1220 | `0x7a5046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1221 | `0x7a5046` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x7a5046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1223 | `0x7a5049` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1224 | `0x7a5049` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1225 | `0x7a5049` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x7a504c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1227 | `0x7a504c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1228 | `0x7a504e` | **CBRANCH** | `` | `(ram, 0x7a5052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1229 | `0x7a5050` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1230 | `0x7a5052` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1231 | `0x7a5053` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc, 4)` | Integer addition |
| 1232 | `0x7a5053` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1233 | `0x7a5053` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1234 | `0x7a5053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1235 | `0x7a5056` | **CBRANCH** | `` | `(ram, 0x7a5046, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1236 | `0x7a505b` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer addition |
| 1237 | `0x7a505b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1238 | `0x7a505b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x7a505e` | **INT_ADD** | `(unique, 0x1000075f, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Integer addition |
| 1240 | `0x7a505e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1241 | `0x7a505e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000075f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x7a5067` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 1243 | `0x7a5067` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1244 | `0x7a5067` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1245 | `0x7a5067` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1246 | `0x7a506a` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer addition |
| 1247 | `0x7a506a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1248 | `0x7a506a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1249 | `0x7a5070` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1250 | `0x7a5073` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| 1251 | `0x7a5073` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1252 | `0x7a5073` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1253 | `0x7a5076` | **BRANCH** | `` | `(ram, 0x7a5147, 1)` | Unconditional jump to target address |
| | | | | | |
| 1254 | `0x7a507b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1255 | `0x7a507b` | **PTRSUB** | `(unique, 0x100004ab, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 1256 | `0x7a507b` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(unique, 0x100006a7, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 1257 | `0x7a507b` | **CAST** | `(unique, 0x100006a7, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| 1258 | `0x7a507b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1259 | `0x7a507f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1260 | `0x7a5082` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1261 | `0x7a5085` | **CBRANCH** | `` | `(ram, 0x7a514e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1262 | `0x7a5093` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10, 4)` | Integer addition |
| 1263 | `0x7a5093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1264 | `0x7a5093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x7a5096` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1266 | `0x7a5099` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1267 | `0x7a5099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1268 | `0x7a5099` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x7a509c` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1270 | `0x7a509c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1271 | `0x7a509c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x7a509f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1273 | `0x7a509f` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1274 | `0x7a509f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1275 | `0x7a509f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x7a50a7` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1277 | `0x7a50a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1278 | `0x7a50a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x7a50ae` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1280 | `0x7a50ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1281 | `0x7a50ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1282 | `0x7a50b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1283 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x7a50b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x7a50b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x7a50b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x7a50b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1307 | `0x7a50b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1308 | `0x7a50b9` | **CBRANCH** | `` | `(ram, 0x7a5339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1309 | `0x7a50bf` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1310 | `0x7a50bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1311 | `0x7a50bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x7a50c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1313 | `0x7a50c2` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1314 | `0x7a50c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1315 | `0x7a50c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x7a50c5` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1317 | `0x7a50c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1318 | `0x7a50c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1319 | `0x7a50c8` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1320 | `0x7a50c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1321 | `0x7a50c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1322 | `0x7a50cb` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1323 | `0x7a50cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1324 | `0x7a50cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x7a50ce` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1326 | `0x7a50ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1327 | `0x7a50ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1328 | `0x7a50d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1329 | `0x7a50d5` | **CBRANCH** | `` | `(ram, 0x7a531e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1330 | `0x7a50db` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 1331 | `0x7a50db` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1332 | `0x7a50db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1333 | `0x7a50db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1334 | `0x7a50e1` | **CBRANCH** | `` | `(ram, 0x7a531e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1335 | `0x7a50e7` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 1336 | `0x7a50e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1337 | `0x7a50e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x7a50ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1339 | `0x7a50ed` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1340 | `0x7a50ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1341 | `0x7a50ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1342 | `0x7a50f0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1343 | `0x7a50f4` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1344 | `0x7a50f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1345 | `0x7a50f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1346 | `0x7a50f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1347 | `0x7a50fb` | **CBRANCH** | `` | `(ram, 0x7a511d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1348 | `0x7a50fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1349 | `0x7a5100` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1350 | `0x7a5100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1351 | `0x7a5100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x7a5103` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1353 | `0x7a5103` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1354 | `0x7a5103` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1355 | `0x7a5109` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1356 | `0x7a5109` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1357 | `0x7a510b` | **CBRANCH** | `` | `(ram, 0x7a510f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1358 | `0x7a510d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1359 | `0x7a510f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| 1360 | `0x7a510f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1361 | `0x7a5118` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1362 | `0x7a5118` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1363 | `0x7a5118` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1364 | `0x7a5118` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1365 | `0x7a511b` | **CBRANCH** | `` | `(ram, 0x7a50fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1366 | `0x7a511d` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 1367 | `0x7a511d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1368 | `0x7a511d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x7a511d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x7a5123` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1371 | `0x7a5123` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1372 | `0x7a5123` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x7a5129` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer addition |
| 1374 | `0x7a5129` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1375 | `0x7a5129` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x7a512c` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(register, 0x4, 4), (const, 0x1fc, 4)` | Integer addition |
| 1377 | `0x7a512c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1378 | `0x7a512c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1379 | `0x7a5132` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1380 | `0x7a5132` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1381 | `0x7a5132` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x7a513b` | **INT_ADD** | `(unique, 0x1000070f, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer addition |
| 1383 | `0x7a513b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1384 | `0x7a513b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1385 | `0x7a513e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Integer multiplication |
| 1386 | `0x7a513e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1387 | `0x7a5141` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1388 | `0x7a5144` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1389 | `0x7a5144` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1390 | `0x7a5144` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1391 | `0x7a5144` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1392 | `0x7a5147` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 1393 | `0x7a5147` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1394 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x7a5147` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1418 | `0x7a514a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer addition |
| 1419 | `0x7a514a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1420 | `0x7a514e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer addition |
| 1421 | `0x7a514e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1422 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x7a514e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x7a514e` | **COPY** | `(unique, 0x10000563, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1447 | `0x7a5152` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1448 | `0x7a5156` | **CBRANCH** | `` | `(ram, 0x7a4fe2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1449 | `0x7a515f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1450 | `0x7a5166` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 1451 | `0x7a5169` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1452 | `0x7a516d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1453 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x7a5170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1477 | `0x7a5173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1478 | `0x7a5173` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer addition |
| 1479 | `0x7a5173` | **PTRSUB** | `(unique, 0x10000544, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 1480 | `0x7a5173` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(unique, 0x1000076f, 4), (unique, 0x10000540, 4)` | Integer addition |
| 1481 | `0x7a5173` | **CAST** | `(unique, 0x1000076f, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| 1482 | `0x7a5173` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1483 | `0x7a5177` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1484 | `0x7a517a` | **CBRANCH** | `` | `(ram, 0x7a51c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1485 | `0x7a517c` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1486 | `0x7a517c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1487 | `0x7a517c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1488 | `0x7a5181` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1489 | `0x7a5181` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1490 | `0x7a5181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1491 | `0x7a5181` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1492 | `0x7a5189` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1493 | `0x7a5189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1494 | `0x7a5189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1495 | `0x7a5190` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1496 | `0x7a5190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1497 | `0x7a5190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1498 | `0x7a5193` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1499 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x7a5193` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x7a5193` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x7a5193` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x7a5193` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1523 | `0x7a5198` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1524 | `0x7a519b` | **CBRANCH** | `` | `(ram, 0x7a5339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1525 | `0x7a51a1` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1526 | `0x7a51a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1527 | `0x7a51a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1528 | `0x7a51a4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1529 | `0x7a51a4` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1530 | `0x7a51a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1531 | `0x7a51a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1532 | `0x7a51aa` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1533 | `0x7a51aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1534 | `0x7a51aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x7a51ad` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1536 | `0x7a51ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1537 | `0x7a51ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1538 | `0x7a51b0` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1539 | `0x7a51b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1540 | `0x7a51b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1541 | `0x7a51b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Integer multiplication |
| 1542 | `0x7a51b9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1543 | `0x7a51bc` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(unique, 0x10000563, 4), (const, 0x8, 4)` | Integer addition |
| 1544 | `0x7a51bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1545 | `0x7a51bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1546 | `0x7a51bf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1547 | `0x7a51bf` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1548 | `0x7a51bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1549 | `0x7a51bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1550 | `0x7a51c2` | **BRANCH** | `` | `(ram, 0x7a5210, 1)` | Unconditional jump to target address |
| | | | | | |
| 1551 | `0x7a51c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1552 | `0x7a51c7` | **PTRSUB** | `(unique, 0x100004cb, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 1553 | `0x7a51c7` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(unique, 0x10000777, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 1554 | `0x7a51c7` | **CAST** | `(unique, 0x10000777, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| 1555 | `0x7a51c7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1556 | `0x7a51cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1557 | `0x7a51ce` | **CBRANCH** | `` | `(ram, 0x7a5217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1558 | `0x7a51d0` | **INT_ADD** | `(unique, 0x1000077f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1559 | `0x7a51d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1560 | `0x7a51d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x7a51d5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1562 | `0x7a51d5` | **INT_ADD** | `(unique, 0x10000783, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1563 | `0x7a51d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1564 | `0x7a51d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1565 | `0x7a51dd` | **INT_ADD** | `(unique, 0x10000787, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1566 | `0x7a51dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1567 | `0x7a51dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1568 | `0x7a51e4` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1569 | `0x7a51e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1570 | `0x7a51e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x7a51e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1572 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x7a51e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x7a51e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)