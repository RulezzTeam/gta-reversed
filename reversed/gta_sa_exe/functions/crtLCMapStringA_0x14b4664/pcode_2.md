_Part 2 of 2_ | [Previous part](pcode.md)

---

| 814 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x14b48a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 826 | `0x14b48aa` | **CBRANCH** | `` | `(ram, 0x14b48b5, 1), (unique, 0x100003a7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x14b48ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000617, 4), (stack, 0xfff...` | Store value to memory address |
| 828 | `0x14b48ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x14b48ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x14b48ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x14b48ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x14b48ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x14b48ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x14b48ac` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x14b48ac` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 836 | `0x14b48ac` | **CAST** | `(unique, 0x10000617, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x14b48af` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 838 | `0x14b48af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000061b, 4), (const, 0x14b...` | Store value to memory address |
| 839 | `0x14b48af` | **CALL** | `` | `(ram, 0x14b02bc, 8), (unique, 0x100000aa, 4)` | Direct function call |
| 840 | `0x14b48af` | **LOAD** | `(unique, 0x100000aa, 4)` | `(const, 0x1a1, 4), (unique, 0x1000061f, 4)` | Load value from memory address |
| 841 | `0x14b48af` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x14b48af` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x14b48af` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x14b48af` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x14b48af` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x14b48af` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x14b48af` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x14b48af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x14b48af` | **CAST** | `(unique, 0x1000061b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 861 | `0x14b48af` | **CAST** | `(unique, 0x1000061f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x14b48bc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 863 | `0x14b48bf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x14b48c1` | **COPY** | `(unique, 0x100003ab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x14b48c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 866 | `0x14b48c7` | **CBRANCH** | `` | `(ram, 0x14b48d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 867 | `0x14b48ce` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x8f6ae982, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x14b48d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 869 | `0x14b48d1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 870 | `0x14b48d4` | **CBRANCH** | `` | `(ram, 0x14b48de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 871 | `0x14b48db` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x7370b7ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x14b48de` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 873 | `0x14b48de` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 874 | `0x14b48e1` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x14b48e6, 4)` | Direct copy/assignment of a value |
| 875 | `0x14b48e1` | **CALL** | `(unique, 0x10000623, 4)` | `(ram, 0x14b585d, 8)` | Direct function call |
| 876 | `0x14b48e1` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x14b48e1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x14b48e1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x14b48e1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x14b48e1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x14b48e1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x14b48e1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x14b48e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x14b48e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x14b48ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 895 | `0x14b48ed` | **CBRANCH** | `` | `(ram, 0x14b48f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x14b48ef` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 897 | `0x14b48f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x10000627, 4)` | Integer equality comparison (==) |
| 898 | `0x14b48f6` | **CAST** | `(unique, 0x10000627, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x14b48f9` | **CBRANCH** | `` | `(ram, 0x14b49ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 900 | `0x14b48ff` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 901 | `0x14b4900` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 902 | `0x14b4901` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 903 | `0x14b4905` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000063b, 4)` | Direct copy/assignment of a value |
| 904 | `0x14b4905` | **CAST** | `(unique, 0x1000063b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x14b4909` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000063f, 4)` | Direct copy/assignment of a value |
| 906 | `0x14b4909` | **CAST** | `(unique, 0x1000063f, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x14b490c` | **CALL** | `(unique, 0x10000643, 4)` | `(ram, 0x14b58a0, 8)` | Direct function call |
| 908 | `0x14b490c` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x14b490c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x14b490c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x14b490c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x14b490c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x14b490c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x14b490c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100004f3, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x6600, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x14b490c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x14b490c` | **COPY** | `(unique, 0x100004f3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 926 | `0x14b490c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x14b4917` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 928 | `0x14b4919` | **CBRANCH** | `` | `(ram, 0x14b48ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x14b491b` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 930 | `0x14b491c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 931 | `0x14b491d` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000647, 4)` | Direct copy/assignment of a value |
| 932 | `0x14b491d` | **CAST** | `(unique, 0x10000647, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x14b4921` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000064b, 4)` | Direct copy/assignment of a value |
| 934 | `0x14b4921` | **CAST** | `(unique, 0x1000064b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x14b4924` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 936 | `0x14b4927` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b08518b, 4)` | Indirect (virtual/computed) function call |
| 937 | `0x14b4927` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x14b4927` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x14b4927` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x14b4927` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x14b4927` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x14b4927` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x14b4927` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004f7, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x14b4927` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x14b4927` | **COPY** | `(unique, 0x100004f7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x14b4932` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 956 | `0x14b4934` | **CBRANCH** | `` | `(ram, 0x14b49dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 957 | `0x14b4943` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 958 | `0x14b4943` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 959 | `0x14b4953` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x14b4958, 4)` | Direct copy/assignment of a value |
| 960 | `0x14b4953` | **CALL** | `` | `(ram, 0x14b025c, 8), (register, 0x10, 4), (const, 0x0, 4)...` | Direct function call |
| 961 | `0x14b4953` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x14b4953` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x14b4953` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x14b4953` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x14b4953` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x14b4953` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x14b4953` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x14b4953` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x14b4971` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003af, 4), (const, 0x70, 4)` | Integer equality comparison (==) |
| 979 | `0x14b4971` | **PTRSUB** | `(unique, 0x100003af, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 980 | `0x14b4973` | **CBRANCH** | `` | `(ram, 0x14b4998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 981 | `0x14b4978` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0366, 8), (register, 0x0, 4)` | Direct function call |
| 982 | `0x14b4978` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x14b4978` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x14b4978` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x14b4978` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x14b4978` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x14b4978` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x14b4978` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x14b4978` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 999 | `0x14b4980` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1000 | `0x14b4982` | **CBRANCH** | `` | `(ram, 0x14b49b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1001 | `0x14b4989` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x14b498e, 4)` | Direct copy/assignment of a value |
| 1002 | `0x14b4989` | **CALL** | `` | `(ram, 0x14b025c, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 1003 | `0x14b4989` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x14b4989` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x14b4989` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x14b4989` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x14b4989` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x14b4989` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x14b4989` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x14b4989` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x14b4989` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x14b4989` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x14b4989` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x14b4989` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x14b4989` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x14b4989` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1017 | `0x14b4991` | **COPY** | `(unique, 0x100003ad, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1018 | `0x14b4998` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x14b4998` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x14b4998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x14b4998` | **MULTIEQUAL** | `(unique, 0x100003ac, 1)` | `(unique, 0x100003ab, 1), (unique, 0x100003ad, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1033 | `0x14b49a2` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1034 | `0x14b49a5` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1035 | `0x14b49a8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x14b49ae, 4)` | Direct copy/assignment of a value |
| 1036 | `0x14b49a8` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b08518b, 4)` | Indirect (virtual/computed) function call |
| 1037 | `0x14b49a8` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x14b49a8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x14b49a8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x14b49a8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x14b49a8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x14b49a8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x14b49a8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100004eb, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x14b49a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x14b49a8` | **COPY** | `(unique, 0x100004eb, 4)` | `(unique, 0x1000064f, 4)` | Direct copy/assignment of a value |
| 1055 | `0x14b49a8` | **CAST** | `(unique, 0x1000064f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x14b49b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1057 | `0x14b49b3` | **CBRANCH** | `` | `(ram, 0x14b49b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1058 | `0x14b49b5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x14b49b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x14b49b5` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x14b49b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x14b49b5` | **MULTIEQUAL** | `(unique, 0x100003ae, 1)` | `(unique, 0x100003ab, 1), (unique, 0x100003ac, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1078 | `0x14b49b7` | **BRANCH** | `` | `(ram, 0x14b49df, 1)` | Unconditional jump to target address |
| | | | | | |
| 1079 | `0x14b49c4` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000653, 4)` | Direct copy/assignment of a value |
| 1080 | `0x14b49c4` | **CAST** | `(unique, 0x10000653, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x14b49ca` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x14b49cf, 4)` | Direct copy/assignment of a value |
| 1082 | `0x14b49ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b58a0, 8)` | Direct function call |
| 1083 | `0x14b49ca` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x14b49ca` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x14b49ca` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x14b49ca` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x14b49ca` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x14b49ca` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x14b49ca` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100004e7, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100004ef, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x14b49ca` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x14b49ca` | **COPY** | `(unique, 0x100004e7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1101 | `0x14b49ca` | **COPY** | `(unique, 0x100004ef, 4)` | `(unique, 0x10000657, 4)` | Direct copy/assignment of a value |
| 1102 | `0x14b49ca` | **CAST** | `(unique, 0x10000657, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x14b49d4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1104 | `0x14b49d6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1105 | `0x14b49da` | **BRANCH** | `` | `(ram, 0x14b49df, 1)` | Unconditional jump to target address |
| | | | | | |
| 1106 | `0x14b49df` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x48c00, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x14b49df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x14b49df` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x14b49df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x14b49df` | **MULTIEQUAL** | `(unique, 0x100003aa, 1)` | `(unique, 0x100003ae, 1), (unique, 0x100003ac, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1126 | `0x14b49e2` | **CBRANCH** | `` | `(ram, 0x14b4a07, 1), (unique, 0x100003aa, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1127 | `0x14b49e5` | **CALL** | `` | `(ram, 0x14b02bc, 8), (register, 0x1c, 4)` | Direct function call |
| 1128 | `0x14b49e5` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x14b49e5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x14b49e5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x14b49e5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x14b49e5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x14b49e5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x14b49e5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x14b49e5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1145 | `0x14b49eb` | **BRANCH** | `` | `(ram, 0x14b4a07, 1)` | Unconditional jump to target address |
| | | | | | |
| 1146 | `0x14b49ed` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000062b, 4)` | Direct copy/assignment of a value |
| 1147 | `0x14b49ed` | **CAST** | `(unique, 0x1000062b, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x14b49f0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x14b49f3` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000062f, 4)` | Direct copy/assignment of a value |
| 1150 | `0x14b49f3` | **CAST** | `(unique, 0x1000062f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x14b49f6` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000633, 4)` | Direct copy/assignment of a value |
| 1152 | `0x14b49f6` | **CAST** | `(unique, 0x10000633, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x14b49f9` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000637, 4)` | Direct copy/assignment of a value |
| 1154 | `0x14b49f9` | **CAST** | `(unique, 0x10000637, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x14b49fc` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1156 | `0x14b49ff` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b08518b, 4)` | Indirect (virtual/computed) function call |
| 1157 | `0x14b49ff` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x14b49ff` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x14b49ff` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x14b49ff` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x14b49ff` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x14b49ff` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x14b49ff` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x14b49ff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1174 | `0x14b4a07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1175 | `0x14b4a07` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x14b4a07` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x14b4a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1194 | `0x14b4a0a` | **CBRANCH** | `` | `(ram, 0x14b4a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1195 | `0x14b4a0f` | **CALL** | `` | `(ram, 0x14b02bc, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 1196 | `0x14b4a0f` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x14b4a0f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x14b4a0f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x14b4a0f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x14b4a0f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x14b4a0f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x14b4a0f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x14b4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1213 | `0x14b4a17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1214 | `0x14b4a17` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1215 | `0x14b4a17` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1216 | `0x14b4a17` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1217 | `0x14b4a17` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1218 | `0x14b4a17` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1219 | `0x14b4a17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1220 | `0x14b4a17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1221 | `0x14b4a17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1222 | `0x14b4a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1223 | `0x14b4a1f` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1224 | `0x14b4a1f` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1225 | `0x14b4a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1226 | `0x14b4a1f` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1227 | `0x14b4a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1228 | `0x14b4a1f` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1229 | `0x14b4a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1230 | `0x14b4a1f` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1231 | `0x14b4a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1232 | `0x14b4a1f` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1233 | `0x14b4a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1234 | `0x14b4a1f` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1235 | `0x14b4a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1236 | `0x14b4a1f` | **COPY** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4)` | Direct copy/assignment of a value |
| 1237 | `0x14b4a1f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |