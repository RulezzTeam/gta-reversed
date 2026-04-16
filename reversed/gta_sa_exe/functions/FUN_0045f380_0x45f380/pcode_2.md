_Part 2 of 7_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 843 | `0x45f5fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x45f5fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 845 | `0x45f5fe` | **INT_ADD** | `(unique, 0x10000aad, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 846 | `0x45f5fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 847 | `0x45f5fe` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 848 | `0x45f5fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 849 | `0x45f5fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x45f602` | **CBRANCH** | `` | `(ram, 0x45f635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 851 | `0x45f604` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 852 | `0x45f608` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 853 | `0x45f60e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 854 | `0x45f60e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 855 | `0x45f614` | **CBRANCH** | `` | `(ram, 0x45f635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x45f616` | **INT_ADD** | `(unique, 0x10000ab1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 857 | `0x45f616` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 858 | `0x45f616` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 859 | `0x45f616` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 860 | `0x45f616` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ab1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x45f61a` | **CBRANCH** | `` | `(ram, 0x45f620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 862 | `0x45f61c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 863 | `0x45f61e` | **BRANCH** | `` | `(ram, 0x45f628, 1)` | Unconditional jump to target address |
| | | | | | |
| 864 | `0x45f620` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 865 | `0x45f626` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 866 | `0x45f628` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 867 | `0x45f630` | **CALL** | `` | `(ram, 0x45ba90, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 868 | `0x45f630` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x45f630` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x45f630` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x45f630` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x45f630` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x45f630` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x45f630` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x45f630` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x45f630` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x45f630` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x45f630` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x45f630` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x45f630` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x45f630` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x45f630` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x45f630` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x45f630` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x45f630` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 900 | `0x45f635` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 901 | `0x45f635` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x34, 4)` | Integer addition |
| 902 | `0x45f635` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 903 | `0x45f635` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x45f635` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x45f635` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x45f635` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x45f635` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x45f635` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x45f635` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x45f635` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x45f635` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x45f635` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x45f635` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x45f635` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x45f635` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x45f635` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x45f635` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x45f635` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x45f635` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x45f635` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x45f635` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x45f635` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x45f635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x45f635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x45f635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 964 | `0x45f638` | **BRANCH** | `` | `(ram, 0x45f3a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 965 | `0x45f63d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 966 | `0x45f63d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 967 | `0x45f63d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100008e5, 1)` | Zero-extend integer to a larger bit-width |
| 968 | `0x45f63d` | **CAST** | `(unique, 0x100008e5, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 969 | `0x45f641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 970 | `0x45f641` | **PTRSUB** | `(unique, 0x100005e9, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 971 | `0x45f641` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e9, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 972 | `0x45f64e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 973 | `0x45f64e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 974 | `0x45f651` | **INT_ADD** | `(unique, 0x100008e6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 975 | `0x45f651` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 976 | `0x45f651` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 977 | `0x45f651` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 978 | `0x45f651` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x45f655` | **CBRANCH** | `` | `(ram, 0x45f66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 980 | `0x45f657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 981 | `0x45f65b` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 982 | `0x45f661` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 983 | `0x45f661` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 984 | `0x45f667` | **CBRANCH** | `` | `(ram, 0x45f723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 985 | `0x45f66d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 986 | `0x45f66d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100008ea, 4)` | Load value from memory address |
| 987 | `0x45f66d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 988 | `0x45f66d` | **CAST** | `(unique, 0x100008ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x45f674` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 990 | `0x45f674` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 991 | `0x45f674` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 992 | `0x45f674` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 993 | `0x45f674` | **PTRSUB** | `(unique, 0x100005c9, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 994 | `0x45f67c` | **CBRANCH** | `` | `(ram, 0x45f712, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 995 | `0x45f682` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 996 | `0x45f68f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0xa18, 4), (register, 0x0, 4)` | Direct function call |
| 997 | `0x45f68f` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x45f68f` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x45f68f` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x45f68f` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x45f68f` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x45f68f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x45f68f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x45f68f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x45f68f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x45f68f` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x45f68f` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x45f68f` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x45f68f` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x45f68f` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x45f68f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x45f68f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x45f68f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x45f68f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1029 | `0x45f69b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1030 | `0x45f69d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1031 | `0x45f6a5` | **CBRANCH** | `` | `(ram, 0x45f6b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1032 | `0x45f6a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x45f6a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100008ee, 4)` | Load value from memory address |
| 1034 | `0x45f6a7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1035 | `0x45f6a7` | **CAST** | `(unique, 0x100008ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x45f6b0` | **CALL** | `(unique, 0x100008f2, 4)` | `(ram, 0x6c4190, 8), (register, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1037 | `0x45f6b0` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x45f6b0` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x45f6b0` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x45f6b0` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x45f6b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x45f6b0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x45f6b0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x45f6b0` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x45f6b0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x45f6b0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x45f6b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x45f6b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x45f6b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x45f6b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x45f6b0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x45f6b7` | **BRANCH** | `` | `(ram, 0x45f6bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1071 | `0x45f6b9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1072 | `0x45f6bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1073 | `0x45f6bb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x45f6bb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x45f6bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x45f6bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x45f6bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1106 | `0x45f6be` | **INT_ADD** | `(unique, 0x100008fa, 4)` | `(unique, 0x100008f6, 4), (const, 0x42f, 4)` | Integer addition |
| 1107 | `0x45f6be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1108 | `0x45f6be` | **CAST** | `(unique, 0x100008f6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1109 | `0x45f6be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x45f6c4` | **INT_ADD** | `(unique, 0x10000902, 4)` | `(unique, 0x100008fe, 4), (const, 0x36, 4)` | Integer addition |
| 1111 | `0x45f6c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1112 | `0x45f6c4` | **CAST** | `(unique, 0x100008fe, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1113 | `0x45f6c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000902, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x45f6c7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 1115 | `0x45f6ca` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 1116 | `0x45f6cd` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1117 | `0x45f6d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1118 | `0x45f6d0` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x45f6d0` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x45f6d0` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x45f6d0` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x45f6d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x45f6d0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x45f6d0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x45f6d0` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x45f6d0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x45f6d0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x45f6d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x45f6d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1148 | `0x45f6d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1149 | `0x45f6d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1150 | `0x45f6d6` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 1151 | `0x45f6d9` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(unique, 0x10000906, 4), (const, 0x42f, 4)` | Integer addition |
| 1152 | `0x45f6d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 1153 | `0x45f6d9` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x45f6d9` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x45f6d9` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x45f6d9` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x45f6d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x45f6d9` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x45f6d9` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x45f6d9` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x45f6d9` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x45f6d9` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x45f6d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x45f6d9` | **CAST** | `(unique, 0x10000906, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1183 | `0x45f6d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x45f6e3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1185 | `0x45f6ed` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(unique, 0x1000090e, 4), (const, 0x36, 4)` | Integer addition |
| 1186 | `0x45f6ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 1187 | `0x45f6ed` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x45f6ed` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x45f6ed` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x45f6ed` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x45f6ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x45f6ed` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x45f6ed` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x45f6ed` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x45f6ed` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x45f6ed` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x45f6ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x45f6ed` | **CAST** | `(unique, 0x1000090e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1217 | `0x45f6ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x45f6f0` | **CALL** | `` | `(ram, 0x59b9f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1219 | `0x45f6f0` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x45f6f0` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x45f6f0` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x45f6f0` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x45f6f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x45f6f0` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x45f6f0` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x45f6f0` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x45f6f0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x45f6f0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x45f6f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x45f6f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x45f6f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x45f6f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1251 | `0x45f6f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x45f6f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1253 | `0x45f6f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000916, 4), (unique, 0x17...` | Store value to memory address |
| 1254 | `0x45f6f8` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x45f6f8` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x45f6f8` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x45f6f8` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x45f6f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x45f6f8` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x45f6f8` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x45f6f8` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x45f6f8` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x45f6f8` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x45f6f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x45f6f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x10d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x45f6f8` | **CAST** | `(unique, 0x10000916, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x45f6fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x45f6fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1287 | `0x45f702` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(unique, 0x1000091a, 4), (const, 0x435, 4)` | Integer addition |
| 1288 | `0x45f702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1289 | `0x45f702` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x45f702` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x45f702` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x45f702` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x45f702` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x45f702` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x45f702` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x45f702` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x45f702` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x45f702` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x45f702` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x45f702` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x45f702` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x45f702` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x45f702` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x45f702` | **CAST** | `(unique, 0x1000091a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1319 | `0x45f702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1320 | `0x45f708` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x1c, 4)` | Direct function call |
| 1321 | `0x45f708` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x45f708` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x45f708` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x45f708` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x45f708` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x45f708` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x45f708` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x45f708` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x45f708` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x45f708` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x45f708` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x45f708` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x45f708` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x45f708` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x45f708` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x45f708` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x45f708` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x45f708` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1353 | `0x45f710` | **BRANCH** | `` | `(ram, 0x45f71d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1354 | `0x45f715` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1355 | `0x45f715` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x45f715` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x45f715` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x45f715` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x45f715` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x45f715` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x45f715` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x45f715` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x45f715` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x45f715` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x45f715` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x45f715` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x45f715` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x45f715` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x45f715` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x45f715` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x45f715` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x45f715` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1387 | `0x45f723` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1388 | `0x45f723` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1389 | `0x45f723` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000922, 1)` | Zero-extend integer to a larger bit-width |
| 1390 | `0x45f723` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x1c, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x45f723` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x45f723` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x45f723` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x45f723` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x45f723` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x45f723` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x45f723` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x45f723` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x45f723` | **CAST** | `(unique, 0x10000922, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1424 | `0x45f727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1425 | `0x45f727` | **PTRSUB** | `(unique, 0x100005ed, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 1426 | `0x45f727` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ed, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1427 | `0x45f72e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1428 | `0x45f72e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1429 | `0x45f731` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 1430 | `0x45f731` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1431 | `0x45f731` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1432 | `0x45f731` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1433 | `0x45f731` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1434 | `0x45f735` | **CBRANCH** | `` | `(ram, 0x45f773, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1435 | `0x45f737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 1436 | `0x45f73b` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 1437 | `0x45f741` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1438 | `0x45f741` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1439 | `0x45f747` | **CBRANCH** | `` | `(ram, 0x45f773, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1440 | `0x45f749` | **INT_ADD** | `(unique, 0x10000927, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 1441 | `0x45f749` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1442 | `0x45f749` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1443 | `0x45f749` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1444 | `0x45f749` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1445 | `0x45f74d` | **CBRANCH** | `` | `(ram, 0x45f753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1446 | `0x45f74f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1447 | `0x45f751` | **BRANCH** | `` | `(ram, 0x45f75d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1448 | `0x45f753` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 1449 | `0x45f759` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1450 | `0x45f75d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1451 | `0x45f765` | **CALL** | `` | `(ram, 0x45ba90, 8), (register, 0x1c, 4), (stack, 0x8, 4)` | Direct function call |
| 1452 | `0x45f765` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x45f765` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x45f765` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x45f765` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x45f765` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x45f765` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x45f765` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x45f765` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x45f765` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x45f765` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x45f765` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x45f765` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x45f765` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x45f765` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x45f765` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x45f765` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x45f765` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1484 | `0x45f76a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x45f76a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000092b, 4)` | Load value from memory address |
| 1486 | `0x45f76a` | **CAST** | `(unique, 0x1000092b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x45f76d` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(register, 0x1c, 4), (const, 0x84c, 4)` | Integer addition |
| 1488 | `0x45f76d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1489 | `0x45f76d` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x45f76d` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x45f76d` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x45f76d` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x45f76d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x45f76d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x45f76d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x45f76d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x45f76d` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x45f76d` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x45f76d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x45f76d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x45f76d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x45f76d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x45f76d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1519 | `0x45f773` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1520 | `0x45f773` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x38, 4)` | Integer addition |
| 1521 | `0x45f773` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1522 | `0x45f773` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x45f773` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x45f773` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x45f773` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x45f773` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x45f773` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x45f773` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x45f773` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x45f773` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x45f773` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x45f773` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x45f773` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x45f773` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x45f773` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x45f773` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x45f773` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x45f773` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x45f773` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x45f773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x45f773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x45f773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1583 | `0x45f776` | **BRANCH** | `` | `(ram, 0x45f3a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1584 | `0x45f77b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1585 | `0x45f77b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1586 | `0x45f77b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000a1d, 1)` | Zero-extend integer to a larger bit-width |
| 1587 | `0x45f77b` | **CAST** | `(unique, 0x10000a1d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1588 | `0x45f785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1589 | `0x45f785` | **PTRSUB** | `(unique, 0x100005fd, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 1590 | `0x45f785` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005fd, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1591 | `0x45f78c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1592 | `0x45f78c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1593 | `0x45f78f` | **INT_ADD** | `(unique, 0x10000a1e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 1594 | `0x45f78f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1595 | `0x45f78f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1596 | `0x45f78f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1597 | `0x45f78f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1598 | `0x45f793` | **CBRANCH** | `` | `(ram, 0x45f7ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1599 | `0x45f795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 1600 | `0x45f799` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 1601 | `0x45f79f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 1602 | `0x45f79f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1603 | `0x45f7a5` | **CBRANCH** | `` | `(ram, 0x45f861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1604 | `0x45f7ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1605 | `0x45f7ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a22, 4)` | Load value from memory address |
| 1606 | `0x45f7ab` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1607 | `0x45f7ab` | **CAST** | `(unique, 0x10000a22, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1608 | `0x45f7b2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 1609 | `0x45f7b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005d1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1610 | `0x45f7b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1611 | `0x45f7b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1612 | `0x45f7b2` | **PTRSUB** | `(unique, 0x100005d1, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1613 | `0x45f7ba` | **CBRANCH** | `` | `(ram, 0x45f850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1614 | `0x45f7c0` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 1615 | `0x45f7cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x814, 4), (register, 0x0, 4)` | Direct function call |
| 1616 | `0x45f7cd` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x45f7cd` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x45f7cd` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x45f7cd` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x45f7cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x45f7cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x45f7cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x45f7cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1648 | `0x45f7d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1649 | `0x45f7db` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1650 | `0x45f7e3` | **CBRANCH** | `` | `(ram, 0x45f7f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1651 | `0x45f7e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1652 | `0x45f7e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a26, 4)` | Load value from memory address |
| 1653 | `0x45f7e5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1654 | `0x45f7e5` | **CAST** | `(unique, 0x10000a26, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1655 | `0x45f7ee` | **CALL** | `(unique, 0x10000a2a, 4)` | `(ram, 0x6bf430, 8), (register, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1656 | `0x45f7ee` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x45f7ee` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x45f7ee` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x45f7ee` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x45f7ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x45f7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x45f7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x45f7ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x45f7ee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1689 | `0x45f7f5` | **BRANCH** | `` | `(ram, 0x45f7f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1690 | `0x45f7f7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1691 | `0x45f7f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1692 | `0x45f7f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x45f7f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x45f7f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x45f7f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1725 | `0x45f7fc` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(unique, 0x10000a2e, 4), (const, 0x42f, 4)` | Integer addition |
| 1726 | `0x45f7fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1727 | `0x45f7fc` | **CAST** | `(unique, 0x10000a2e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1728 | `0x45f7fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1729 | `0x45f802` | **INT_ADD** | `(unique, 0x10000a3a, 4)` | `(unique, 0x10000a36, 4), (const, 0x36, 4)` | Integer addition |
| 1730 | `0x45f802` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1731 | `0x45f802` | **CAST** | `(unique, 0x10000a36, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1732 | `0x45f802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1733 | `0x45f805` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 1734 | `0x45f808` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 1735 | `0x45f80b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |

---

[Next part →](pcode_3.md)