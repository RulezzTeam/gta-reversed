_Part 2 of 2_ | [Previous part](pcode.md)

---

| 802 | `0x716ebd` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 803 | `0x716ec0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc0, 4)` | Bitwise OR |
| | | | | | |
| 804 | `0x716ec2` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 805 | `0x716ec5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | Bitwise OR |
| | | | | | |
| 806 | `0x716ec7` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 807 | `0x716ecc` | **INT_OR** | `(register, 0x14, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | Bitwise OR |
| | | | | | |
| 808 | `0x716ece` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xc6e93c, 4)` | Pointer subtraction or struct field offset access |
| 809 | `0x716ece` | **COPY** | `(unique, 0x10000580, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x716ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 811 | `0x716ed3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x716ed3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000580, 4), (unique, 0x10000584, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x716ed3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x716ed3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 845 | `0x716ed5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 846 | `0x716ed7` | **CBRANCH** | `` | `(ram, 0x716f0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 847 | `0x716ee1` | **FLOAT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000025b, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 848 | `0x716ee5` | **FLOAT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x1000028f, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 849 | `0x716ef1` | **FLOAT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x10000267, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 850 | `0x716ef5` | **FLOAT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002a3, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 851 | `0x716f01` | **FLOAT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x10000273, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 852 | `0x716f05` | **FLOAT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 853 | `0x716f09` | **BRANCH** | `` | `(ram, 0x716fd0, 1)` | Unconditional jump to target address |
| 854 | `0x716f09` | **COPY** | `(unique, 0x10000491, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x716f0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 856 | `0x716f11` | **CBRANCH** | `` | `(ram, 0x716f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x716f17` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 858 | `0x716f1f` | **FLOAT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000025b, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 859 | `0x716f23` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 860 | `0x716f2b` | **FLOAT_SUB** | `(unique, 0x10000317, 4)` | `(unique, 0x10000313, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point subtraction |
| | | | | | |
| 861 | `0x716f37` | **FLOAT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x10000267, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 862 | `0x716f3b` | **FLOAT_SUB** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000327, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point subtraction |
| | | | | | |
| 863 | `0x716f47` | **FLOAT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x10000273, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 864 | `0x716f4b` | **FLOAT_SUB** | `(unique, 0x100002db, 4)` | `(unique, 0x100002e3, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point subtraction |
| | | | | | |
| 865 | `0x716f4f` | **BRANCH** | `` | `(ram, 0x716fd8, 1)` | Unconditional jump to target address |
| | | | | | |
| 866 | `0x716f54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 867 | `0x716f57` | **CBRANCH** | `` | `(ram, 0x716f97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x716f5d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x716f65` | **FLOAT_SUB** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4), (unique, 0x1000025b, 4)` | Floating-point subtraction |
| | | | | | |
| 870 | `0x716f69` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 871 | `0x716f71` | **FLOAT_SUB** | `(unique, 0x10000343, 4)` | `(unique, 0x1000033f, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point subtraction |
| | | | | | |
| 872 | `0x716f7d` | **FLOAT_SUB** | `(unique, 0x10000353, 4)` | `(unique, 0x17200, 4), (unique, 0x10000267, 4)` | Floating-point subtraction |
| | | | | | |
| 873 | `0x716f81` | **FLOAT_SUB** | `(unique, 0x10000357, 4)` | `(unique, 0x10000353, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point subtraction |
| | | | | | |
| 874 | `0x716f8d` | **FLOAT_SUB** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (unique, 0x10000273, 4)` | Floating-point subtraction |
| | | | | | |
| 875 | `0x716f91` | **FLOAT_SUB** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002cf, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point subtraction |
| | | | | | |
| 876 | `0x716f95` | **BRANCH** | `` | `(ram, 0x716fd8, 1)` | Unconditional jump to target address |
| | | | | | |
| 877 | `0x716f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 878 | `0x716f9a` | **CBRANCH** | `` | `(ram, 0x716fdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 879 | `0x716fa0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 880 | `0x716fa8` | **FLOAT_SUB** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (unique, 0x1000025b, 4)` | Floating-point subtraction |
| | | | | | |
| 881 | `0x716fac` | **FLOAT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x1000036b, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 882 | `0x716fb8` | **FLOAT_SUB** | `(unique, 0x1000037f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000267, 4)` | Floating-point subtraction |
| | | | | | |
| 883 | `0x716fbc` | **FLOAT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x1000037f, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 884 | `0x716fc8` | **FLOAT_SUB** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (unique, 0x10000273, 4)` | Floating-point subtraction |
| | | | | | |
| 885 | `0x716fcc` | **FLOAT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002f7, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 886 | `0x716fd0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 887 | `0x716fd0` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x716fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000293, 4), (unique, 0x1000036f, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x716fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002a7, 4), (unique, 0x10000383, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x716fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000491, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 891 | `0x716fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x716fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x716fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100002bf, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x716fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x716fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 896 | `0x716fea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 897 | `0x716fea` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x716fea` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x716fea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x716fea` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x716fea` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x716fea` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x716fea` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x716fea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x716fea` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x716fea` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x716fea` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x716fea` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x716fea` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x716fea` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x716fea` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x716fea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x716fea` | **PTRSUB** | `(unique, 0x10000495, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 914 | `0x716fea` | **INT_MULT** | `(unique, 0x10000541, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 915 | `0x716fea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000495, 4), (unique, 0x10000541, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 916 | `0x716ff4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 917 | `0x716ff4` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x716ff4` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x716ff4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x716ff4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x716ff4` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x716ff4` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x716ff4` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x716ff4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x716ff4` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x716ff4` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x716ff4` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x716ff4` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x716ff4` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x716ff4` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x716ff4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x716ff4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x716ff4` | **PTRSUB** | `(unique, 0x100004a1, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 934 | `0x716ff4` | **INT_MULT** | `(unique, 0x10000549, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 935 | `0x716ff4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a1, 4), (unique, 0x10000549, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 936 | `0x716ffe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 937 | `0x716ffe` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x716ffe` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x716ffe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x716ffe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x716ffe` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x716ffe` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x716ffe` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x716ffe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x716ffe` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x716ffe` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x716ffe` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x716ffe` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x716ffe` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x716ffe` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x716ffe` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x716ffe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x716ffe` | **PTRSUB** | `(unique, 0x100004a5, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 954 | `0x716ffe` | **INT_MULT** | `(unique, 0x10000551, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 955 | `0x716ffe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a5, 4), (unique, 0x10000551, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 956 | `0x717008` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 957 | `0x717009` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x7fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 958 | `0x71700f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 959 | `0x71700f` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x71700f` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x71700f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x71700f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x71700f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x71700f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x71700f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x71700f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x71700f` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x71700f` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x71700f` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x71700f` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x71700f` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x71700f` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x71700f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x71700f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x71700f` | **PTRSUB** | `(unique, 0x100004a9, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 976 | `0x71700f` | **INT_MULT** | `(unique, 0x10000559, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 977 | `0x71700f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a9, 4), (unique, 0x10000559, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 978 | `0x717015` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 979 | `0x717015` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x717015` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x717015` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x717015` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x717015` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x717015` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x717015` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x717015` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x717015` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x717015` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x717015` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x717015` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x717015` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x717015` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x717015` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x717015` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x717015` | **PTRSUB** | `(unique, 0x100004ad, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 996 | `0x717015` | **INT_MULT** | `(unique, 0x10000561, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 997 | `0x717015` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ad, 4), (unique, 0x10000561, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 998 | `0x71701b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 999 | `0x71701b` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x71701b` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x71701b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x71701b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x71701b` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x71701b` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x71701b` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x71701b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x71701b` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x71701b` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x71701b` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x71701b` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x71701b` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x71701b` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x71701b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x71701b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x71701b` | **PTRSUB** | `(unique, 0x100004b1, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 1016 | `0x71701b` | **INT_MULT** | `(unique, 0x10000569, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 1017 | `0x71701b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b1, 4), (unique, 0x10000569, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1018 | `0x717021` | **CBRANCH** | `` | `(ram, 0x71704a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1019 | `0x71702d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000499, 4), (const, 0x7f...` | Direct function call |
| 1020 | `0x71702d` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x71702d` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x71702d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x71702d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x71702d` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x71702d` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x71702d` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x71702d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x71702d` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x71702d` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x71702d` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x71702d` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x71702d` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x71702d` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x71702d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x71702d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x71702d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x71702d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x71702d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x71702d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x71702d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x71702d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x71702d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x71702d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x71702d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x71702d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x71702d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x71702d` | **PTRSUB** | `(unique, 0x10000499, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1048 | `0x717035` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1049 | `0x717037` | **CBRANCH** | `` | `(ram, 0x717048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1050 | `0x71703b` | **CALL** | `` | `(ram, 0x7ef6b0, 8), (const, 0x3, 4)` | Direct function call |
| 1051 | `0x71703b` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x71703b` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x71703b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x71703b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x71703b` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x71703b` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x71703b` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x71703b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x71703b` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x71703b` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x71703b` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x71703b` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x71703b` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x71703b` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x71703b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x71703b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x71703b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x71703b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x71703b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x71703b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x71703b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x71703b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x71703b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x71703b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x71703b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x71703b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x71703b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1078 | `0x717043` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 1079 | `0x717043` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x717043` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x717043` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x717043` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x717043` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x717043` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x717043` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x717043` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x717043` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x717043` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x717043` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x717043` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x717043` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x717043` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x717043` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x717043` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x717043` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x717043` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x717043` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x717043` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x717043` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x717043` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x717043` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x717043` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x717043` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x717043` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x717043` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1106 | `0x717048` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1107 | `0x717048` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x717048` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x717048` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x717048` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x717048` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x717048` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x717048` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x717048` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x717048` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x717048` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x717048` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x717048` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x717048` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x717048` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x717048` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x717048` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x717048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x717048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x717048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x717048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x717048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x717048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x717048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x717048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x717048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x717048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x717048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1134 | `0x71704a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x71704a` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x71704a` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x71704a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x71704a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x71704a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1163 | `0x717053` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100005a0, 4), (const, 0xc6e954, 4)` | Signed integer less-than (<) |
| 1164 | `0x717053` | **CBRANCH** | `` | `(ram, 0x716ed3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x717053` | **COPY** | `(unique, 0x10000584, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1166 | `0x717053` | **CAST** | `(unique, 0x100005a0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x717065` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| 1168 | `0x717065` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x717065` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x717065` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x717065` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x717065` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x717065` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x717065` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x717065` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x717065` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x717065` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x717065` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x717065` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x717065` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x717065` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x717065` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x717065` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x717065` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x717065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x717065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x717065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x717065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x717065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1198 | `0x717066` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1199 | `0x717073` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc6d323, 4), (unique, 0x100005a4, 4)` | Signed integer less-than (<) |
| 1200 | `0x717073` | **CBRANCH** | `` | `(ram, 0x716e30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x717073` | **CAST** | `(unique, 0x100005a4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x71707b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 1203 | `0x71707b` | **CBRANCH** | `` | `(ram, 0x7170a2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1204 | `0x717087` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000049d, 4), (register, 0...` | Direct function call |
| 1205 | `0x717087` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x717087` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x717087` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x717087` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x717087` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x717087` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x717087` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x717087` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x717087` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x717087` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x717087` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x717087` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x717087` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x717087` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x717087` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x717087` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x717087` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x717087` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x717087` | **PTRSUB** | `(unique, 0x1000049d, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1224 | `0x71708f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1225 | `0x717091` | **CBRANCH** | `` | `(ram, 0x7170a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1226 | `0x717095` | **CALL** | `` | `(ram, 0x7ef6b0, 8), (const, 0x3, 4)` | Direct function call |
| 1227 | `0x717095` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x717095` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x717095` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x717095` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x717095` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x717095` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x717095` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x717095` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x717095` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x717095` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x717095` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x717095` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x717095` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x717095` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x717095` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x717095` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x717095` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x717095` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1245 | `0x71709d` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 1246 | `0x71709d` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x71709d` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x71709d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x71709d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x71709d` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x71709d` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x71709d` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x71709d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x71709d` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x71709d` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x71709d` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x71709d` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x71709d` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x71709d` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x71709d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x71709d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x71709d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x71709d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1264 | `0x7170a2` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 1265 | `0x7170a2` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x7170a2` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x7170a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x7170a2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x7170a2` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x7170a2` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x7170a2` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x7170a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x7170a2` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x7170a2` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x7170a2` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x7170a2` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x7170a2` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x7170a2` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x7170a2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x7170a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x7170a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x7170a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |