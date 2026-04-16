_Part 2 of 13_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 814 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x614925` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 816 | `0x614925` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 817 | `0x614927` | **CBRANCH** | `` | `(ram, 0x614931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x614929` | **COPY** | `(unique, 0x10000c49, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 819 | `0x61492f` | **BRANCH** | `` | `(ram, 0x614937, 1)` | Unconditional jump to target address |
| | | | | | |
| 820 | `0x614931` | **COPY** | `(unique, 0x10000c65, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x614937` | **MULTIEQUAL** | `(unique, 0x10000c4d, 4)` | `(unique, 0x10000c49, 4), (unique, 0x10000c65, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x614937` | **FLOAT_MULT** | `(unique, 0x10000c51, 4)` | `(unique, 0x10000c4d, 4), (ram, 0x8d2530, 4)` | Floating-point multiplication |
| | | | | | |
| 823 | `0x61493d` | **FLOAT_MULT** | `(unique, 0x10000c55, 4)` | `(unique, 0x10000c51, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point multiplication |
| | | | | | |
| 824 | `0x614941` | **INT2FLOAT** | `(unique, 0x10000c59, 4)` | `(ram, 0xc0ec28, 4)` | P-code operation |
| | | | | | |
| 825 | `0x614947` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c59, 4), (unique, 0x10000c55, 4)` | Floating-point less-than |
| | | | | | |
| 826 | `0x614949` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000f54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 827 | `0x614949` | **INT_RIGHT** | `(unique, 0x10000f54, 4)` | `(unique, 0x10000ffe, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 828 | `0x614949` | **CAST** | `(unique, 0x10000ffe, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x61494e` | **CBRANCH** | `` | `(ram, 0x614955, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 830 | `0x614962` | **CBRANCH** | `` | `(ram, 0x615951, 1), (unique, 0x10000f26, 1)` | Conditional branch based on boolean condition |
| 831 | `0x614962` | **BOOL_NEGATE** | `(unique, 0x10000f26, 1)` | `(unique, 0x10000ccf, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 832 | `0x61496c` | **CBRANCH** | `` | `(ram, 0x6149f2, 1), (unique, 0x10000ccf, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x614977` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x61497b` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x614983` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 836 | `0x614983` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x614983` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4), (ram, 0x8d2534, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (ram, 0x8d2538, 4), (ram, 0x8d2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (ram, 0x8e6328, 1), (ram, 0x8e6328, 1)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x614983` | **MULTIEQUAL** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (ram, 0x8e633c, 1), (ram, 0x8e633c, 1)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x614983` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x614983` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x614983` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x614983` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x614983` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x614983` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x614983` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x614983` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x614983` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x614983` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x614983` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x614983` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x614983` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x614983` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x614983` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x614983` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x614983` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x614983` | **MULTIEQUAL** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (ram, 0xc19708, 4), (ram, 0xc19708, 4)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x614983` | **MULTIEQUAL** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (ram, 0xc1970c, 4), (ram, 0xc1970c, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x614983` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x614983` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x614983` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 909 | `0x61498b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (ram, 0x8d2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (ram, 0x8e6328, 1)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (ram, 0x8e633c, 1)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x61498b` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (ram, 0xc19708, 4)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (ram, 0xc1970c, 4)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x61498b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x61498b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 983 | `0x61499c` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 984 | `0x6149a0` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 985 | `0x6149a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x10001024, 4)` | Signed integer less-than (<) |
| 986 | `0x6149a4` | **CBRANCH** | `` | `(ram, 0x6149cd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 987 | `0x6149a4` | **CAST** | `(unique, 0x10001024, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 988 | `0x6149a9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10001028, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 989 | `0x6149a9` | **CBRANCH** | `` | `(ram, 0x6149cd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 990 | `0x6149a9` | **CAST** | `(unique, 0x10001028, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x6149b2` | **FLOAT_ADD** | `(unique, 0x1000029d, 4)` | `(stack, 0x4, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 992 | `0x6149c3` | **FLOAT_ADD** | `(unique, 0x100002a9, 4)` | `(stack, 0x8, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 993 | `0x6149cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 994 | `0x6149cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x6149cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 996 | `0x6149d0` | **CBRANCH** | `` | `(ram, 0x614ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 997 | `0x6149d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 998 | `0x6149d8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6149d8` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6149d8` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6149d8` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6149d8` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6149d8` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6149d8` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6149d8` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6149d8` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6149d8` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6149d8` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6149d8` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6149d8` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6149d8` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6149d8` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6149d8` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6149d8` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6149d8` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6149d8` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6149d8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6149d8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6149d8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6149d8` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6149d8` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6149d8` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6149d8` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6149d8` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6149d8` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6149d8` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6149d8` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6149d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6149d8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6149d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1073 | `0x6149dd` | **INT_ADD** | `(unique, 0x1000102c, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 1074 | `0x6149dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1075 | `0x6149dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000102c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1076 | `0x6149e5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 1077 | `0x6149e5` | **CBRANCH** | `` | `(ram, 0x614ad8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1078 | `0x6149eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1079 | `0x6149ed` | **BRANCH** | `` | `(ram, 0x614ada, 1)` | Unconditional jump to target address |
| | | | | | |
| 1080 | `0x6149fe` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x446d8000, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point less-than |
| | | | | | |
| 1081 | `0x614a0d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffff3c, 4)` | Test whether floating-point value is NaN |
| 1082 | `0x614a0d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 1083 | `0x614a0d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x446d8000, 4)` | Floating-point equality comparison |
| 1084 | `0x614a0d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000bd6, 2), (const, 0x8, 4)` | Left bit shift |
| 1085 | `0x614a0d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 1086 | `0x614a0d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 1087 | `0x614a0d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 1088 | `0x614a0d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 1089 | `0x614a0d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 1090 | `0x614a0d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 1091 | `0x614a0d` | **INT_ZEXT** | `(unique, 0x10000bd6, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1092 | `0x614a13` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 1093 | `0x614a15` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000b43, 1)` | Boolean OR |
| 1094 | `0x614a15` | **INT_NOTEQUAL** | `(unique, 0x10000b43, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1095 | `0x614a18` | **CBRANCH** | `` | `(ram, 0x614a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x614a18` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000f58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1097 | `0x614a18` | **INT_RIGHT** | `(unique, 0x10000f58, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1098 | `0x614a1a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1099 | `0x614a1c` | **BRANCH** | `` | `(ram, 0x614a20, 1)` | Unconditional jump to target address |
| | | | | | |
| 1100 | `0x614a1e` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4), (const, 0x8, 4)` | Left bit shift |
| 1101 | `0x614a1e` | **INT_ZEXT** | `(unique, 0x100002e1, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1102 | `0x614a20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1103 | `0x614a22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1104 | `0x614a27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1105 | `0x614a2c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x60fbd0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1106 | `0x614a2c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x614a2c` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x614a2c` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x614a2c` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x614a2c` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x614a2c` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x614a2c` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x614a2c` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x614a2c` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x614a2c` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x614a2c` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x614a2c` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x614a2c` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x614a2c` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x614a2c` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x614a2c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x614a2c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x614a2c` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x614a2c` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x614a2c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x614a2c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x614a2c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x614a2c` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x614a2c` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x614a2c` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x614a2c` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x614a2c` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x614a2c` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x614a2c` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x614a2c` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x614a2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x614a2c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x614a2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1181 | `0x614a34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1182 | `0x614a36` | **CBRANCH** | `` | `(ram, 0x615951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1183 | `0x614a40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1184 | `0x614a43` | **CBRANCH** | `` | `(ram, 0x614a4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1185 | `0x614a45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1186 | `0x614a48` | **CBRANCH** | `` | `(ram, 0x614aa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x614a48` | **COPY** | `(unique, 0x10000f70, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1188 | `0x614a51` | **CALL** | `(unique, 0x10001002, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 1189 | `0x614a51` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x614a51` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x614a51` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x614a51` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x614a51` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x614a51` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x614a51` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x614a51` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x614a51` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x614a51` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x614a51` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x614a51` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x614a51` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x614a51` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x614a51` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x614a51` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x614a51` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x614a51` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x614a51` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x614a51` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x614a51` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x614a51` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x614a51` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x614a51` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x614a51` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x614a51` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x614a51` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x614a51` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x614a51` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x614a51` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x614a51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x614a51` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x614a51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x614a51` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001002, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x614a56` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f666666, 4)` | P-code operation |
| | | | | | |
| 1266 | `0x614a61` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1267 | `0x614a64` | **CBRANCH** | `` | `(ram, 0x614aa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1268 | `0x614a66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1269 | `0x614a6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1270 | `0x614a70` | **CALL** | `` | `(ram, 0x613180, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 1271 | `0x614a70` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x614a70` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x614a70` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x614a70` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x614a70` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x614a70` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x614a70` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x614a70` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x614a70` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x614a70` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x614a70` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x614a70` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x614a70` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x614a70` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x614a70` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x614a70` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x614a70` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x614a70` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x614a70` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x614a70` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x614a70` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x614a70` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x614a70` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x614a70` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x614a70` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x614a70` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x614a70` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x614a70` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x614a70` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x614a70` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x614a70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x614a70` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x614a70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1346 | `0x614a7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1347 | `0x614a7f` | **CBRANCH** | `` | `(ram, 0x615951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1348 | `0x614a85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1349 | `0x614a8a` | **CBRANCH** | `` | `(ram, 0x615951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1350 | `0x614a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1351 | `0x614a90` | **PTRSUB** | `(unique, 0x10000d00, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1352 | `0x614a90` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d00, 4), (unique, 0x1000100c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1353 | `0x614a90` | **CAST** | `(unique, 0x1000100c, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1354 | `0x614a97` | **INT_ADD** | `(unique, 0x10001010, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1355 | `0x614a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1356 | `0x614a97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1357 | `0x614a9e` | **BRANCH** | `` | `(ram, 0x614aa4, 1)` | Unconditional jump to target address |
| 1358 | `0x614a9e` | **COPY** | `(unique, 0x10000f74, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1359 | `0x614aa4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f70, 4), (unique, 0x10000f74, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4), (ram, 0x8d2534, 4)` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (ram, 0x8d2538, 4), (ram, 0x8d2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (ram, 0x8e6328, 1), (ram, 0x8e6328, 1)` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (ram, 0x8e633c, 1), (ram, 0x8e633c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (ram, 0xc19708, 4), (ram, 0xc19708, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (ram, 0xc1970c, 4), (ram, 0xc1970c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x614aa4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x614aa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1435 | `0x614aac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10001014, 4)` | Signed integer less-than (<) |
| 1436 | `0x614aac` | **CBRANCH** | `` | `(ram, 0x614ab4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x614aac` | **CAST** | `(unique, 0x10001014, 4)` | `(ram, 0x8d2534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1438 | `0x614ab0` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(ram, 0x8d2534, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1439 | `0x614ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1440 | `0x614ab7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10001018, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 1441 | `0x614ab7` | **CBRANCH** | `` | `(ram, 0x614983, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1442 | `0x614ab7` | **CAST** | `(unique, 0x10001018, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1443 | `0x614ac0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x10, 4), (unique, 0x1000101c, 4)` | Signed integer less-than (<) |
| 1444 | `0x614ac0` | **CBRANCH** | `` | `(ram, 0x614983, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 1445 | `0x614ac0` | **CAST** | `(unique, 0x1000101c, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1446 | `0x614ac6` | **CALL** | `(unique, 0x10001020, 4)` | `(ram, 0x610db0, 8)` | Direct function call |
| 1447 | `0x614ac6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x614ac6` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x614ac6` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x614ac6` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x614ac6` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x614ac6` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x614ac6` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x614ac6` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x614ac6` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x614ac6` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x614ac6` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x614ac6` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x614ac6` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x614ac6` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x614ac6` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x614ac6` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x614ac6` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x614ac6` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x614ac6` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x614ac6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x614ac6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x614ac6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x614ac6` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x614ac6` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x614ac6` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x614ac6` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x614ac6` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x614ac6` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x614ac6` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x614ac6` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x614ac6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x614ac6` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x614ac6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1934, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x614ac6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1523 | `0x614ad3` | **BRANCH** | `` | `(ram, 0x61498b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1524 | `0x614ad8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1525 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4)` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (ram, 0x8d2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (ram, 0x8e6328, 1)` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (ram, 0x8e633c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (ram, 0xc19708, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (ram, 0xc1970c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x614ad8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1597 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x614ad8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1600 | `0x614ada` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4)` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (ram, 0x8d2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1)` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (ram, 0x8e6328, 1)` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (ram, 0x8e633c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x614ada` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (ram, 0xc19708, 4)` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (ram, 0xc1970c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x614ada` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x614ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1676 | `0x614add` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1677 | `0x614ae5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1678 | `0x614af1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1679 | `0x614afd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1680 | `0x614b1c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44e790, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 1681 | `0x614b1c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x614b1c` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x614b1c` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x614b1c` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x614b1c` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x614b1c` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x614b1c` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x614b1c` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x614b1c` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x614b1c` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x614b1c` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x614b1c` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x614b1c` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x614b1c` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x614b1c` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x614b1c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x614b1c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x614b1c` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x614b1c` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x614b1c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x614b1c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x614b1c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x614b1c` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x614b1c` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x614b1c` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x614b1c` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x614b1c` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x614b1c` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x614b1c` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x614b1c` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x614b1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x614b1c` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x614b1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)