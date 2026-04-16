_Part 2 of 7_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 925 | `0x80d71c` | **BRANCH** | `` | `(ram, 0x80d714, 1)` | Unconditional jump to target address |
| | | | | | |
| 926 | `0x80d71e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 927 | `0x80d720` | **CBRANCH** | `` | `(ram, 0x80d753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 928 | `0x80d722` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(unique, 0x10000358, 4), (register, 0x8, 4)` | Integer addition |
| 929 | `0x80d722` | **CAST** | `(unique, 0x10000358, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 930 | `0x80d722` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x80d72a` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x31, 4), (register, 0x8, 4)` | Integer subtraction |
| 932 | `0x80d72a` | **COPY** | `(unique, 0x100002f0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 933 | `0x80d72a` | **COPY** | `(unique, 0x10000318, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 934 | `0x80d72c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 935 | `0x80d72c` | **CBRANCH** | `` | `(ram, 0x80d72e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 936 | `0x80d72c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 937 | `0x80d72c` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x10000360, 4), (const, 0x1, 4)` | Integer addition |
| 938 | `0x80d72c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 939 | `0x80d72c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 940 | `0x80d72c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000368, 4), (unique, 0x12...` | Store value to memory address |
| 941 | `0x80d72c` | **BRANCH** | `` | `(ram, 0x80d72c, 1)` | Unconditional jump to target address |
| 942 | `0x80d72c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x80d72c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x80d72c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000318, 4), (unique, 0x1000031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (ram, 0x8e26e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (ram, 0x8e26e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (ram, 0x8e26ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (ram, 0x8e26f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (ram, 0x8e26f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (ram, 0x8e26f6, 1)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (ram, 0x8e26f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (ram, 0x8e26fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (ram, 0x8e2700, 1)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (ram, 0x8e2704, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (ram, 0x8e2708, 2)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (ram, 0x8e270a, 1)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (ram, 0x8e270c, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (ram, 0x8e2710, 2)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (ram, 0x8e2712, 1)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (ram, 0x8e2714, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (ram, 0x8e2718, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (ram, 0x8e271c, 2)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (ram, 0x8e2720, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (ram, 0x8e2724, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (ram, 0x8e2728, 2)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (ram, 0x8e272a, 1)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (ram, 0x8e274c, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (ram, 0x8e2750, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (ram, 0x8e2754, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (ram, 0x8e2758, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (ram, 0x8e2774, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (ram, 0x8e2778, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (ram, 0x8e277c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (ram, 0x8e2780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (ram, 0x8e2784, 2)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (ram, 0x8e2788, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (ram, 0x8e278c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (ram, 0x8e2790, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (ram, 0x8e2794, 2)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (ram, 0x8e2798, 4)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (ram, 0x8e279c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (ram, 0x8e27a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (ram, 0x8e27a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (ram, 0x8e27a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (ram, 0x8e27ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (ram, 0x8e27b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (ram, 0x8e27b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (ram, 0x8e27b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (ram, 0x8e27bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (ram, 0x8e27c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (ram, 0x8e27c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (ram, 0x8e27c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (ram, 0x8e27cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (ram, 0x8e27d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (ram, 0x8e27d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (ram, 0x8e27d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (ram, 0x8e27dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (ram, 0x8e27e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (ram, 0x8e27e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (ram, 0x8e27e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x80d72c` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x80d72c` | **MULTIEQUAL** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (ram, 0x8e27ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x80d72c` | **COPY** | `(unique, 0x100002f4, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1060 | `0x80d72c` | **COPY** | `(unique, 0x1000031c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1061 | `0x80d72c` | **CAST** | `(unique, 0x10000360, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1062 | `0x80d72c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| 1063 | `0x80d72c` | **CAST** | `(unique, 0x10000368, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x80d73b` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2d, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1065 | `0x80d73b` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x68f00, 4), (const, 0x4, 4)` | Integer addition |
| 1066 | `0x80d73b` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 1067 | `0x80d73b` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 1068 | `0x80d73b` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 1069 | `0x80d73b` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x68f00, 4), (const, 0xc, 4)` | Integer addition |
| 1070 | `0x80d73b` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 1071 | `0x80d73b` | **CAST** | `(unique, 0x6b200, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| 1072 | `0x80d73b` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| 1073 | `0x80d73b` | **CAST** | `(unique, 0x6b600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x80d740` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0xc, 4)` | Store value to memory address |
| 1075 | `0x80d740` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x80d740` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x80d740` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x80d740` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x80d740` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x80d740` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x80d740` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x80d740` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x80d740` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x80d740` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x80d740` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x80d740` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x80d740` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x80d740` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x80d740` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x80d740` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x80d740` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x80d740` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1132 | `0x80d742` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1133 | `0x80d742` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x80d742` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x80d742` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x80d742` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x80d742` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x80d742` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x80d742` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x80d742` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x80d742` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x80d742` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x80d742` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x80d742` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x80d742` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x80d742` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x80d742` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x80d742` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x80d742` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x80d742` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x80d742` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1191 | `0x80d745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1192 | `0x80d745` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x80d745` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x80d745` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x80d745` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x80d745` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x80d745` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x80d745` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x80d745` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x80d745` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x80d745` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x80d745` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x80d745` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x80d745` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x80d745` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x80d745` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x80d745` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x80d745` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x80d745` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x80d745` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1250 | `0x80d748` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033c, 4), (const, 0x0, 1)` | Store value to memory address |
| 1251 | `0x80d748` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x80d748` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x80d748` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x80d748` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x80d748` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x80d748` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x80d748` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x80d748` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x80d748` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x80d748` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x80d748` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x80d748` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x80d748` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x80d748` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x80d748` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x80d748` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x80d748` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x80d748` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x80d748` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x80d748` | **CAST** | `(unique, 0x1000033c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x80d74c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1311 | `0x80d753` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (ram, 0x8e26e4, 4), (ram, 0x8e26e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (ram, 0x8e26e8, 4), (ram, 0x8e26e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (ram, 0x8e26ec, 4), (ram, 0x8e26ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (ram, 0x8e26f0, 4), (ram, 0x8e26f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (ram, 0x8e26f4, 2), (ram, 0x8e26f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (ram, 0x8e26f6, 1), (ram, 0x8e26f6, 1)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (ram, 0x8e26f8, 4), (ram, 0x8e26f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (ram, 0x8e26fc, 4), (ram, 0x8e26fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (ram, 0x8e2700, 1), (ram, 0x8e2700, 1)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (ram, 0x8e2704, 4), (ram, 0x8e2704, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (ram, 0x8e2708, 2), (ram, 0x8e2708, 2)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (ram, 0x8e270a, 1), (ram, 0x8e270a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (ram, 0x8e270c, 4), (ram, 0x8e270c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (ram, 0x8e2710, 2), (ram, 0x8e2710, 2)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (ram, 0x8e2712, 1), (ram, 0x8e2712, 1)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (ram, 0x8e2714, 4), (ram, 0x8e2714, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (ram, 0x8e2718, 4), (ram, 0x8e2718, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (ram, 0x8e271c, 2), (ram, 0x8e271c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (ram, 0x8e2720, 4), (ram, 0x8e2720, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (ram, 0x8e2724, 4), (ram, 0x8e2724, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (ram, 0x8e2728, 2), (ram, 0x8e2728, 2)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (ram, 0x8e272a, 1), (ram, 0x8e272a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (ram, 0x8e274c, 4), (ram, 0x8e274c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (ram, 0x8e2750, 4), (ram, 0x8e2750, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (ram, 0x8e2754, 4), (ram, 0x8e2754, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (ram, 0x8e2758, 4), (ram, 0x8e2758, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (ram, 0x8e2774, 4), (ram, 0x8e2774, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (ram, 0x8e2778, 4), (ram, 0x8e2778, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (ram, 0x8e277c, 4), (ram, 0x8e277c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (ram, 0x8e2780, 4), (ram, 0x8e2780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (ram, 0x8e2784, 2), (ram, 0x8e2784, 2)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (ram, 0x8e2788, 4), (ram, 0x8e2788, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (ram, 0x8e278c, 4), (ram, 0x8e278c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (ram, 0x8e2790, 4), (ram, 0x8e2790, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (ram, 0x8e2794, 2), (ram, 0x8e2794, 2)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (ram, 0x8e2798, 4), (ram, 0x8e2798, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (ram, 0x8e279c, 4), (ram, 0x8e279c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (ram, 0x8e27a0, 4), (ram, 0x8e27a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (ram, 0x8e27a4, 4), (ram, 0x8e27a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (ram, 0x8e27a8, 1), (ram, 0x8e27a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (ram, 0x8e27ac, 4), (ram, 0x8e27ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (ram, 0x8e27b0, 4), (ram, 0x8e27b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (ram, 0x8e27b4, 4), (ram, 0x8e27b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (ram, 0x8e27b8, 4), (ram, 0x8e27b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (ram, 0x8e27bc, 2), (ram, 0x8e27bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (ram, 0x8e27c0, 4), (ram, 0x8e27c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (ram, 0x8e27c4, 4), (ram, 0x8e27c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (ram, 0x8e27c8, 4), (ram, 0x8e27c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (ram, 0x8e27cc, 4), (ram, 0x8e27cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (ram, 0x8e27d0, 2), (ram, 0x8e27d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (ram, 0x8e27d4, 4), (ram, 0x8e27d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (ram, 0x8e27d8, 4), (ram, 0x8e27d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (ram, 0x8e27dc, 4), (ram, 0x8e27dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (ram, 0x8e27e0, 2), (ram, 0x8e27e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (ram, 0x8e27e4, 4), (ram, 0x8e27e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (ram, 0x8e27e8, 4), (ram, 0x8e27e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x80d753` | **MULTIEQUAL** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (ram, 0x8e27ec, 2), (ram, 0x8e27ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x80d753` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1370 | `0x80d758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1371 | `0x80d758` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(stack, 0xfffffffffffffff4, 4)` | Count the number of set (1) bits (population co... |
| 1372 | `0x80d758` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49900, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1373 | `0x80d75a` | **CBRANCH** | `` | `(ram, 0x80db5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1374 | `0x80d76c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1375 | `0x80d76f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1376 | `0x80d775` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1377 | `0x80d776` | **INT_ZEXT** | `(unique, 0x44800, 2)` | `(unique, 0x10000143, 1)` | Zero-extend integer to a larger bit-width |
| 1378 | `0x80d776` | **INT_MULT** | `(unique, 0x44900, 2)` | `(unique, 0x44800, 2), (const, 0x4000, 2)` | Integer multiplication |
| 1379 | `0x80d776` | **INT_ZEXT** | `(unique, 0x45300, 2)` | `(unique, 0x10000149, 1)` | Zero-extend integer to a larger bit-width |
| 1380 | `0x80d776` | **INT_MULT** | `(unique, 0x45400, 2)` | `(unique, 0x45300, 2), (const, 0x200, 2)` | Integer multiplication |
| 1381 | `0x80d776` | **INT_OR** | `(unique, 0x45500, 2)` | `(unique, 0x44900, 2), (unique, 0x45400, 2)` | Bitwise OR |
| 1382 | `0x80d776` | **INT_ZEXT** | `(unique, 0x45700, 2)` | `(unique, 0x1000014f, 1)` | Zero-extend integer to a larger bit-width |
| 1383 | `0x80d776` | **INT_MULT** | `(unique, 0x45800, 2)` | `(unique, 0x45700, 2), (const, 0x100, 2)` | Integer multiplication |
| 1384 | `0x80d776` | **INT_OR** | `(unique, 0x45900, 2)` | `(unique, 0x45500, 2), (unique, 0x45800, 2)` | Bitwise OR |
| 1385 | `0x80d776` | **INT_ZEXT** | `(unique, 0x46300, 2)` | `(unique, 0x10000155, 1)` | Zero-extend integer to a larger bit-width |
| 1386 | `0x80d776` | **INT_MULT** | `(unique, 0x46400, 2)` | `(unique, 0x46300, 2), (const, 0x10, 2)` | Integer multiplication |
| 1387 | `0x80d776` | **INT_OR** | `(unique, 0x46500, 2)` | `(unique, 0x45900, 2), (unique, 0x46400, 2)` | Bitwise OR |
| 1388 | `0x80d776` | **INT_ZEXT** | `(unique, 0x46700, 2)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 1389 | `0x80d776` | **INT_MULT** | `(unique, 0x46800, 2)` | `(unique, 0x46700, 2), (const, 0x4, 2)` | Integer multiplication |
| 1390 | `0x80d776` | **INT_OR** | `(unique, 0x46900, 2)` | `(unique, 0x46500, 2), (unique, 0x46800, 2)` | Bitwise OR |
| | | | | | |
| 1391 | `0x80d778` | **PIECE** | `(unique, 0x100000cd, 4)` | `(stack, 0xffffffffffffffd8, 2), (unique, 0x46900, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 1392 | `0x80d77b` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (const, 0x200000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1393 | `0x80d780` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x100002d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1394 | `0x80d780` | **INT_RIGHT** | `(unique, 0x100002d0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1395 | `0x80d781` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x10000110, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1396 | `0x80d781` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1397 | `0x80d781` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x1000011c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1398 | `0x80d781` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x10000124, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1399 | `0x80d781` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x10000128, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1400 | `0x80d781` | **INT_AND** | `(unique, 0x10000110, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| 1401 | `0x80d781` | **INT_AND** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| 1402 | `0x80d781` | **INT_AND** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| 1403 | `0x80d781` | **INT_AND** | `(unique, 0x10000124, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| 1404 | `0x80d781` | **INT_AND** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1405 | `0x80d783` | **INT_ZEXT** | `(unique, 0x44800, 2)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 1406 | `0x80d783` | **INT_MULT** | `(unique, 0x44900, 2)` | `(unique, 0x44800, 2), (const, 0x4000, 2)` | Integer multiplication |
| 1407 | `0x80d783` | **INT_ZEXT** | `(unique, 0x45300, 2)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 1408 | `0x80d783` | **INT_MULT** | `(unique, 0x45400, 2)` | `(unique, 0x45300, 2), (const, 0x200, 2)` | Integer multiplication |
| 1409 | `0x80d783` | **INT_OR** | `(unique, 0x45500, 2)` | `(unique, 0x44900, 2), (unique, 0x45400, 2)` | Bitwise OR |
| 1410 | `0x80d783` | **INT_ZEXT** | `(unique, 0x45700, 2)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 1411 | `0x80d783` | **INT_MULT** | `(unique, 0x45800, 2)` | `(unique, 0x45700, 2), (const, 0x100, 2)` | Integer multiplication |
| 1412 | `0x80d783` | **INT_OR** | `(unique, 0x45900, 2)` | `(unique, 0x45500, 2), (unique, 0x45800, 2)` | Bitwise OR |
| 1413 | `0x80d783` | **INT_ZEXT** | `(unique, 0x46300, 2)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 1414 | `0x80d783` | **INT_MULT** | `(unique, 0x46400, 2)` | `(unique, 0x46300, 2), (const, 0x10, 2)` | Integer multiplication |
| 1415 | `0x80d783` | **INT_OR** | `(unique, 0x46500, 2)` | `(unique, 0x45900, 2), (unique, 0x46400, 2)` | Bitwise OR |
| 1416 | `0x80d783` | **INT_ZEXT** | `(unique, 0x46700, 2)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 1417 | `0x80d783` | **INT_MULT** | `(unique, 0x46800, 2)` | `(unique, 0x46700, 2), (const, 0x4, 2)` | Integer multiplication |
| 1418 | `0x80d783` | **INT_OR** | `(unique, 0x46900, 2)` | `(unique, 0x46500, 2), (unique, 0x46800, 2)` | Bitwise OR |
| | | | | | |
| 1419 | `0x80d785` | **PIECE** | `(unique, 0x100001a5, 4)` | `(stack, 0xffffffffffffffd8, 2), (unique, 0x46900, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 1420 | `0x80d786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a5, 4), (unique, 0x100000cd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1421 | `0x80d788` | **CBRANCH** | `` | `(ram, 0x80d791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1422 | `0x80d7a5` | **CALLOTHER** | `(unique, 0x1000036c, 4)` | `(const, 0x2c, 4), (const, 0x80000000, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1423 | `0x80d7a5` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 1424 | `0x80d7a5` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x80d7a7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1426 | `0x80d7ac` | **CBRANCH** | `` | `(ram, 0x80d7bf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1427 | `0x80d7b9` | **CALLOTHER** | `(unique, 0x10000370, 4)` | `(const, 0x2c, 4), (const, 0x80000001, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1428 | `0x80d7b9` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 1429 | `0x80d7b9` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1430 | `0x80d7bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1431 | `0x80d7bd` | **CBRANCH** | `` | `(ram, 0x80d7cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1432 | `0x80d7ca` | **CALLOTHER** | `(unique, 0x10000374, 4)` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1433 | `0x80d7ca` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 1434 | `0x80d7ca` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1435 | `0x80d7cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1436 | `0x80d7d4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1437 | `0x80d7d7` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1438 | `0x80d7da` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1439 | `0x80d7dd` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1440 | `0x80d7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x80d7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1442 | `0x80d7e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1443 | `0x80d7ec` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e27f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1444 | `0x80d7f3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1445 | `0x80d7f3` | **COPY** | `(unique, 0x100002f8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1446 | `0x80d7f3` | **COPY** | `(unique, 0x10000320, 4)` | `(unique, 0x10000378, 4)` | Direct copy/assignment of a value |
| 1447 | `0x80d7f3` | **CAST** | `(unique, 0x10000378, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0x80d7f5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1449 | `0x80d7f5` | **CBRANCH** | `` | `(ram, 0x80d7f7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1450 | `0x80d7f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1451 | `0x80d7f5` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1452 | `0x80d7f5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1453 | `0x80d7f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 1454 | `0x80d7f5` | **CBRANCH** | `` | `(ram, 0x80d7f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1455 | `0x80d7f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x80d7f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002f8, 4), (unique, 0x100002fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x80d7f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x80d7f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x80d7f5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1460 | `0x80d7f5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x80d7f5` | **COPY** | `(unique, 0x100002fc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1462 | `0x80d7f5` | **COPY** | `(unique, 0x10000324, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1463 | `0x80d7f7` | **CBRANCH** | `` | `(ram, 0x80d9d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1464 | `0x80d7f7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1465 | `0x80d812` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffff4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1466 | `0x80d81f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (ram, 0x8e27e4, 4)` | Store value to memory address |
| 1467 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x80d81f` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1524 | `0x80d827` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e27e8, 4)` | Store value to memory address |
| 1525 | `0x80d827` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x80d827` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x80d827` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x80d827` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x80d827` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x80d827` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x80d827` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x80d827` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x80d827` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x80d827` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x80d827` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x80d827` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x80d827` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x80d827` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x80d827` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x80d827` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x80d827` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x80d827` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x80d827` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1583 | `0x80d831` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f8, 4), (ram, 0x8e27e...` | Store value to memory address |
| 1584 | `0x80d831` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x80d831` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x80d831` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x80d831` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x80d831` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x80d831` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x80d831` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x80d831` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x80d831` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x80d831` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x80d831` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x80d831` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x80d831` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x80d831` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x80d831` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x80d831` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x80d831` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x80d831` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x80d831` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x80d831` | **CAST** | `(unique, 0x100003f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1643 | `0x80d83b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1644 | `0x80d83b` | **COPY** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4)` | Direct copy/assignment of a value |
| 1645 | `0x80d83b` | **COPY** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4)` | Direct copy/assignment of a value |
| 1646 | `0x80d83b` | **COPY** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4)` | Direct copy/assignment of a value |
| 1647 | `0x80d83b` | **COPY** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4)` | Direct copy/assignment of a value |
| 1648 | `0x80d83b` | **COPY** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2)` | Direct copy/assignment of a value |
| 1649 | `0x80d83b` | **COPY** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1)` | Direct copy/assignment of a value |
| 1650 | `0x80d83b` | **COPY** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4)` | Direct copy/assignment of a value |
| 1651 | `0x80d83b` | **COPY** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4)` | Direct copy/assignment of a value |
| 1652 | `0x80d83b` | **COPY** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1)` | Direct copy/assignment of a value |
| 1653 | `0x80d83b` | **COPY** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4)` | Direct copy/assignment of a value |
| 1654 | `0x80d83b` | **COPY** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2)` | Direct copy/assignment of a value |
| 1655 | `0x80d83b` | **COPY** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1)` | Direct copy/assignment of a value |
| 1656 | `0x80d83b` | **COPY** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4)` | Direct copy/assignment of a value |
| 1657 | `0x80d83b` | **COPY** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2)` | Direct copy/assignment of a value |
| 1658 | `0x80d83b` | **COPY** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1)` | Direct copy/assignment of a value |
| 1659 | `0x80d83b` | **COPY** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4)` | Direct copy/assignment of a value |
| 1660 | `0x80d83b` | **COPY** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4)` | Direct copy/assignment of a value |
| 1661 | `0x80d83b` | **COPY** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2)` | Direct copy/assignment of a value |
| 1662 | `0x80d83b` | **COPY** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4)` | Direct copy/assignment of a value |
| 1663 | `0x80d83b` | **COPY** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4)` | Direct copy/assignment of a value |
| 1664 | `0x80d83b` | **COPY** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2)` | Direct copy/assignment of a value |
| 1665 | `0x80d83b` | **COPY** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1)` | Direct copy/assignment of a value |
| 1666 | `0x80d83b` | **COPY** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4)` | Direct copy/assignment of a value |
| 1667 | `0x80d83b` | **COPY** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4)` | Direct copy/assignment of a value |
| 1668 | `0x80d83b` | **COPY** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4)` | Direct copy/assignment of a value |
| 1669 | `0x80d83b` | **COPY** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4)` | Direct copy/assignment of a value |
| 1670 | `0x80d83b` | **COPY** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4)` | Direct copy/assignment of a value |
| 1671 | `0x80d83b` | **COPY** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4)` | Direct copy/assignment of a value |
| 1672 | `0x80d83b` | **COPY** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4)` | Direct copy/assignment of a value |
| 1673 | `0x80d83b` | **COPY** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4)` | Direct copy/assignment of a value |
| 1674 | `0x80d83b` | **COPY** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2)` | Direct copy/assignment of a value |
| 1675 | `0x80d83b` | **COPY** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4)` | Direct copy/assignment of a value |
| 1676 | `0x80d83b` | **COPY** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4)` | Direct copy/assignment of a value |
| 1677 | `0x80d83b` | **COPY** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4)` | Direct copy/assignment of a value |
| 1678 | `0x80d83b` | **COPY** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2)` | Direct copy/assignment of a value |
| 1679 | `0x80d83b` | **COPY** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4)` | Direct copy/assignment of a value |
| 1680 | `0x80d83b` | **COPY** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4)` | Direct copy/assignment of a value |
| 1681 | `0x80d83b` | **COPY** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4)` | Direct copy/assignment of a value |
| 1682 | `0x80d83b` | **COPY** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4)` | Direct copy/assignment of a value |
| 1683 | `0x80d83b` | **COPY** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1)` | Direct copy/assignment of a value |
| 1684 | `0x80d83b` | **COPY** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4)` | Direct copy/assignment of a value |
| 1685 | `0x80d83b` | **COPY** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4)` | Direct copy/assignment of a value |
| 1686 | `0x80d83b` | **COPY** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4)` | Direct copy/assignment of a value |
| 1687 | `0x80d83b` | **COPY** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4)` | Direct copy/assignment of a value |
| 1688 | `0x80d83b` | **COPY** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2)` | Direct copy/assignment of a value |
| 1689 | `0x80d83b` | **COPY** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4)` | Direct copy/assignment of a value |
| 1690 | `0x80d83b` | **COPY** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4)` | Direct copy/assignment of a value |
| 1691 | `0x80d83b` | **COPY** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4)` | Direct copy/assignment of a value |
| 1692 | `0x80d83b` | **COPY** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4)` | Direct copy/assignment of a value |
| 1693 | `0x80d83b` | **COPY** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2)` | Direct copy/assignment of a value |
| 1694 | `0x80d83b` | **COPY** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4)` | Direct copy/assignment of a value |
| 1695 | `0x80d83b` | **COPY** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4)` | Direct copy/assignment of a value |
| 1696 | `0x80d83b` | **COPY** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4)` | Direct copy/assignment of a value |
| 1697 | `0x80d83b` | **COPY** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2)` | Direct copy/assignment of a value |
| 1698 | `0x80d83b` | **COPY** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4)` | Direct copy/assignment of a value |
| 1699 | `0x80d83b` | **COPY** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4)` | Direct copy/assignment of a value |
| 1700 | `0x80d83b` | **COPY** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1701 | `0x80d83f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1702 | `0x80d842` | **CBRANCH** | `` | `(ram, 0x80d875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1703 | `0x80d844` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1704 | `0x80d847` | **CBRANCH** | `` | `(ram, 0x80d875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1705 | `0x80d84f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (ram, 0x8e27d4, 4)` | Store value to memory address |
| 1706 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x80d84f` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1763 | `0x80d857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e27d8, 4)` | Store value to memory address |
| 1764 | `0x80d857` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x80d857` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x80d857` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x80d857` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x80d857` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x80d857` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x80d857` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x80d857` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x80d857` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x80d857` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x80d857` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x80d857` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x80d857` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x80d857` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x80d857` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x80d857` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x80d857` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x80d857` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x80d857` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1822 | `0x80d860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e27dc, 4)` | Store value to memory address |
| 1823 | `0x80d860` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x80d860` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x80d860` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x80d860` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x80d860` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x80d860` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x80d860` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x80d860` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x80d860` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x80d860` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x80d860` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x80d860` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x80d860` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x80d860` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x80d860` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x80d860` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x80d860` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x80d860` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x80d860` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x80d860` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x80d860` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x80d860` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x80d860` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x80d860` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x80d860` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)