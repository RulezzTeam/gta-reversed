_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 783 | `0x6b7748` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 784 | `0x6b7753` | **CBRANCH** | `` | `(ram, 0x6b77bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x6b7759` | **INT_ADD** | `(unique, 0x10000b39, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 786 | `0x6b7759` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 787 | `0x6b7759` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x6b775f` | **FLOAT_MULT** | `(unique, 0x10000316, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 789 | `0x6b7765` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000180, 4), (unique, 0x10000316, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 790 | `0x6b776c` | **CBRANCH** | `` | `(ram, 0x6b77bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x6b7772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 792 | `0x6b7774` | **CBRANCH** | `` | `(ram, 0x6b779e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x6b7776` | **INT_ADD** | `(unique, 0x10000b59, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 794 | `0x6b7776` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x6b7776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x6b7779` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 797 | `0x6b7784` | **CBRANCH** | `` | `(ram, 0x6b7821, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x6b778a` | **INT_ADD** | `(unique, 0x10000b5d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 799 | `0x6b778a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 800 | `0x6b778a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x6b778d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 802 | `0x6b778d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 803 | `0x6b7795` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 804 | `0x6b7798` | **CBRANCH** | `` | `(ram, 0x6b7821, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x6b779e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 806 | `0x6b77a0` | **INT_ADD** | `(unique, 0x10000b61, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 807 | `0x6b77a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x6b77a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x6b77af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 810 | `0x6b77af` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6b77af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6b77af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6b77af` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6b77af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6b77af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6b77af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 827 | `0x6b77bb` | **BRANCH** | `` | `(ram, 0x6b7821, 1)` | Unconditional jump to target address |
| | | | | | |
| 828 | `0x6b77c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 829 | `0x6b77c3` | **CBRANCH** | `` | `(ram, 0x6b77e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 830 | `0x6b77c9` | **INT_ADD** | `(unique, 0x10000b3d, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 831 | `0x6b77c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 832 | `0x6b77c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x6b77cf` | **FLOAT_MULT** | `(unique, 0x1000034e, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 834 | `0x6b77d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (unique, 0x1000034e, 4)` | Floating-point less-than |
| | | | | | |
| 835 | `0x6b77dc` | **CBRANCH** | `` | `(ram, 0x6b77e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x6b77de` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 837 | `0x6b77e6` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x6b77e6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x6b77e6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x6b77e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 855 | `0x6b77ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 856 | `0x6b77f1` | **CBRANCH** | `` | `(ram, 0x6b7806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x6b77f3` | **INT_ADD** | `(unique, 0x10000b45, 4)` | `(unique, 0x10000b41, 4), (const, 0x1c, 4)` | Integer addition |
| 858 | `0x6b77f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 859 | `0x6b77f3` | **CAST** | `(unique, 0x10000b41, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 860 | `0x6b77f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x6b77f6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 862 | `0x6b7801` | **CBRANCH** | `` | `(ram, 0x6b7806, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x6b7803` | **INT_ADD** | `(unique, 0x10000b4d, 4)` | `(unique, 0x10000b49, 4), (const, 0x1c, 4)` | Integer addition |
| 864 | `0x6b7803` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 865 | `0x6b7803` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6b7803` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6b7803` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1695, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6b7803` | **CAST** | `(unique, 0x10000b49, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 869 | `0x6b7803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x6b7806` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x6b7806` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x6b7806` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 873 | `0x6b780a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 874 | `0x6b780c` | **CBRANCH** | `` | `(ram, 0x6b7821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 875 | `0x6b780e` | **INT_ADD** | `(unique, 0x10000b51, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 876 | `0x6b780e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 877 | `0x6b780e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 878 | `0x6b7811` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 879 | `0x6b781c` | **CBRANCH** | `` | `(ram, 0x6b7821, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x6b781e` | **INT_ADD** | `(unique, 0x10000b55, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 881 | `0x6b781e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 882 | `0x6b781e` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6b781e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6b781e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6b781e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 886 | `0x6b7821` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x6b7821` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x6b7821` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x6b7821` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 906 | `0x6b7825` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 907 | `0x6b7827` | **CBRANCH** | `` | `(ram, 0x6b7860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x6b782f` | **FLOAT_MULT** | `(unique, 0x1000095c, 4)` | `(ram, 0xb7cb58, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 909 | `0x6b7835` | **INT_ADD** | `(unique, 0x10000b85, 4)` | `(unique, 0x10000b81, 4), (const, 0x1c, 4)` | Integer addition |
| 910 | `0x6b7835` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 911 | `0x6b7835` | **FLOAT_MULT** | `(unique, 0x10000960, 4)` | `(unique, 0x1000095c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 912 | `0x6b7835` | **CAST** | `(unique, 0x10000b81, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Type cast without changing bit representation |
| 913 | `0x6b7835` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x6b7838` | **INT_ADD** | `(unique, 0x10000b8d, 4)` | `(unique, 0x10000b89, 4), (const, 0x18, 4)` | Integer addition |
| 915 | `0x6b7838` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 916 | `0x6b7838` | **FLOAT_ADD** | `(unique, 0x10000964, 4)` | `(unique, 0x10000960, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 917 | `0x6b7838` | **CAST** | `(unique, 0x10000b89, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Type cast without changing bit representation |
| 918 | `0x6b7838` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x6b7841` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000964, 4)` | Floating-point less-than |
| | | | | | |
| 920 | `0x6b7848` | **CBRANCH** | `` | `(ram, 0x6b7852, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 921 | `0x6b784c` | **COPY** | `(unique, 0x10000974, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 922 | `0x6b7852` | **MULTIEQUAL** | `(unique, 0x10000968, 4)` | `(unique, 0x10000964, 4), (unique, 0x10000974, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 923 | `0x6b7858` | **FLOAT_SUB** | `(unique, 0x1000096c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000968, 4)` | Floating-point subtraction |
| | | | | | |
| 924 | `0x6b7860` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x1000096c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 925 | `0x6b7864` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 926 | `0x6b7866` | **CBRANCH** | `` | `(ram, 0x6b7899, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 927 | `0x6b786e` | **FLOAT_MULT** | `(unique, 0x1000098e, 4)` | `(ram, 0xb7cb58, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 928 | `0x6b7874` | **INT_ADD** | `(unique, 0x10000b91, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c, 4)` | Integer addition |
| 929 | `0x6b7874` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 930 | `0x6b7874` | **FLOAT_MULT** | `(unique, 0x10000992, 4)` | `(unique, 0x1000098e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 931 | `0x6b7874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x6b7877` | **INT_ADD** | `(unique, 0x10000b95, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18, 4)` | Integer addition |
| 933 | `0x6b7877` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 934 | `0x6b7877` | **FLOAT_ADD** | `(unique, 0x10000996, 4)` | `(unique, 0x10000992, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 935 | `0x6b7877` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x6b787e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x10000996, 4)` | Floating-point less-than |
| | | | | | |
| 937 | `0x6b7885` | **CBRANCH** | `` | `(ram, 0x6b788d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 938 | `0x6b7885` | **COPY** | `(unique, 0x10000a8d, 4)` | `(unique, 0x10000996, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 939 | `0x6b7889` | **COPY** | `(unique, 0x10000a91, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 940 | `0x6b788d` | **MULTIEQUAL** | `(unique, 0x1000099a, 4)` | `(unique, 0x10000a8d, 4), (unique, 0x10000a91, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 941 | `0x6b7891` | **FLOAT_SUB** | `(unique, 0x1000099e, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x1000099a, 4)` | Floating-point subtraction |
| | | | | | |
| 942 | `0x6b7899` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x1000099e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 943 | `0x6b789d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 944 | `0x6b789f` | **CBRANCH** | `` | `(ram, 0x6b78d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x6b78a7` | **FLOAT_MULT** | `(unique, 0x100009c0, 4)` | `(ram, 0xb7cb58, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 946 | `0x6b78ad` | **INT_ADD** | `(unique, 0x10000b99, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c, 4)` | Integer addition |
| 947 | `0x6b78ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 948 | `0x6b78ad` | **FLOAT_MULT** | `(unique, 0x100009c4, 4)` | `(unique, 0x100009c0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 949 | `0x6b78ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x6b78b0` | **INT_ADD** | `(unique, 0x10000b9d, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18, 4)` | Integer addition |
| 951 | `0x6b78b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x6b78b0` | **FLOAT_ADD** | `(unique, 0x100009c8, 4)` | `(unique, 0x100009c4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 953 | `0x6b78b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x6b78b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x100009c8, 4)` | Floating-point less-than |
| | | | | | |
| 955 | `0x6b78be` | **CBRANCH** | `` | `(ram, 0x6b78c6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 956 | `0x6b78be` | **COPY** | `(unique, 0x10000a95, 4)` | `(unique, 0x100009c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x6b78c2` | **COPY** | `(unique, 0x10000a99, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x6b78c6` | **MULTIEQUAL** | `(unique, 0x100009cc, 4)` | `(unique, 0x10000a95, 4), (unique, 0x10000a99, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 959 | `0x6b78ca` | **FLOAT_SUB** | `(unique, 0x100009d0, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x100009cc, 4)` | Floating-point subtraction |
| | | | | | |
| 960 | `0x6b78d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 961 | `0x6b78d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x100009d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x6b78d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 963 | `0x6b78dc` | **INT_ADD** | `(unique, 0x10000ba1, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer addition |
| 964 | `0x6b78dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 965 | `0x6b78dc` | **FLOAT_DIV** | `(unique, 0x10000382, 4)` | `(unique, 0x10000ba5, 4), (unique, 0xa900, 4)` | Floating-point division |
| 966 | `0x6b78dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba1, 4)` | Type cast without changing bit representation |
| 967 | `0x6b78dc` | **CAST** | `(unique, 0x10000ba5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x6b78e7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 969 | `0x6b78f2` | **CBRANCH** | `` | `(ram, 0x6b78fe, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 970 | `0x6b78f4` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 971 | `0x6b78fc` | **BRANCH** | `` | `(ram, 0x6b7932, 1)` | Unconditional jump to target address |
| | | | | | |
| 972 | `0x6b790a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000382, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 973 | `0x6b790d` | **CBRANCH** | `` | `(ram, 0x6b7919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 974 | `0x6b790f` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x6b7917` | **BRANCH** | `` | `(ram, 0x6b7932, 1)` | Unconditional jump to target address |
| | | | | | |
| 976 | `0x6b791d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000382, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 977 | `0x6b7928` | **CBRANCH** | `` | `(ram, 0x6b7932, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 978 | `0x6b792a` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 979 | `0x6b7932` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 980 | `0x6b793e` | **CALL** | `(unique, 0x10000ba9, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 981 | `0x6b793e` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6b793e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6b793e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6b793e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6b793e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6b793e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6b793e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6b793e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ba9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x6b7943` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1000 | `0x6b794d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1001 | `0x6b794f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1002 | `0x6b7951` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffee8, 4)` | P-code operation |
| 1003 | `0x6b7951` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1004 | `0x6b7957` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1005 | `0x6b7957` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000bb3, 4)` | P-code operation |
| 1006 | `0x6b7957` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1007 | `0x6b7957` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x6b7957` | **CAST** | `(unique, 0x10000bb3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x6b795a` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1010 | `0x6b795c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 1011 | `0x6b795c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1012 | `0x6b795c` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6b795c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6b795c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6b795c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1016 | `0x6b795f` | **CBRANCH** | `` | `(ram, 0x6b7c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1017 | `0x6b7965` | **INT_ADD** | `(unique, 0x10000bb7, 4)` | `(stack, 0x8, 4), (const, 0x464, 4)` | Integer addition |
| 1018 | `0x6b7965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1019 | `0x6b7965` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x6b796b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1021 | `0x6b796d` | **CBRANCH** | `` | `(ram, 0x6b7c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1022 | `0x6b797f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1023 | `0x6b7982` | **CBRANCH** | `` | `(ram, 0x6b7c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1024 | `0x6b798c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1025 | `0x6b798e` | **LOAD** | `(unique, 0x10000bbf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1026 | `0x6b798e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x6b798e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000bbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x6b7995` | **CBRANCH** | `` | `(ram, 0x6b7b14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x6b799b` | **INT_ADD** | `(unique, 0x10000be3, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x614, 4)` | Integer addition |
| 1030 | `0x6b799b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1031 | `0x6b799b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000be3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x6b79a1` | **INT_ADD** | `(unique, 0x10000be7, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x730, 4)` | Integer addition |
| 1033 | `0x6b79a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1034 | `0x6b79a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000be7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1035 | `0x6b79a7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1036 | `0x6b79a7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1037 | `0x6b79ad` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 1038 | `0x6b79af` | **INT_ADD** | `(unique, 0x10000beb, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x614, 4)` | Integer addition |
| 1039 | `0x6b79af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1040 | `0x6b79af` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6b79af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6b79af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6b79af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000beb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x6b79b5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 1045 | `0x6b79b9` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1046 | `0x6b79bc` | **CBRANCH** | `` | `(ram, 0x6b7a3d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1047 | `0x6b79be` | **INT_ADD** | `(unique, 0x10000bef, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x734, 4)` | Integer addition |
| 1048 | `0x6b79be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1049 | `0x6b79be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1050 | `0x6b79c4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1051 | `0x6b79c4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1052 | `0x6b79cc` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1053 | `0x6b79cf` | **CBRANCH** | `` | `(ram, 0x6b7a3d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1054 | `0x6b79d1` | **INT_ADD** | `(unique, 0x10000bf3, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14, 4)` | Integer addition |
| 1055 | `0x6b79d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1056 | `0x6b79d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x6b79d4` | **INT_ADD** | `(unique, 0x10000bf7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1058 | `0x6b79d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1059 | `0x6b79d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x6b79df` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1061 | `0x6b79e2` | **CBRANCH** | `` | `(ram, 0x6b7a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1062 | `0x6b79e4` | **INT_ADD** | `(unique, 0x10000bfb, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x738, 4)` | Integer addition |
| 1063 | `0x6b79e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1064 | `0x6b79e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x6b79f2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1066 | `0x6b79f5` | **CBRANCH** | `` | `(ram, 0x6b7a0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1067 | `0x6b79f7` | **INT_ADD** | `(unique, 0x10000bff, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x73c, 4)` | Integer addition |
| 1068 | `0x6b79f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1069 | `0x6b79f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x6b7a05` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1071 | `0x6b7a08` | **CBRANCH** | `` | `(ram, 0x6b7a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1072 | `0x6b7a11` | **INT_ADD** | `(unique, 0x10000c2b, 4)` | `(stack, 0x10, 4), (const, 0x2c, 4)` | Integer addition |
| 1073 | `0x6b7a11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1074 | `0x6b7a11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x6b7a14` | **INT_ADD** | `(unique, 0x10000c2f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1076 | `0x6b7a14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1077 | `0x6b7a14` | **FLOAT_SUB** | `(unique, 0x100003ee, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1078 | `0x6b7a14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x6b7a17` | **INT_ADD** | `(unique, 0x10000c33, 4)` | `(stack, 0x10, 4), (const, 0x2c, 4)` | Integer addition |
| 1080 | `0x6b7a17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1081 | `0x6b7a17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x6b7a1a` | **FLOAT_MULT** | `(unique, 0x10000422, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1083 | `0x6b7a22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003ee, 4), (unique, 0x10000422, 4)` | Floating-point less-than |
| | | | | | |
| 1084 | `0x6b7a29` | **CBRANCH** | `` | `(ram, 0x6b7b90, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1085 | `0x6b7a2f` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 1086 | `0x6b7a32` | **INT_ADD** | `(unique, 0x10000c37, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x614, 4)` | Integer addition |
| 1087 | `0x6b7a32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 1088 | `0x6b7a32` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6b7a32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6b7a32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6b7a32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1092 | `0x6b7a38` | **BRANCH** | `` | `(ram, 0x6b7b90, 1)` | Unconditional jump to target address |
| | | | | | |
| 1093 | `0x6b7a3d` | **INT_ADD** | `(unique, 0x10000c03, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x738, 4)` | Integer addition |
| 1094 | `0x6b7a3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1095 | `0x6b7a3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x6b7a43` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1097 | `0x6b7a43` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1098 | `0x6b7a4b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1099 | `0x6b7a4e` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1100 | `0x6b7a50` | **INT_ADD** | `(unique, 0x10000c07, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x73c, 4)` | Integer addition |
| 1101 | `0x6b7a50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1102 | `0x6b7a50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x6b7a56` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1104 | `0x6b7a56` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1105 | `0x6b7a5e` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1106 | `0x6b7a61` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1107 | `0x6b7a63` | **INT_ADD** | `(unique, 0x10000c0b, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14, 4)` | Integer addition |
| 1108 | `0x6b7a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1109 | `0x6b7a63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x6b7a66` | **INT_ADD** | `(unique, 0x10000c0f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1111 | `0x6b7a66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1112 | `0x6b7a66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x6b7a69` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1114 | `0x6b7a74` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1115 | `0x6b7a76` | **INT_ADD** | `(unique, 0x10000c13, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x730, 4)` | Integer addition |
| 1116 | `0x6b7a76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1117 | `0x6b7a76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x6b7a84` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1119 | `0x6b7a87` | **CBRANCH** | `` | `(ram, 0x6b7a9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1120 | `0x6b7a89` | **INT_ADD** | `(unique, 0x10000c17, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x734, 4)` | Integer addition |
| 1121 | `0x6b7a89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1122 | `0x6b7a89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1123 | `0x6b7a97` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1124 | `0x6b7a9a` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1125 | `0x6b7aa3` | **INT_ADD** | `(unique, 0x10000c1b, 4)` | `(stack, 0x10, 4), (const, 0x30, 4)` | Integer addition |
| 1126 | `0x6b7aa3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1127 | `0x6b7aa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x6b7aa6` | **INT_ADD** | `(unique, 0x10000c1f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1129 | `0x6b7aa6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1130 | `0x6b7aa6` | **FLOAT_SUB** | `(unique, 0x1000046a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1131 | `0x6b7aa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x6b7aa9` | **INT_ADD** | `(unique, 0x10000c23, 4)` | `(stack, 0x10, 4), (const, 0x30, 4)` | Integer addition |
| 1133 | `0x6b7aa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1134 | `0x6b7aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x6b7aac` | **FLOAT_MULT** | `(unique, 0x10000472, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1136 | `0x6b7ab2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000472, 4), (unique, 0x1000046a, 4)` | Floating-point less-than |
| | | | | | |
| 1137 | `0x6b7ab9` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1138 | `0x6b7abb` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 1139 | `0x6b7abe` | **INT_ADD** | `(unique, 0x10000c27, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x614, 4)` | Integer addition |
| 1140 | `0x6b7abe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 1141 | `0x6b7abe` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x6b7abe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x6b7abe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x6b7abe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x6b7ac4` | **INT_ADD** | `(unique, 0x10000c3b, 4)` | `(stack, 0x8, 4), (const, 0x4a0, 4)` | Integer addition |
| 1146 | `0x6b7ac4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1147 | `0x6b7ac4` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x6b7ac4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x6b7ac4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x6b7ac4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x6b7ad2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1152 | `0x6b7ad5` | **CBRANCH** | `` | `(ram, 0x6b7bba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1153 | `0x6b7ae7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1154 | `0x6b7aea` | **CBRANCH** | `` | `(ram, 0x6b7bba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1155 | `0x6b7afc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1156 | `0x6b7aff` | **CBRANCH** | `` | `(ram, 0x6b7c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1157 | `0x6b7b0b` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1158 | `0x6b7b0f` | **BRANCH** | `` | `(ram, 0x6b7c16, 1)` | Unconditional jump to target address |
| | | | | | |
| 1159 | `0x6b7b18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1160 | `0x6b7b1a` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1161 | `0x6b7b1c` | **INT_ADD** | `(unique, 0x10000bc3, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7f4, 4)` | Integer addition |
| 1162 | `0x6b7b1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1163 | `0x6b7b1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1164 | `0x6b7b22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1165 | `0x6b7b22` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1166 | `0x6b7b2a` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1167 | `0x6b7b2d` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1168 | `0x6b7b2f` | **INT_ADD** | `(unique, 0x10000bc7, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7f8, 4)` | Integer addition |
| 1169 | `0x6b7b2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1170 | `0x6b7b2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1171 | `0x6b7b35` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1172 | `0x6b7b35` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1173 | `0x6b7b3d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1174 | `0x6b7b40` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1175 | `0x6b7b42` | **INT_ADD** | `(unique, 0x10000bcb, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14, 4)` | Integer addition |
| 1176 | `0x6b7b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1177 | `0x6b7b42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x6b7b45` | **INT_ADD** | `(unique, 0x10000bcf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1179 | `0x6b7b45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1180 | `0x6b7b45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x6b7b50` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1182 | `0x6b7b53` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1183 | `0x6b7b59` | **INT_ADD** | `(unique, 0x10000bd3, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7fc, 4)` | Integer addition |
| 1184 | `0x6b7b59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1185 | `0x6b7b59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x6b7b67` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1187 | `0x6b7b6a` | **CBRANCH** | `` | `(ram, 0x6b7b83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1188 | `0x6b7b6c` | **INT_ADD** | `(unique, 0x10000bd7, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x800, 4)` | Integer addition |
| 1189 | `0x6b7b6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1190 | `0x6b7b6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1191 | `0x6b7b7a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1192 | `0x6b7b7d` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1193 | `0x6b7b8a` | **INT_ADD** | `(unique, 0x10000bdb, 4)` | `(stack, 0x10, 4), (const, 0x2c, 4)` | Integer addition |
| 1194 | `0x6b7b8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1195 | `0x6b7b8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1196 | `0x6b7b8d` | **INT_ADD** | `(unique, 0x10000bdf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1197 | `0x6b7b8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1198 | `0x6b7b8d` | **FLOAT_SUB** | `(unique, 0x1000040e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1199 | `0x6b7b8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1200 | `0x6b7b90` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e19999a, 4), (unique, 0x10000406, 4)` | Floating-point less-than-or-equal |
| 1201 | `0x6b7b90` | **MULTIEQUAL** | `(unique, 0x10000406, 4)` | `(unique, 0x100003ee, 4), (unique, 0x100003ee, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x6b7b90` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x6b7b90` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x6b7b90` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1205 | `0x6b7b9b` | **CBRANCH** | `` | `(ram, 0x6b7ac4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1206 | `0x6b7bad` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3e800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1207 | `0x6b7bb0` | **CBRANCH** | `` | `(ram, 0x6b7c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1208 | `0x6b7bb2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1209 | `0x6b7bb8` | **BRANCH** | `` | `(ram, 0x6b7c12, 1)` | Unconditional jump to target address |
| | | | | | |
| 1210 | `0x6b7bba` | **INT_ADD** | `(unique, 0x10000c3f, 4)` | `(stack, 0x8, 4), (const, 0x49c, 4)` | Integer addition |
| 1211 | `0x6b7bba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1212 | `0x6b7bba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1213 | `0x6b7bc8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1214 | `0x6b7bcb` | **CBRANCH** | `` | `(ram, 0x6b7c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1215 | `0x6b7bd1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1216 | `0x6b7bd1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1217 | `0x6b7bd9` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1218 | `0x6b7bdc` | **CBRANCH** | `` | `(ram, 0x6b7c16, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1219 | `0x6b7bde` | **INT_ADD** | `(unique, 0x10000c43, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer addition |
| 1220 | `0x6b7bde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1221 | `0x6b7bde` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x6b7be4` | **INT_ADD** | `(unique, 0x10000c47, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 1223 | `0x6b7be4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1224 | `0x6b7be4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x6b7bea` | **FLOAT_MULT** | `(unique, 0x10000502, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1226 | `0x6b7bf6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (unique, 0x10000502, 4)` | Floating-point less-than |
| | | | | | |
| 1227 | `0x6b7bf9` | **CBRANCH** | `` | `(ram, 0x6b7c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1228 | `0x6b7bff` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbe99999a, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1229 | `0x6b7c0a` | **CBRANCH** | `` | `(ram, 0x6b7c16, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1230 | `0x6b7c0c` | **COPY** | `(register, 0x4, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1231 | `0x6b7c16` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x6b7c16` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x6b7c16` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x6b7c16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1235 | `0x6b7c1a` | **FLOAT_ABS** | `(unique, 0x1000051e, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Floating-point absolute value |
| | | | | | |
| 1236 | `0x6b7c24` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x1000051e, 4)` | Floating-point less-than |
| | | | | | |
| 1237 | `0x6b7c27` | **CBRANCH** | `` | `(ram, 0x6b7c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1238 | `0x6b7c29` | **FLOAT_SUB** | `(unique, 0x10000522, 4)` | `(unique, 0x1000051e, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 1239 | `0x6b7c3b` | **FLOAT_DIV** | `(unique, 0x1000052a, 4)` | `(unique, 0x10000522, 4), (const, 0x3e851eb8, 4)` | Floating-point division |
| | | | | | |
| 1240 | `0x6b7c3d` | **FLOAT_SUB** | `(unique, 0x10000532, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000052a, 4)` | Floating-point subtraction |
| | | | | | |
| 1241 | `0x6b7c4d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000532, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1242 | `0x6b7c50` | **CBRANCH** | `` | `(ram, 0x6b7c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1243 | `0x6b7c54` | **COPY** | `(unique, 0x1000054a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1244 | `0x6b7c5a` | **MULTIEQUAL** | `(unique, 0x1000053e, 4)` | `(unique, 0x10000532, 4), (unique, 0x1000054a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x6b7c5a` | **FLOAT_MULT** | `(unique, 0x10000542, 4)` | `(unique, 0x1000053e, 4), (stack, 0xfffffffffffffeec, 4)` | Floating-point multiplication |
| | | | | | |
| 1246 | `0x6b7c62` | **BRANCH** | `` | `(ram, 0x6b7c7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1247 | `0x6b7c68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1248 | `0x6b7c6a` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1249 | `0x6b7c72` | **CBRANCH** | `` | `(ram, 0x6b7c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1250 | `0x6b7c74` | **INT_ADD** | `(unique, 0x10000bbb, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x614, 4)` | Integer addition |
| 1251 | `0x6b7c74` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1252 | `0x6b7c74` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 1253 | `0x6b7c74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1254 | `0x6b7c74` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6b7c74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6b7c74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6b7c74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1258 | `0x6b7c7b` | **BRANCH** | `` | `(ram, 0x6b7c7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1259 | `0x6b7c7f` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x6b7c7f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x6b7c7f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x6b7c7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x10000542, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1263 | `0x6b7c83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1264 | `0x6b7c85` | **CBRANCH** | `` | `(ram, 0x6b7cb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1265 | `0x6b7c93` | **CALL** | `(unique, 0x10000c4b, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 1266 | `0x6b7c93` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x6b7c93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x6b7c93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x6b7c93` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x6b7c93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x6b7c93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x6b7c93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x6b7c93` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c4b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1284 | `0x6b7c98` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1285 | `0x6b7c9e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1286 | `0x6b7ca0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffeec, 4)` | P-code operation |
| 1287 | `0x6b7ca0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1288 | `0x6b7ca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1289 | `0x6b7ca6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000c55, 4)` | P-code operation |
| 1290 | `0x6b7ca6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1291 | `0x6b7ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1292 | `0x6b7ca6` | **CAST** | `(unique, 0x10000c55, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0x6b7ca9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1294 | `0x6b7cab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 1295 | `0x6b7cab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1296 | `0x6b7cab` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6b7cab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6b7cab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x6b7cab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1300 | `0x6b7cae` | **BRANCH** | `` | `(ram, 0x6b7cb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1301 | `0x6b7cb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1302 | `0x6b7cb0` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x6b7cb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x6b7cb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6b7cb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1306 | `0x6b7cb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1307 | `0x6b7cb7` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x6b7cb7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x6b7cb7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x6b7cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x6b7cb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1325 | `0x6b7cba` | **FLOAT_ABS** | `(unique, 0x1000057a, 4)` | `(unique, 0x10000c59, 4)` | Floating-point absolute value |
| 1326 | `0x6b7cba` | **CAST** | `(unique, 0x10000c59, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1327 | `0x6b7cc4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f0f5c29, 4), (unique, 0x1000057a, 4)` | Floating-point less-than |
| | | | | | |
| 1328 | `0x6b7cc7` | **CBRANCH** | `` | `(ram, 0x6b7d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1329 | `0x6b7ccd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1330 | `0x6b7ccf` | **CBRANCH** | `` | `(ram, 0x6b7d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1331 | `0x6b7cd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1332 | `0x6b7cd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1333 | `0x6b7cd4` | **FLOAT_ABS** | `(unique, 0x1000058a, 4)` | `(unique, 0x10000c5d, 4)` | Floating-point absolute value |
| 1334 | `0x6b7cd4` | **CAST** | `(unique, 0x10000c5d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1335 | `0x6b7cde` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000058a, 4), (const, 0x3f0f5c29, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1336 | `0x6b7ce1` | **CBRANCH** | `` | `(ram, 0x6b7cf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1337 | `0x6b7ce9` | **COPY** | `(unique, 0x1000059a, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1338 | `0x6b7ce9` | **COPY** | `(unique, 0x10000626, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1339 | `0x6b7cef` | **BRANCH** | `` | `(ram, 0x6b7d50, 1)` | Unconditional jump to target address |
| | | | | | |
| 1340 | `0x6b7cf1` | **LOAD** | `(unique, 0x10000c61, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1341 | `0x6b7cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x6b7cf1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1343 | `0x6b7cf4` | **LOAD** | `(unique, 0x10000c65, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1344 | `0x6b7cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1345 | `0x6b7cf4` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000c65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x6b7cff` | **FLOAT_MULT** | `(unique, 0x10000606, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1347 | `0x6b7d05` | **FLOAT_MULT** | `(unique, 0x100005e2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1348 | `0x6b7d07` | **FLOAT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x100005e2, 4), (unique, 0x10000606, 4)` | Floating-point addition |
| | | | | | |
| 1349 | `0x6b7d09` | **FLOAT_SQRT** | `(unique, 0x100005ee, 4)` | `(unique, 0x100005e6, 4)` | Floating-point square root |
| | | | | | |
| 1350 | `0x6b7d13` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005ee, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1351 | `0x6b7d16` | **CBRANCH** | `` | `(ram, 0x6b7d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1352 | `0x6b7d1e` | **FLOAT_DIV** | `(unique, 0x100005f6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100005ee, 4)` | Floating-point division |
| | | | | | |
| 1353 | `0x6b7d26` | **FLOAT_MULT** | `(unique, 0x100005d2, 4)` | `(unique, 0xa900, 4), (unique, 0x100005f6, 4)` | Floating-point multiplication |
| | | | | | |
| 1354 | `0x6b7d2a` | **FLOAT_ABS** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4)` | Floating-point absolute value |
| | | | | | |
| 1355 | `0x6b7d30` | **FLOAT_MULT** | `(unique, 0x10000652, 4)` | `(unique, 0x100005f6, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 1356 | `0x6b7d34` | **FLOAT_ABS** | `(unique, 0x1000064e, 4)` | `(unique, 0x10000652, 4)` | Floating-point absolute value |
| | | | | | |
| 1357 | `0x6b7d36` | **BRANCH** | `` | `(ram, 0x6b7d50, 1)` | Unconditional jump to target address |
| | | | | | |
| 1358 | `0x6b7d3a` | **FLOAT_ABS** | `(unique, 0x100005ba, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 1359 | `0x6b7d40` | **FLOAT_ABS** | `(unique, 0x10000646, 4)` | `(unique, 0x17200, 4)` | Floating-point absolute value |
| | | | | | |
| 1360 | `0x6b7d42` | **BRANCH** | `` | `(ram, 0x6b7d50, 1)` | Unconditional jump to target address |
| | | | | | |
| 1361 | `0x6b7d4a` | **COPY** | `(unique, 0x100005ae, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1362 | `0x6b7d4a` | **COPY** | `(unique, 0x10000642, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1363 | `0x6b7d50` | **MULTIEQUAL** | `(unique, 0x1000059e, 4)` | `(unique, 0x1000059a, 4), (unique, 0x100005d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x6b7d50` | **MULTIEQUAL** | `(unique, 0x1000062a, 4)` | `(unique, 0x10000626, 4), (unique, 0x1000064e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1365 | `0x6b7d56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1366 | `0x6b7d58` | **FLOAT_MULT** | `(unique, 0x100005a6, 4)` | `(unique, 0x1000059e, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| | | | | | |
| 1367 | `0x6b7d60` | **FLOAT_MULT** | `(unique, 0x1000063a, 4)` | `(unique, 0x1000062a, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| | | | | | |
| 1368 | `0x6b7d68` | **CBRANCH** | `` | `(ram, 0x6b7e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1369 | `0x6b7d72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1370 | `0x6b7d74` | **CBRANCH** | `` | `(ram, 0x6b7d8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x6b7d74` | **COPY** | `(unique, 0x10000a81, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1372 | `0x6b7d76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1373 | `0x6b7d78` | **INT_ADD** | `(unique, 0x10000c69, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1374 | `0x6b7d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1375 | `0x6b7d78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x6b7d82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1377 | `0x6b7d82` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x6b7d82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x6b7d82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x6b7d82` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x6b7d82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x6b7d82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x6b7d82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1394 | `0x6b7d8c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000a81, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x6b7d8c` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x6b7d8c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x6b7d8c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x6b7d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1412 | `0x6b7d90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1413 | `0x6b7d92` | **CBRANCH** | `` | `(ram, 0x6b7daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1414 | `0x6b7d92` | **COPY** | `(unique, 0x10000a85, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1415 | `0x6b7d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1416 | `0x6b7d96` | **INT_ADD** | `(unique, 0x10000c6d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1417 | `0x6b7d96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1418 | `0x6b7d96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x6b7da0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1420 | `0x6b7da0` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x6b7da0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x6b7da0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x6b7da0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x6b7da0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6b7da0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6b7da0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1437 | `0x6b7daa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1438 | `0x6b7daa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a85, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x6b7daa` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x6b7daa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x6b7daa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x6b7daa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x6b7daa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1457 | `0x6b7dad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c71, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1458 | `0x6b7dad` | **CAST** | `(unique, 0x10000c71, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1459 | `0x6b7db8` | **CBRANCH** | `` | `(ram, 0x6b7de2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1460 | `0x6b7dbe` | **INT_ADD** | `(unique, 0x10000c8d, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 1461 | `0x6b7dbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1462 | `0x6b7dbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1463 | `0x6b7dc1` | **INT_ADD** | `(unique, 0x10000c91, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1464 | `0x6b7dc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1465 | `0x6b7dc1` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x6b7dc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x6b7dc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x6b7dc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1469 | `0x6b7dc4` | **INT_ADD** | `(unique, 0x10000c95, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1470 | `0x6b7dc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1471 | `0x6b7dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1472 | `0x6b7dc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1473 | `0x6b7dc7` | **FLOAT_MULT** | `(unique, 0x10000696, 4)` | `(unique, 0xa900, 4), (unique, 0x10000c99, 4)` | Floating-point multiplication |
| 1474 | `0x6b7dc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1475 | `0x6b7dc7` | **CAST** | `(unique, 0x10000c99, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1476 | `0x6b7dd0` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0x10000696, 4)` | Direct function call |
| 1477 | `0x6b7dd0` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x6b7dd0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x6b7dd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x6b7dd0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)