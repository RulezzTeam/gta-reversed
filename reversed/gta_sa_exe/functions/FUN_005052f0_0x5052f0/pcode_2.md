_Part 2 of 2_ | [Previous part](pcode.md)

---

| 802 | `0x505902` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 803 | `0x50590c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f2ca0, 8)` | Direct function call |
| 804 | `0x50590c` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x50590c` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x50590c` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x50590c` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x50590c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x50590c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x50590c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x50590c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x50590c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x50590c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x50590c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x50590c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x50590c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x50590c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x50590c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 819 | `0x505911` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 820 | `0x505913` | **CBRANCH** | `` | `(ram, 0x5059cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x50591f` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0x8cc310, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 822 | `0x505920` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 823 | `0x505924` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 824 | `0x505924` | **CBRANCH** | `` | `(ram, 0x50592b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x505926` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x50592b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 827 | `0x505935` | **CALL** | `(unique, 0x100004f6, 10)` | `(ram, 0x4d9c50, 8), (const, 0xc0c00000, 4), (const, 0x40c...` | Direct function call |
| 828 | `0x505935` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x505935` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x505935` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x505935` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x505935` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x505935` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x505935` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x505935` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x505935` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x505935` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x505935` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x505935` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x505935` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x505935` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x505935` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x505935` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x50593a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc30c, 4)` | P-code operation |
| | | | | | |
| 845 | `0x505940` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| 846 | `0x505940` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 847 | `0x50594b` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 848 | `0x50594d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 849 | `0x505951` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 850 | `0x505951` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x505951` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x505951` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x505951` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x505951` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x505951` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x505951` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x505951` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x505951` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x505951` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x505951` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x505951` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x505951` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x505951` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x505951` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 865 | `0x505959` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 866 | `0x50595b` | **CBRANCH** | `` | `(ram, 0x50596b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 867 | `0x505961` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x3ed89375, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x505969` | **BRANCH** | `` | `(ram, 0x505977, 1)` | Unconditional jump to target address |
| | | | | | |
| 869 | `0x50596f` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0xbed89375, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 870 | `0x505977` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 871 | `0x5059a8` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x6, 4), (register, 0x1c, 4),...` | Direct function call |
| 872 | `0x5059a8` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5059a8` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5059a8` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5059a8` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5059a8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5059a8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5059a8` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5059a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5059a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5059a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5059a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5059a8` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5059a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5059a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5059a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x5059ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 888 | `0x5059b7` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 889 | `0x5059c1` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 890 | `0x5059c1` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5059c1` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5059c1` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5059c1` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5059c1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5059c1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5059c1` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5059c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5059c1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5059c1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5059c1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5059c1` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5059c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5059c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5059c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 905 | `0x5059c6` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 906 | `0x5059c6` | **SUBPIECE** | `(ram, 0x8cc312, 2)` | `(ram, 0x8cc310, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 907 | `0x5059c6` | **PIECE** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc312, 2), (register, 0x1c, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 908 | `0x5059cd` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x5059cd` | **MULTIEQUAL** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (ram, 0x8cc310, 4), (ram, 0x8cc310, 4...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x5059cd` | **MULTIEQUAL** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2), (ram, 0xb6bba0, 2...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x5059cd` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x5059cd` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x5059cd` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x5059cd` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x5059cd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x5059cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x5059cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x5059cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x5059cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x5059cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x5059cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 922 | `0x5059d1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 923 | `0x5059dc` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 924 | `0x5059dc` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5059dc` | **INDIRECT** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5059dc` | **INDIRECT** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5059dc` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5059dc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5059dc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5059dc` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5059dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5059dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5059dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5059dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5059dc` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5059dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5059dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5059dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 939 | `0x5059eb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 940 | `0x5059f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 941 | `0x5059f9` | **COPY** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4)` | Direct copy/assignment of a value |
| 942 | `0x5059f9` | **COPY** | `(ram, 0x8cc310, 4)` | `(ram, 0x8cc310, 4)` | Direct copy/assignment of a value |
| 943 | `0x5059f9` | **COPY** | `(ram, 0xb6bba0, 2)` | `(ram, 0xb6bba0, 2)` | Direct copy/assignment of a value |
| 944 | `0x5059f9` | **COPY** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2)` | Direct copy/assignment of a value |
| 945 | `0x5059f9` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 946 | `0x5059f9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 947 | `0x5059f9` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 948 | `0x5059f9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |