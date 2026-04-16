_Part 2 of 2_ | [Previous part](pcode.md)

---

| 813 | `0x146b39e` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x146b39e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 826 | `0x146b3a1` | **CBRANCH** | `` | `(ram, 0x146b3ac, 1), (unique, 0x100003a7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x146b3a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000617, 4), (stack, 0xfff...` | Store value to memory address |
| 828 | `0x146b3a3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x146b3a3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x146b3a3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x146b3a3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x146b3a3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x146b3a3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x146b3a3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x146b3a3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 836 | `0x146b3a3` | **CAST** | `(unique, 0x10000617, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x146b3a6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 838 | `0x146b3a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000061b, 4), (const, 0x146...` | Store value to memory address |
| 839 | `0x146b3a6` | **CALL** | `` | `(ram, 0x1469d14, 8), (unique, 0x100000aa, 4)` | Direct function call |
| 840 | `0x146b3a6` | **LOAD** | `(unique, 0x100000aa, 4)` | `(const, 0x1a1, 4), (unique, 0x1000061f, 4)` | Load value from memory address |
| 841 | `0x146b3a6` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x146b3a6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x146b3a6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x146b3a6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x146b3a6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x146b3a6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x146b3a6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x146b3a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x146b3a6` | **CAST** | `(unique, 0x1000061b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 861 | `0x146b3a6` | **CAST** | `(unique, 0x1000061f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x146b3b3` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 863 | `0x146b3b6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x146b3b8` | **COPY** | `(unique, 0x100003ab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x146b3bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 866 | `0x146b3be` | **CBRANCH** | `` | `(ram, 0x146b3c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 867 | `0x146b3c5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3ffe181, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x146b3c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 869 | `0x146b3c8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 870 | `0x146b3cb` | **CBRANCH** | `` | `(ram, 0x146b3d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 871 | `0x146b3d2` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0xe80096f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x146b3d5` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 873 | `0x146b3d5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 874 | `0x146b3d8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x146b3dd, 4)` | Direct copy/assignment of a value |
| 875 | `0x146b3d8` | **CALL** | `(unique, 0x10000623, 4)` | `(ram, 0x146eb9a, 8)` | Direct function call |
| 876 | `0x146b3d8` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x146b3d8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x146b3d8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x146b3d8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x146b3d8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x146b3d8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x146b3d8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x146b3d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x146b3d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x146b3e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 895 | `0x146b3e4` | **CBRANCH** | `` | `(ram, 0x146b3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x146b3e6` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 897 | `0x146b3ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x10000627, 4)` | Integer equality comparison (==) |
| 898 | `0x146b3ed` | **CAST** | `(unique, 0x10000627, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x146b3f0` | **CBRANCH** | `` | `(ram, 0x146b4e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 900 | `0x146b3f6` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 901 | `0x146b3f7` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 902 | `0x146b3f8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 903 | `0x146b3fc` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000063b, 4)` | Direct copy/assignment of a value |
| 904 | `0x146b3fc` | **CAST** | `(unique, 0x1000063b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x146b400` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000063f, 4)` | Direct copy/assignment of a value |
| 906 | `0x146b400` | **CAST** | `(unique, 0x1000063f, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x146b403` | **CALL** | `(unique, 0x10000643, 4)` | `(ram, 0x146ebdd, 8)` | Direct function call |
| 908 | `0x146b403` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x146b403` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x146b403` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x146b403` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x146b403` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x146b403` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x146b403` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100004f3, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x6600, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x146b403` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x146b403` | **COPY** | `(unique, 0x100004f3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 926 | `0x146b403` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x146b40e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 928 | `0x146b410` | **CBRANCH** | `` | `(ram, 0x146b3e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x146b412` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 930 | `0x146b413` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 931 | `0x146b414` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000647, 4)` | Direct copy/assignment of a value |
| 932 | `0x146b414` | **CAST** | `(unique, 0x10000647, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x146b418` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000064b, 4)` | Direct copy/assignment of a value |
| 934 | `0x146b418` | **CAST** | `(unique, 0x1000064b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x146b41b` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 936 | `0x146b41e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xd08a00b7, 4)` | Indirect (virtual/computed) function call |
| 937 | `0x146b41e` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x146b41e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x146b41e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x146b41e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x146b41e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x146b41e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x146b41e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004f7, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x146b41e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x146b41e` | **COPY** | `(unique, 0x100004f7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x146b429` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 956 | `0x146b42b` | **CBRANCH** | `` | `(ram, 0x146b4d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 957 | `0x146b43a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 958 | `0x146b43a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 959 | `0x146b44a` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x146b44f, 4)` | Direct copy/assignment of a value |
| 960 | `0x146b44a` | **CALL** | `` | `(ram, 0x1467f7c, 8), (register, 0x10, 4), (const, 0x0, 4)...` | Direct function call |
| 961 | `0x146b44a` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x146b44a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x146b44a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x146b44a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x146b44a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x146b44a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x146b44a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x146b44a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x146b468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003af, 4), (const, 0x70, 4)` | Integer equality comparison (==) |
| 979 | `0x146b468` | **PTRSUB** | `(unique, 0x100003af, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 980 | `0x146b46a` | **CBRANCH** | `` | `(ram, 0x146b48f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 981 | `0x146b46f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (register, 0x0, 4)` | Direct function call |
| 982 | `0x146b46f` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x146b46f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x146b46f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x146b46f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x146b46f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x146b46f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x146b46f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x146b46f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 999 | `0x146b477` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1000 | `0x146b479` | **CBRANCH** | `` | `(ram, 0x146b4ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1001 | `0x146b480` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x146b485, 4)` | Direct copy/assignment of a value |
| 1002 | `0x146b480` | **CALL** | `` | `(ram, 0x1467f7c, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 1003 | `0x146b480` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x146b480` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x146b480` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x146b480` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x146b480` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x146b480` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x146b480` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x146b480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x146b480` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x146b480` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x146b480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x146b480` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x146b480` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x146b480` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1017 | `0x146b488` | **COPY** | `(unique, 0x100003ad, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1018 | `0x146b48f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x146b48f` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x146b48f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x146b48f` | **MULTIEQUAL** | `(unique, 0x100003ac, 1)` | `(unique, 0x100003ab, 1), (unique, 0x100003ad, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1033 | `0x146b499` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1034 | `0x146b49c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1035 | `0x146b49f` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x146b4a5, 4)` | Direct copy/assignment of a value |
| 1036 | `0x146b49f` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xd08a00b7, 4)` | Indirect (virtual/computed) function call |
| 1037 | `0x146b49f` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x146b49f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x146b49f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x146b49f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x146b49f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x146b49f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x146b49f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100004eb, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x146b49f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x146b49f` | **COPY** | `(unique, 0x100004eb, 4)` | `(unique, 0x1000064f, 4)` | Direct copy/assignment of a value |
| 1055 | `0x146b49f` | **CAST** | `(unique, 0x1000064f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x146b4a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1057 | `0x146b4aa` | **CBRANCH** | `` | `(ram, 0x146b4b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1058 | `0x146b4ac` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x146b4ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x146b4ac` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x146b4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x146b4ac` | **MULTIEQUAL** | `(unique, 0x100003ae, 1)` | `(unique, 0x100003ab, 1), (unique, 0x100003ac, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1078 | `0x146b4ae` | **BRANCH** | `` | `(ram, 0x146b4d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1079 | `0x146b4bb` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000653, 4)` | Direct copy/assignment of a value |
| 1080 | `0x146b4bb` | **CAST** | `(unique, 0x10000653, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x146b4c1` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x146b4c6, 4)` | Direct copy/assignment of a value |
| 1082 | `0x146b4c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146ebdd, 8)` | Direct function call |
| 1083 | `0x146b4c1` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x146b4c1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x146b4c1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x146b4c1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x146b4c1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x146b4c1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x146b4c1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100004e7, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100004ef, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x146b4c1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x146b4c1` | **COPY** | `(unique, 0x100004e7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1101 | `0x146b4c1` | **COPY** | `(unique, 0x100004ef, 4)` | `(unique, 0x10000657, 4)` | Direct copy/assignment of a value |
| 1102 | `0x146b4c1` | **CAST** | `(unique, 0x10000657, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x146b4cb` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1104 | `0x146b4cd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1105 | `0x146b4d1` | **BRANCH** | `` | `(ram, 0x146b4d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1106 | `0x146b4d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x48c00, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x146b4d6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x146b4d6` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4), (ram, 0x42772c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x146b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x146b4d6` | **MULTIEQUAL** | `(unique, 0x100003aa, 1)` | `(unique, 0x100003ae, 1), (unique, 0x100003ac, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1126 | `0x146b4d9` | **CBRANCH** | `` | `(ram, 0x146b4fe, 1), (unique, 0x100003aa, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1127 | `0x146b4dc` | **CALL** | `` | `(ram, 0x1469d14, 8), (register, 0x1c, 4)` | Direct function call |
| 1128 | `0x146b4dc` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x146b4dc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x146b4dc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x146b4dc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x146b4dc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x146b4dc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x146b4dc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x146b4dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1145 | `0x146b4e2` | **BRANCH** | `` | `(ram, 0x146b4fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 1146 | `0x146b4e4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000062b, 4)` | Direct copy/assignment of a value |
| 1147 | `0x146b4e4` | **CAST** | `(unique, 0x1000062b, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x146b4e7` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x146b4ea` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000062f, 4)` | Direct copy/assignment of a value |
| 1150 | `0x146b4ea` | **CAST** | `(unique, 0x1000062f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x146b4ed` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000633, 4)` | Direct copy/assignment of a value |
| 1152 | `0x146b4ed` | **CAST** | `(unique, 0x10000633, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x146b4f0` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000637, 4)` | Direct copy/assignment of a value |
| 1154 | `0x146b4f0` | **CAST** | `(unique, 0x10000637, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x146b4f3` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1156 | `0x146b4f6` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xd08a00b7, 4)` | Indirect (virtual/computed) function call |
| 1157 | `0x146b4f6` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x146b4f6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x146b4f6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x146b4f6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x146b4f6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x146b4f6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x146b4f6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x146b4f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1174 | `0x146b4fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1175 | `0x146b4fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x146b4fe` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4), (ram, 0x42772c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x146b4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1194 | `0x146b501` | **CBRANCH** | `` | `(ram, 0x146b50c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1195 | `0x146b506` | **CALL** | `` | `(ram, 0x1469d14, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 1196 | `0x146b506` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x146b506` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x146b506` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x146b506` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x146b506` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x146b506` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x146b506` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x146b506` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1213 | `0x146b50e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1214 | `0x146b50e` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1215 | `0x146b50e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1216 | `0x146b50e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1217 | `0x146b50e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1218 | `0x146b50e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1219 | `0x146b50e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1220 | `0x146b50e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1221 | `0x146b50e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1222 | `0x146b516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1223 | `0x146b516` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1224 | `0x146b516` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1225 | `0x146b516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1226 | `0x146b516` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1227 | `0x146b516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1228 | `0x146b516` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1229 | `0x146b516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1230 | `0x146b516` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1231 | `0x146b516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1232 | `0x146b516` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1233 | `0x146b516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1234 | `0x146b516` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1235 | `0x146b516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1236 | `0x146b516` | **COPY** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4)` | Direct copy/assignment of a value |
| 1237 | `0x146b516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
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
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |