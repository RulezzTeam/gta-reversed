_Part 2 of 2_ | [Previous part](pcode.md)

---

| 791 | `0x78d697` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 792 | `0x78d699` | **CBRANCH** | `` | `(ram, 0x78d6c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 793 | `0x78d699` | **COPY** | `(unique, 0x100004d5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x78d69b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x78d69b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 796 | `0x78d69e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x78d69e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 798 | `0x78d69e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x78d6a1` | **CBRANCH** | `` | `(ram, 0x78d6c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x78d6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 801 | `0x78d6a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x78d6a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x78d6a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 804 | `0x78d6a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x78d6a9` | **CBRANCH** | `` | `(ram, 0x78d6c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x78d6b1` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(unique, 0x1000057d, 4), (const, 0x1, 4)` | Integer addition |
| 807 | `0x78d6b1` | **CAST** | `(unique, 0x1000057d, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 808 | `0x78d6b1` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x78d6b7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000585, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 810 | `0x78d6b7` | **CAST** | `(unique, 0x10000585, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x78d6bc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 812 | `0x78d6c2` | **CBRANCH** | `` | `(ram, 0x78d687, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 813 | `0x78d6c2` | **COPY** | `(unique, 0x10000425, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x78d6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100004d1, 4), (unique, 0x100004d5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x78d6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 816 | `0x78d6c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Integer equality comparison (==) |
| | | | | | |
| 817 | `0x78d6ca` | **CBRANCH** | `` | `(ram, 0x78d6cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x78d6cc` | **INT_ADD** | `(unique, 0x1000058d, 4)` | `(unique, 0x10000589, 4), (const, 0x1, 4)` | Integer addition |
| 819 | `0x78d6cc` | **CAST** | `(unique, 0x10000589, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 820 | `0x78d6cc` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x78d6cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x78d6cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x78d6cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 824 | `0x78d6d2` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 825 | `0x78d6d5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 826 | `0x78d6d8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 827 | `0x78d6d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 828 | `0x78d6de` | **CBRANCH** | `` | `(ram, 0x78d672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x78d6e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 830 | `0x78d6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x78d6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x78d6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x78d6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x78d6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 835 | `0x78d6e2` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000591, 4)` | Bitwise exclusive OR |
| 836 | `0x78d6e2` | **CAST** | `(unique, 0x10000591, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x78d6e7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 838 | `0x78d6ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 839 | `0x78d6ec` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 840 | `0x78d6f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 841 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x78d6f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x78d6f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x78d6f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x78d6f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 861 | `0x78d6f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 862 | `0x78d6fb` | **CBRANCH** | `` | `(ram, 0x78d957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x78d701` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 864 | `0x78d701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 865 | `0x78d701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x78d704` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 867 | `0x78d704` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 868 | `0x78d704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 869 | `0x78d704` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x78d70d` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 871 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100004cd, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x78d70d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x78d70d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x78d70d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x78d70d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x78d70d` | **COPY** | `(unique, 0x100004cd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 892 | `0x78d718` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 893 | `0x78d71b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| 894 | `0x78d71b` | **CBRANCH** | `` | `(ram, 0x78d820, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 895 | `0x78d724` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000059d, 4), (const, 0x4, 4)` | Integer multiplication |
| 896 | `0x78d724` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(unique, 0x6d00, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 897 | `0x78d724` | **CAST** | `(unique, 0x1000059d, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 898 | `0x78d724` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x78d731` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100005a5, 4), (const, 0x4, 4)` | Integer multiplication |
| 900 | `0x78d731` | **CAST** | `(unique, 0x100005a5, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x78d734` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | Integer subtraction |
| | | | | | |
| 902 | `0x78d737` | **BRANCH** | `` | `(ram, 0x78d73c, 1)` | Unconditional jump to target address |
| | | | | | |
| 903 | `0x78d73c` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(unique, 0x100005a9, 4), (const, 0xffffffff, 4)` | Integer addition |
| 904 | `0x78d73c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x78d73c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x6f00, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x78d73c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x78d73c` | **CAST** | `(unique, 0x100005a9, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 926 | `0x78d73c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x78d742` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 928 | `0x78d748` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 929 | `0x78d748` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 930 | `0x78d74b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100005b1, 4), (const, 0x4, 4)` | Integer multiplication |
| 931 | `0x78d74b` | **INT_ADD** | `(unique, 0x100005b5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 932 | `0x78d74b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 933 | `0x78d74b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 934 | `0x78d74b` | **CAST** | `(unique, 0x100005b1, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 935 | `0x78d74b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x78d74f` | **CBRANCH** | `` | `(ram, 0x78d814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 937 | `0x78d755` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 938 | `0x78d759` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 939 | `0x78d75d` | **CBRANCH** | `` | `(ram, 0x78d7f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 940 | `0x78d75d` | **COPY** | `(unique, 0x10000475, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 941 | `0x78d766` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Integer addition |
| 942 | `0x78d766` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x78d768` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x78d768` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 945 | `0x78d76b` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(register, 0x0, 4), (unique, 0x100005bd, 4)` | Integer addition |
| 946 | `0x78d76b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 947 | `0x78d76b` | **CAST** | `(unique, 0x100005bd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 948 | `0x78d76b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x78d76e` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 950 | `0x78d76e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 951 | `0x78d76e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x78d771` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 953 | `0x78d771` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 954 | `0x78d771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 955 | `0x78d771` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x78d777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 957 | `0x78d779` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 958 | `0x78d779` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 959 | `0x78d779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 960 | `0x78d779` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x78d77c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 962 | `0x78d784` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 963 | `0x78d784` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 964 | `0x78d786` | **CBRANCH** | `` | `(ram, 0x78d7b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 965 | `0x78d78b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 966 | `0x78d78b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 967 | `0x78d78e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 968 | `0x78d78e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 969 | `0x78d78e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 970 | `0x78d791` | **CBRANCH** | `` | `(ram, 0x78d7b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 971 | `0x78d796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 972 | `0x78d796` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 973 | `0x78d799` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 974 | `0x78d799` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 975 | `0x78d799` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 976 | `0x78d79c` | **CBRANCH** | `` | `(ram, 0x78d7b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 977 | `0x78d7a1` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(unique, 0x100005d1, 4), (const, 0x1, 4)` | Integer addition |
| 978 | `0x78d7a1` | **CAST** | `(unique, 0x100005d1, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 979 | `0x78d7a1` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x78d7a7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100005d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 981 | `0x78d7a7` | **CAST** | `(unique, 0x100005d9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x78d7ac` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 983 | `0x78d7af` | **CBRANCH** | `` | `(ram, 0x78d768, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x78d7b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 985 | `0x78d7b4` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| | | | | | |
| 986 | `0x78d7b7` | **CBRANCH** | `` | `(ram, 0x78d814, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 987 | `0x78d7b9` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 988 | `0x78d7c0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 989 | `0x78d7c0` | **COPY** | `(unique, 0x10000431, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 990 | `0x78d7c0` | **COPY** | `(unique, 0x1000047d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 991 | `0x78d7c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x78d7c3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000431, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x78d7c3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000047d, 4), (unique, 0x10000479, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x78d7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x78d7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x78d7c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 997 | `0x78d7cc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100005dd, 4), (const, 0x4, 4)` | Integer multiplication |
| 998 | `0x78d7cc` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(unique, 0x100005e1, 4), (unique, 0x100003c5, 4)` | Integer addition |
| 999 | `0x78d7cc` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x6a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 1000 | `0x78d7cc` | **CAST** | `(unique, 0x100005dd, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 1001 | `0x78d7cc` | **CAST** | `(unique, 0x100005e1, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 1002 | `0x78d7cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1003 | `0x78d7cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1004 | `0x78d7cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1005 | `0x78d7d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 1006 | `0x78d7d4` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(unique, 0x100005e9, 4), (unique, 0x17200, 4)` | Integer addition |
| 1007 | `0x78d7d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1008 | `0x78d7d4` | **CAST** | `(unique, 0x100005e9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1009 | `0x78d7d4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x78d7d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 1011 | `0x78d7e3` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100005f1, 4), ...` | Pointer arithmetic with element-size scaling |
| 1012 | `0x78d7e3` | **CAST** | `(unique, 0x100005f1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1013 | `0x78d7ec` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100005f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x78d7ec` | **CAST** | `(unique, 0x100005f5, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x78d7ee` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(unique, 0x100005f9, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1016 | `0x78d7ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1017 | `0x78d7ee` | **CAST** | `(unique, 0x100005f9, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 1018 | `0x78d7ee` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1019 | `0x78d7f1` | **CBRANCH** | `` | `(ram, 0x78d7c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x78d7f1` | **COPY** | `(unique, 0x10000479, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1021 | `0x78d7f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000475, 4), (unique, 0x10000479, 4)` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x78d7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x78d7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x78d7f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1025 | `0x78d7f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785569, 8)` | Direct function call |
| 1026 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x78d7f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x78d7f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x78d7f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x78d7f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1046 | `0x78d7fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1047 | `0x78d7fc` | **CBRANCH** | `` | `(ram, 0x78d810, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x78d7fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1049 | `0x78d7fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1050 | `0x78d804` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000601, 4), (const, 0x4, 4)` | Integer multiplication |
| 1051 | `0x78d804` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1052 | `0x78d804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1053 | `0x78d804` | **CAST** | `(unique, 0x10000601, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 1054 | `0x78d804` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x78d807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1056 | `0x78d807` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1057 | `0x78d80d` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(unique, 0x10000609, 4), (unique, 0x17200, 4)` | Integer addition |
| 1058 | `0x78d80d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1059 | `0x78d80d` | **CAST** | `(unique, 0x10000609, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 1060 | `0x78d80d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x78d810` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1062 | `0x78d814` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x78d814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1083 | `0x78d81a` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| 1084 | `0x78d81a` | **CBRANCH** | `` | `(ram, 0x78d739, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1085 | `0x78d820` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x78d820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1106 | `0x78d822` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785569, 8)` | Direct function call |
| 1107 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x78d822` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x78d822` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x78d822` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x78d822` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1127 | `0x78d827` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1128 | `0x78d829` | **CBRANCH** | `` | `(ram, 0x78d883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1129 | `0x78d82e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 1130 | `0x78d831` | **CBRANCH** | `` | `(ram, 0x78d83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1131 | `0x78d833` | **LOAD** | `(unique, 0x1000061d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1132 | `0x78d833` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x78d833` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1134 | `0x78d836` | **LOAD** | `(unique, 0x10000621, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1135 | `0x78d836` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x78d836` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x78d839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1138 | `0x78d83b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 1139 | `0x78d83d` | **BRANCH** | `` | `(ram, 0x78d871, 1)` | Unconditional jump to target address |
| | | | | | |
| 1140 | `0x78d84e` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(register, 0x18, 4), (const, 0x60, 4)` | Integer addition |
| 1141 | `0x78d84e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1142 | `0x78d84e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x78d851` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 1144 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x78d851` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x78d851` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x78d851` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x78d851` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1164 | `0x78d859` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 1165 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x78d859` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x78d859` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x78d859` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x78d859` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x78d859` | **PTRSUB** | `(unique, 0x100003f1, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 1186 | `0x78d859` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003f1, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1187 | `0x78d85d` | **LOAD** | `(unique, 0x10000615, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1188 | `0x78d85d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1189 | `0x78d85d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1190 | `0x78d860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1191 | `0x78d862` | **LOAD** | `(unique, 0x10000619, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1192 | `0x78d862` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x78d862` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x78d865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1195 | `0x78d865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1196 | `0x78d868` | **CBRANCH** | `` | `(ram, 0x78d957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1197 | `0x78d86e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1198 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x78d871` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1218 | `0x78d876` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78721d, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| 1219 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x78d876` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x78d876` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x78d876` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x78d876` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1239 | `0x78d87b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1240 | `0x78d87d` | **CBRANCH** | `` | `(ram, 0x78d5ea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1241 | `0x78d883` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(unique, 0x10000625, 4), (const, 0x1, 4)` | Integer addition |
| 1242 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x78d883` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x78d883` | **CAST** | `(unique, 0x10000625, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 1263 | `0x78d883` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1264 | `0x78d889` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1265 | `0x78d88d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1266 | `0x78d890` | **CBRANCH** | `` | `(ram, 0x78d62f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1267 | `0x78d896` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1268 | `0x78d89a` | **CBRANCH** | `` | `(ram, 0x78d5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x78d89a` | **COPY** | `(unique, 0x10000469, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1270 | `0x78d8a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1271 | `0x78d8aa` | **CBRANCH** | `` | `(ram, 0x78d8b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1272 | `0x78d8ac` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x24000001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1273 | `0x78d8b1` | **BRANCH** | `` | `(ram, 0x78d8c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1274 | `0x78d8b6` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 1275 | `0x78d8bb` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Bitwise OR |
| | | | | | |
| 1276 | `0x78d8c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (stack, 0xffffffffffffff84, 4), (cons...` | Direct function call |
| 1277 | `0x78d8c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x78d8c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x78d8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x78d8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x78d8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1298 | `0x78d8c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1299 | `0x78d8c9` | **CBRANCH** | `` | `(ram, 0x78d45d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1300 | `0x78d8d2` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18, 4)` | Integer addition |
| 1301 | `0x78d8d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1302 | `0x78d8d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x78d8d5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1304 | `0x78d8d5` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1305 | `0x78d8d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1306 | `0x78d8d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x78d8de` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 1308 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100004c5, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x78d8de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x78d8de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x78d8de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x78d8de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x78d8de` | **COPY** | `(unique, 0x100004c5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1329 | `0x78d8e3` | **LOAD** | `(unique, 0x10000635, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1330 | `0x78d8e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1331 | `0x78d8e3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1332 | `0x78d8e6` | **LOAD** | `(unique, 0x10000639, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1333 | `0x78d8e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1334 | `0x78d8e6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1335 | `0x78d8e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1336 | `0x78d8eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 1337 | `0x78d8f0` | **LOAD** | `(unique, 0x1000063d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1338 | `0x78d8f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1339 | `0x78d8f0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x78d8f8` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 1341 | `0x78d8fb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 1342 | `0x78d8fb` | **COPY** | `(unique, 0x1000043d, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 1343 | `0x78d8fb` | **COPY** | `(unique, 0x1000048d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1344 | `0x78d8fe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1345 | `0x78d8fe` | **CBRANCH** | `` | `(ram, 0x78d900, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1346 | `0x78d8fe` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1347 | `0x78d8fe` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1348 | `0x78d8fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1349 | `0x78d8fe` | **BRANCH** | `` | `(ram, 0x78d8fe, 1)` | Unconditional jump to target address |
| 1350 | `0x78d8fe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x78d8fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000043d, 4), (unique, 0x10000441, 4)` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x78d8fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000048d, 4), (unique, 0x10000491, 4)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x78d8fe` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1354 | `0x78d8fe` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x78d8fe` | **COPY** | `(unique, 0x10000441, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1356 | `0x78d8fe` | **COPY** | `(unique, 0x10000491, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1357 | `0x78d902` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1358 | `0x78d905` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1359 | `0x78d905` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1360 | `0x78d905` | **COPY** | `(unique, 0x10000485, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1361 | `0x78d909` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1362 | `0x78d909` | **CBRANCH** | `` | `(ram, 0x78d90b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x78d909` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1364 | `0x78d909` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(unique, 0x10000641, 4), (const, 0x1, 4)` | Integer addition |
| 1365 | `0x78d909` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x10000649, 4), (const, 0x1, 4)` | Integer addition |
| 1366 | `0x78d909` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000651, 4)` | Load value from memory address |
| 1367 | `0x78d909` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000655, 4), (unique, 0x12...` | Store value to memory address |
| 1368 | `0x78d909` | **BRANCH** | `` | `(ram, 0x78d909, 1)` | Unconditional jump to target address |
| 1369 | `0x78d909` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x78d909` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000439, 4)` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x78d909` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000485, 4), (unique, 0x10000489, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x78d909` | **COPY** | `(unique, 0x10000439, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1373 | `0x78d909` | **COPY** | `(unique, 0x10000489, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1374 | `0x78d909` | **CAST** | `(unique, 0x10000641, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1375 | `0x78d909` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| 1376 | `0x78d909` | **CAST** | `(unique, 0x10000649, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1377 | `0x78d909` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| 1378 | `0x78d909` | **CAST** | `(unique, 0x10000651, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1379 | `0x78d909` | **CAST** | `(unique, 0x10000655, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1380 | `0x78d90b` | **CBRANCH** | `` | `(ram, 0x78d94f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1381 | `0x78d90d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1382 | `0x78d911` | **CBRANCH** | `` | `(ram, 0x78d931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1383 | `0x78d921` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50, 4)` | Integer addition |
| 1384 | `0x78d921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1385 | `0x78d921` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x78d924` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1387 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x78d924` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x78d924` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x78d924` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x78d924` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1407 | `0x78d929` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1408 | `0x78d92f` | **CBRANCH** | `` | `(ram, 0x78d957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1409 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x78d931` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1429 | `0x78d934` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1430 | `0x78d936` | **CBRANCH** | `` | `(ram, 0x78d94f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1431 | `0x78d93a` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Left bit shift |
| 1432 | `0x78d93a` | **COPY** | `(unique, 0x1000042d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1433 | `0x78d93d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x78d93d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000042d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1435 | `0x78d940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1436 | `0x78d940` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1437 | `0x78d946` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 1438 | `0x78d946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1439 | `0x78d946` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1440 | `0x78d949` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1441 | `0x78d94c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1442 | `0x78d94c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1443 | `0x78d94d` | **CBRANCH** | `` | `(ram, 0x78d93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1444 | `0x78d94f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 1445 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x78d94f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1465 | `0x78d952` | **BRANCH** | `` | `(ram, 0x78d5c8, 1)` | Unconditional jump to target address |
| 1466 | `0x78d952` | **COPY** | `(unique, 0x10000471, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_DIV** | Unsigned integer division |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |