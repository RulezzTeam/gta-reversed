_Part 2 of 2_ | [Previous part](pcode.md)

---

| 853 | `0x586b65` | **CBRANCH** | `` | `(ram, 0x586c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 854 | `0x586b6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 855 | `0x586b6f` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x586b6f` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x586b6f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x586b6f` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x586b6f` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x586b6f` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x586b6f` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x586b6f` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x586b6f` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x586b6f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x586b6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x586b6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x586b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x586b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x586b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x586b6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 871 | `0x586b77` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 872 | `0x586b77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 873 | `0x586b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 874 | `0x586b77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x586b7d` | **CBRANCH** | `` | `(ram, 0x586c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 876 | `0x586b87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 877 | `0x586b87` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x586b87` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x586b87` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x586b87` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x586b87` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x586b87` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x586b87` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x586b87` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x586b87` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x586b87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x586b87` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x586b87` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x586b87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x586b87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x586b87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x586b87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 893 | `0x586b8c` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 894 | `0x586b8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 895 | `0x586b8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x586b92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 897 | `0x586b94` | **CBRANCH** | `` | `(ram, 0x586b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x586b96` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 899 | `0x586b99` | **BRANCH** | `` | `(ram, 0x586b9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 900 | `0x586b9b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 901 | `0x586b9e` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 902 | `0x586b9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 903 | `0x586b9e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x586b9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x586ba1` | **FLOAT_MULT** | `(unique, 0x1000032d, 4)` | `(unique, 0xa900, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 906 | `0x586bab` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e99999a, 4), (unique, 0x1000032d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 907 | `0x586bb6` | **CBRANCH** | `` | `(ram, 0x586bc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x586bb8` | **COPY** | `(ram, 0xba8314, 4)` | `(const, 0x43aa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 909 | `0x586bc2` | **BRANCH** | `` | `(ram, 0x586c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 910 | `0x586bcb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000032d, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| | | | | | |
| 911 | `0x586bd6` | **CBRANCH** | `` | `(ram, 0x586bf9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x586bdc` | **FLOAT_SUB** | `(unique, 0x10000345, 4)` | `(unique, 0x1000032d, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 913 | `0x586be2` | **FLOAT_MULT** | `(unique, 0x10000349, 4)` | `(unique, 0x10000345, 4), (const, 0x41855556, 4)` | Floating-point multiplication |
| | | | | | |
| 914 | `0x586be8` | **FLOAT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000349, 4), (const, 0x43aa0000, 4)` | Floating-point addition |
| | | | | | |
| 915 | `0x586bf4` | **BRANCH** | `` | `(ram, 0x586c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 916 | `0x586bf9` | **COPY** | `(ram, 0xba8314, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 917 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x586bf9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x586bf9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x586bf9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x586bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x586bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x586bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x586bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 932 | `0x586c03` | **BRANCH** | `` | `(ram, 0x586c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 933 | `0x586c08` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x586c08` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x586c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x586c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x586c08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x586c08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x586c08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x586c08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 949 | `0x586c0a` | **CALL** | `(unique, 0x100005ae, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 950 | `0x586c0a` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x586c0a` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x586c0a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x586c0a` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x586c0a` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x586c0a` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x586c0a` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x586c0a` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x586c0a` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x586c0a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x586c0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x586c0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x586c0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x586c0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x586c0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x586c0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x586c0a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x586c0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 968 | `0x586c0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 969 | `0x586c12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 970 | `0x586c12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 971 | `0x586c18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 972 | `0x586c1c` | **FLOAT_MULT** | `(unique, 0x100003b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 973 | `0x586c20` | **FLOAT_MULT** | `(unique, 0x100003cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 974 | `0x586c22` | **FLOAT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003cd, 4), (unique, 0x100003b9, 4)` | Floating-point addition |
| | | | | | |
| 975 | `0x586c26` | **FLOAT_MULT** | `(unique, 0x10000385, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 976 | `0x586c28` | **FLOAT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0x10000385, 4), (unique, 0x100003b1, 4)` | Floating-point addition |
| | | | | | |
| 977 | `0x586c2a` | **FLOAT_SQRT** | `(unique, 0x10000391, 4)` | `(unique, 0x10000389, 4)` | Floating-point square root |
| | | | | | |
| 978 | `0x586c36` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e99999a, 4), (unique, 0x10000391, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 979 | `0x586c41` | **CBRANCH** | `` | `(ram, 0x586c95, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 980 | `0x586c47` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f666666, 4), (unique, 0x10000391, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 981 | `0x586c52` | **CBRANCH** | `` | `(ram, 0x586bf9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x586c58` | **FLOAT_SUB** | `(unique, 0x100003f9, 4)` | `(unique, 0x10000391, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 983 | `0x586c5e` | **FLOAT_MULT** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (const, 0x438daaab, 4)` | Floating-point multiplication |
| | | | | | |
| 984 | `0x586c64` | **FLOAT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x100003fd, 4), (const, 0x43340000, 4)` | Floating-point addition |
| | | | | | |
| 985 | `0x586c70` | **BRANCH** | `` | `(ram, 0x586c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 986 | `0x586c72` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x586c72` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x586c72` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x586c72` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x586c72` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x586c72` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x586c72` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x586c72` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x586c72` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x586c72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x586c72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x586c72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x586c72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x586c72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x586c72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1001 | `0x586c77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1002 | `0x586c79` | **CBRANCH** | `` | `(ram, 0x586c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1003 | `0x586c7b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xa444a3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1004 | `0x586c83` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0xb4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 1005 | `0x586c89` | **INT2FLOAT** | `(unique, 0x10000415, 4)` | `(unique, 0x100005a2, 4)` | P-code operation |
| 1006 | `0x586c89` | **CAST** | `(unique, 0x100005a2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x586c93` | **BRANCH** | `` | `(ram, 0x586c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1008 | `0x586c95` | **COPY** | `(ram, 0xba8314, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 1009 | `0x586c95` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x586c95` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x586c95` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x586c95` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x586c95` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x586c95` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x586c95` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x586c95` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x586c95` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x586c95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x586c95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x586c95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x586c95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x586c95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x586c95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1024 | `0x586c9f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 1025 | `0x586c9f` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x586c9f` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x586c9f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x586c9f` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4), (ram, 0xba676c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x586c9f` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4), (ram, 0xba8308, 4...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x586c9f` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4), (ram, 0xba830c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x586c9f` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (unique, 0x1000034d, 4), (ram, 0xba83...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x586c9f` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4), (ram, 0xbaa248, 4...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x586c9f` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x586c9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x586c9f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x586c9f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x586c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x586c9f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x586c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x586c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x586c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x586c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x586c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x586c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x586c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x586c9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x586c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1057 | `0x586ca4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1058 | `0x586ca6` | **CBRANCH** | `` | `(ram, 0x586cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1059 | `0x586ca8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1060 | `0x586caa` | **PTRSUB** | `(unique, 0x100005c2, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 1061 | `0x586caa` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x586caf` | **BRANCH** | `` | `(ram, 0x586d0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1063 | `0x586cb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e50, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1064 | `0x586cb9` | **CBRANCH** | `` | `(ram, 0x586d06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1065 | `0x586cbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e50, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1066 | `0x586cbc` | **CBRANCH** | `` | `(ram, 0x586cfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1067 | `0x586cbf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1068 | `0x586cc3` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1069 | `0x586cc6` | **CALL** | `(unique, 0x100005ba, 4)` | `(ram, 0x56e400, 8)` | Direct function call |
| 1070 | `0x586cc6` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x586cc6` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x586cc6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x586cc6` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x586cc6` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x586cc6` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x586cc6` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x586cc6` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x586cc6` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x586cc6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x586cc6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x586cc6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x586cc6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x586cc6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x586cc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x586cc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x586cc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x586cc6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x586cc6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1089 | `0x586ccb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1090 | `0x586cd4` | **CALL** | `(unique, 0x100005be, 4)` | `(ram, 0x56e400, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 1091 | `0x586cd4` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x586cd4` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x586cd4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x586cd4` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x586cd4` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x586cd4` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x586cd4` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x586cd4` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x586cd4` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x586cd4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x586cd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x586cd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x586cd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x586cd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x586cd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x586cd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x586cd4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x586cd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1109 | `0x586cdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1110 | `0x586cdb` | **FLOAT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1111 | `0x586ce0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1112 | `0x586ce0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1113 | `0x586ce3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1114 | `0x586ce3` | **FLOAT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1115 | `0x586ce3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1116 | `0x586ceb` | **FLOAT_MULT** | `(unique, 0x10000459, 4)` | `(unique, 0x1000044d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1117 | `0x586cf5` | **FLOAT_MULT** | `(unique, 0x10000489, 4)` | `(unique, 0x1000047d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1118 | `0x586cfb` | **BRANCH** | `` | `(ram, 0x586d1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1119 | `0x586cfd` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1120 | `0x586cff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1121 | `0x586d04` | **BRANCH** | `` | `(ram, 0x586d0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1122 | `0x586d06` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1123 | `0x586d08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1124 | `0x586d0d` | **CALL** | `(unique, 0x100005c6, 4)` | `(ram, 0x56e400, 8), (stack, 0xffffffffffffffc4, 4), (stac...` | Direct function call |
| 1125 | `0x586d0d` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x586d0d` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x586d0d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x586d0d` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x586d0d` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x586d0d` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x586d0d` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x586d0d` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x586d0d` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x586d0d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x586d0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (unique, 0x7600...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x586d0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x586d0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x586d0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x586d0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x586d0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x586d0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x586d0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x586d0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1144 | `0x586d12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1145 | `0x586d14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1146 | `0x586d14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1147 | `0x586d1a` | **MULTIEQUAL** | `(unique, 0x10000461, 4)` | `(unique, 0xa900, 4), (unique, 0x10000459, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x586d1a` | **MULTIEQUAL** | `(unique, 0x1000048d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000489, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x586d1a` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x586d1a` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x586d1a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x586d1a` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x586d1a` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x586d1a` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x586d1a` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x586d1a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x586d1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x586d1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x586d1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x586d1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x586d1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x586d1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1163 | `0x586d21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1164 | `0x586d2f` | **CBRANCH** | `` | `(ram, 0x586d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1165 | `0x586d33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1166 | `0x586d33` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x586d33` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x586d33` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x586d33` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x586d33` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x586d33` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x586d33` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x586d33` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(unique, 0x10000461, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x586d33` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(unique, 0x1000048d, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x586d33` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x586d33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x586d33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x586d33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x586d33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x586d33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x586d33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1182 | `0x586d38` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 1183 | `0x586d38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1184 | `0x586d38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1185 | `0x586d3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1186 | `0x586d40` | **CBRANCH** | `` | `(ram, 0x586d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1187 | `0x586d42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba676c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1188 | `0x586d49` | **CBRANCH** | `` | `(ram, 0x586d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1189 | `0x586d4e` | **COPY** | `(unique, 0x10000582, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 1190 | `0x586d4e` | **COPY** | `(unique, 0x10000592, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1191 | `0x586d53` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(unique, 0x10000461, 4), (ram, 0xbaa248, 4), (ram, 0xbaa2...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(unique, 0x1000048d, 4), (ram, 0xbaa24c, 4), (ram, 0xbaa2...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x586d53` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1201 | `0x586d56` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1202 | `0x586d56` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 1203 | `0x586d56` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 1204 | `0x586d56` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1205 | `0x586d56` | **COPY** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4)` | Direct copy/assignment of a value |
| 1206 | `0x586d56` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 1207 | `0x586d56` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 1208 | `0x586d56` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 1209 | `0x586d56` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 1210 | `0x586d56` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |
| 1211 | `0x586d56` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |