_Part 2 of 2_ | [Previous part](CCamera_Process_0x5bab78.md)

---

| 5019 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5020 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5021 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5022 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5023 | `0x5bba4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 5024 | `0x5bba58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5025 | `0x5bba58` | **PTRSUB** | `(unique, 0x100015d9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5026 | `0x5bba58` | **PTRADD** | `(unique, 0x10002123, 8)` | `(unique, 0x100015d9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5027 | `0x5bba58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002123, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 5028 | `0x5bba5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 5029 | `0x5bba60` | **CBRANCH** | `` | `(ram, 0x5bbab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5030 | `0x5bba6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5031 | `0x5bba6c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x5bba6c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x5bba6c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x5bba6c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x5bba6c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x5bba6c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x5bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x5bba6c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x5bba6c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x5bba6c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x5bba6c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x5bba6c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x5bba6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x5bba6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x5bba6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x5bba6c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x5bba6c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x5bba6c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x5bba6c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x5bba6c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x5bba70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5062 | `0x5bba70` | **CBRANCH** | `` | `(ram, 0x5bbab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5063 | `0x5bba7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5064 | `0x5bba7c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x5bba7c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x5bba7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x5bba7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x5bba7c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x5bba7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x5bba7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x5bba7c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x5bba7c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x5bba7c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x5bba7c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x5bba7c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x5bba7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x5bba7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x5bba7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x5bba7c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x5bba7c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x5bba7c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x5bba7c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x5bba7c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x5bba80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5095 | `0x5bba80` | **PTRSUB** | `(unique, 0x100015e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5096 | `0x5bba80` | **PTRSUB** | `(unique, 0x10002133, 8)` | `(unique, 0x100015e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5097 | `0x5bba80` | **PTRSUB** | `(unique, 0x100025df, 8)` | `(unique, 0x10002133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5098 | `0x5bba80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100025df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5099 | `0x5bba8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5100 | `0x5bba8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5101 | `0x5bba90` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5102 | `0x5bba94` | **CBRANCH** | `` | `(ram, 0x5bbab4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5103 | `0x5bbaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf0, 4)` | Store value to memory address |
| 5104 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x5bbaa4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x5bbaa4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x5bbaa4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5116 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5117 | `0x5bbaa4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5118 | `0x5bbaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 5119 | `0x5bbaa8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5120 | `0x5bbaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002af7, 8), (const, 0xff, 4)` | Store value to memory address |
| 5121 | `0x5bbaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b07, 8), (const, 0xff, 4)` | Store value to memory address |
| 5122 | `0x5bbaac` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x5bbaac` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x5bbaac` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x5bbaac` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x5bbaac` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x5bbaac` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x5bbaac` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x5bbaac` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x5bbaac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x5bbaac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x5bbaac` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x5bbaac` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x5bbaac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x5bbaac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x5bbaac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x5bbaac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x5bbaac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x5bbaac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x5bbaac` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x5bbaac` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x5bbaac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x5bbaac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x5bbaac` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x5bbaac` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x5bbaac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x5bbaac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5148 | `0x5bbaac` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5149 | `0x5bbaac` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x5bbaac` | **PTRSUB** | `(unique, 0x10002af7, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 5151 | `0x5bbaac` | **PTRSUB** | `(unique, 0x10002aff, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 5152 | `0x5bbaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aff, 8), (const, 0x1, 4)` | Store value to memory address |
| 5153 | `0x5bbaac` | **PTRSUB** | `(unique, 0x10002b07, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 5154 | `0x5bbaac` | **PTRSUB** | `(unique, 0x10002b0f, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 5155 | `0x5bbaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b0f, 8), (const, 0xff, 4)` | Store value to memory address |
| 5156 | `0x5bbab0` | **BRANCH** | `` | `(ram, 0x5bbac4, 1)` | Unconditional jump to target address |
| 5157 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5158 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5159 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5160 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5161 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5162 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5163 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5164 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5165 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5166 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5167 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5168 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5169 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5170 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5171 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5172 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5173 | `0x5bbab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5174 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5175 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5176 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5177 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5178 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5179 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5180 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5181 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5182 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5183 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5184 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5185 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5186 | `0x5bbab4` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5187 | `0x5bbabc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbb954, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5188 | `0x5bbabc` | **CBRANCH** | `` | `(ram, 0x5bbacc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5189 | `0x5bbac0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5190 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5191 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5192 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5193 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5194 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5195 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5196 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5197 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5198 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5199 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5200 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5201 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5202 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5203 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5204 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5205 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5206 | `0x5bbacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5207 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5208 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5209 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5210 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5211 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5212 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5213 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5214 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5215 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5216 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5217 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5218 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5219 | `0x5bbacc` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5220 | `0x5bbad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5221 | `0x5bbad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 5222 | `0x5bbad4` | **CALL** | `` | `(ram, 0x32afd0, 8), (stack, 0xffffffffffffff0c, 4), (unique, 0x4a100, 1)` | Direct function call |
| 5223 | `0x5bbad4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5224 | `0x5bbad4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5225 | `0x5bbad4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x5bbad4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5227 | `0x5bbad4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x5bbad4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5229 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5231 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x5bbad4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x5bbad4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5241 | `0x5bbad4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5242 | `0x5bbad4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5243 | `0x5bbad4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x5bbad4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5245 | `0x5bbad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5246 | `0x5bbad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5247 | `0x5bbad4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x5bbad4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5249 | `0x5bbad4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x5bbad4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5251 | `0x5bbad4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5252 | `0x5bbad4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x5bbae4` | **CALL** | `` | `(ram, 0x5bc93c, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 5254 | `0x5bbae4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x5bbae4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x5bbae4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x5bbae4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x5bbae4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5259 | `0x5bbae4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5260 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5262 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5263 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5264 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5265 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5266 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5267 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5270 | `0x5bbae4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5271 | `0x5bbae4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5272 | `0x5bbae4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5273 | `0x5bbae4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x5bbae4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5275 | `0x5bbae4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5276 | `0x5bbae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5277 | `0x5bbae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5278 | `0x5bbae4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5279 | `0x5bbae4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x5bbae4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x5bbae4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x5bbae4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5283 | `0x5bbae4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5284 | `0x5bbaf0` | **CALL** | `` | `(ram, 0x5bca24, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 5285 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5286 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5287 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5288 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5289 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5290 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5291 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5292 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5293 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5294 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5295 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5296 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5297 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5298 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5299 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5300 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5301 | `0x5bbaf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5302 | `0x5bbaf0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5303 | `0x5bbaf0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5304 | `0x5bbaf0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5305 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5306 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5307 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5308 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5309 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5310 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5311 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5312 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5313 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5314 | `0x5bbaf0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5315 | `0x5bbaf4` | **PTRSUB** | `(unique, 0x10002b17, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 5316 | `0x5bbaf4` | **PTRSUB** | `(unique, 0x10002b1f, 8)` | `(unique, 0x10002b17, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5317 | `0x5bbaf4` | **PTRSUB** | `(unique, 0x10002b27, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 5318 | `0x5bbaf4` | **PTRSUB** | `(unique, 0x10002b2f, 8)` | `(unique, 0x10002b27, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5319 | `0x5bbaf4` | **LOAD** | `(unique, 0x10002b37, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b1f, 8)` | Load value from memory address |
| 5320 | `0x5bbaf4` | **LOAD** | `(unique, 0x10002b3b, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b2f, 8)` | Load value from memory address |
| 5321 | `0x5bbb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b4f, 8), (unique, 0x10002b37, 4)` | Store value to memory address |
| 5322 | `0x5bbb00` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x5bbb00` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x5bbb00` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x5bbb00` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x5bbb00` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x5bbb00` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x5bbb00` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x5bbb00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x5bbb00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x5bbb00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x5bbb00` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x5bbb00` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x5bbb00` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x5bbb00` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x5bbb00` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x5bbb00` | **PTRSUB** | `(unique, 0x10002b3f, 8)` | `(register, 0x4000, 8), (const, 0x8e4, 8)` | Pointer subtraction or struct field offset access |
| 5338 | `0x5bbb00` | **PTRSUB** | `(unique, 0x10002b47, 8)` | `(unique, 0x10002b3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5339 | `0x5bbb00` | **PTRSUB** | `(unique, 0x10002b4f, 8)` | `(unique, 0x10002b47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5340 | `0x5bbb00` | **PTRSUB** | `(unique, 0x10002b57, 8)` | `(register, 0x4000, 8), (const, 0x8e4, 8)` | Pointer subtraction or struct field offset access |
| 5341 | `0x5bbb00` | **PTRSUB** | `(unique, 0x10002b5f, 8)` | `(unique, 0x10002b57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5342 | `0x5bbb00` | **PTRSUB** | `(unique, 0x10002b67, 8)` | `(unique, 0x10002b5f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5343 | `0x5bbb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b67, 8), (unique, 0x10002b3b, 4)` | Store value to memory address |
| 5344 | `0x5bbb04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5345 | `0x5bbb04` | **PTRSUB** | `(unique, 0x10001641, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 5346 | `0x5bbb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001641, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5347 | `0x5bbb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5348 | `0x5bbb08` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5349 | `0x5bbb08` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5350 | `0x5bbb08` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5351 | `0x5bbb08` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5352 | `0x5bbb08` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5353 | `0x5bbb08` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5354 | `0x5bbb08` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5355 | `0x5bbb08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5356 | `0x5bbb08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5357 | `0x5bbb08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5358 | `0x5bbb08` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5359 | `0x5bbb08` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5360 | `0x5bbb08` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5361 | `0x5bbb08` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5362 | `0x5bbb08` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5363 | `0x5bbb08` | **PTRSUB** | `(unique, 0x10001651, 8)` | `(register, 0x4000, 8), (const, 0x8e4, 8)` | Pointer subtraction or struct field offset access |
| 5364 | `0x5bbb08` | **PTRSUB** | `(unique, 0x10002153, 8)` | `(unique, 0x10001651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5365 | `0x5bbb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5366 | `0x5bbb0c` | **CALL** | `` | `(ram, 0x5bcdc8, 8), (register, 0x4000, 8)` | Direct function call |
| 5367 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5368 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5369 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5370 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5371 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5372 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5373 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5374 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5375 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5376 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5377 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5378 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5379 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5380 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5381 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5382 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5383 | `0x5bbb0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5384 | `0x5bbb0c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5385 | `0x5bbb0c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5386 | `0x5bbb0c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5387 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5388 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5389 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5390 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5391 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5392 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5393 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5394 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5395 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5396 | `0x5bbb0c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5397 | `0x5bbb1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5398 | `0x5bbb1c` | **CBRANCH** | `` | `(ram, 0x5bbb38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5399 | `0x5bbb2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8927, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5400 | `0x5bbb2c` | **CBRANCH** | `` | `(ram, 0x5bbb38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5401 | `0x5bbb30` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5402 | `0x5bbb34` | **BRANCH** | `` | `(ram, 0x5bbb50, 1)` | Unconditional jump to target address |
| 5403 | `0x5bbb4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x428c0000, 4), (ram, 0x98e6bc, 4)` | Floating-point division |
| 5404 | `0x5bbb50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5405 | `0x5bbb68` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x986364, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 5406 | `0x5bbb70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 5407 | `0x5bbb74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5408 | `0x5bbb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5409 | `0x5bbb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 5410 | `0x5bbb78` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5411 | `0x5bbb78` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5412 | `0x5bbb78` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5413 | `0x5bbb78` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5414 | `0x5bbb78` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5415 | `0x5bbb78` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5416 | `0x5bbb78` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5417 | `0x5bbb78` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5418 | `0x5bbb78` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5419 | `0x5bbb78` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5420 | `0x5bbb78` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5421 | `0x5bbb78` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5422 | `0x5bbb78` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5423 | `0x5bbb78` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5424 | `0x5bbb78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5425 | `0x5bbb78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5426 | `0x5bbb78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5427 | `0x5bbb78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5428 | `0x5bbb78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5429 | `0x5bbb78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5430 | `0x5bbb78` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5431 | `0x5bbb78` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5432 | `0x5bbb78` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5433 | `0x5bbb78` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5434 | `0x5bbb78` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5435 | `0x5bbb78` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5436 | `0x5bbb78` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5437 | `0x5bbb78` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5438 | `0x5bbb78` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5439 | `0x5bbb78` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5440 | `0x5bbb78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 5441 | `0x5bbb78` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 5442 | `0x5bbb84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5443 | `0x5bbb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 5444 | `0x5bbb88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 5445 | `0x5bbb8c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5446 | `0x5bbb90` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 5447 | `0x5bbb94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 5448 | `0x5bbb98` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 5449 | `0x5bbb98` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5450 | `0x5bbb98` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5451 | `0x5bbb98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5452 | `0x5bbb98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5453 | `0x5bbb98` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5454 | `0x5bbb98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5455 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5456 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5457 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5458 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5459 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5460 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5461 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5462 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5463 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5464 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5465 | `0x5bbb98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5466 | `0x5bbb98` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5467 | `0x5bbb98` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5468 | `0x5bbb98` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5469 | `0x5bbb98` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5470 | `0x5bbb98` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5471 | `0x5bbb98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5472 | `0x5bbb98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5473 | `0x5bbb98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5474 | `0x5bbb98` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5475 | `0x5bbb98` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5476 | `0x5bbb98` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5477 | `0x5bbb98` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5478 | `0x5bbb98` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5479 | `0x5bbb9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5480 | `0x5bbb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 5481 | `0x5bbba4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5482 | `0x5bbba4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5483 | `0x5bbba4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 5484 | `0x5bbba4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 5485 | `0x5bbbbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5486 | `0x5bbbbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 5487 | `0x5bbbc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5488 | `0x5bbbc0` | **CBRANCH** | `` | `(ram, 0x5bbbd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5489 | `0x5bbbc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5490 | `0x5bbbc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5491 | `0x5bbbc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 5492 | `0x5bbbcc` | **CBRANCH** | `` | `(ram, 0x5bbe34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5493 | `0x5bbbd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5494 | `0x5bbbd0` | **PTRSUB** | `(unique, 0x100016a1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 5495 | `0x5bbbd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016a1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5496 | `0x5bbbd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5497 | `0x5bbbd4` | **PTRSUB** | `(unique, 0x100016b1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 5498 | `0x5bbbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b1, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5499 | `0x5bbbd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5500 | `0x5bbbd8` | **PTRSUB** | `(unique, 0x100016c1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 5501 | `0x5bbbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016c1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5502 | `0x5bbbdc` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 5503 | `0x5bbbec` | **PTRSUB** | `(unique, 0x100016d9, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 5504 | `0x5bbbec` | **PTRSUB** | `(unique, 0x1000217b, 8)` | `(unique, 0x100016d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5505 | `0x5bbbec` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000217b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5506 | `0x5bbbf0` | **PTRSUB** | `(unique, 0x100016e9, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 5507 | `0x5bbbf0` | **PTRSUB** | `(unique, 0x1000218b, 8)` | `(unique, 0x100016e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5508 | `0x5bbbf0` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x1000218b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5509 | `0x5bbc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000219b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5510 | `0x5bbc00` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5511 | `0x5bbc00` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5512 | `0x5bbc00` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5513 | `0x5bbc00` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5514 | `0x5bbc00` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5515 | `0x5bbc00` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5516 | `0x5bbc00` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5517 | `0x5bbc00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5518 | `0x5bbc00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5519 | `0x5bbc00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5520 | `0x5bbc00` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(unique, 0x47c00, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5521 | `0x5bbc00` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(unique, 0x48000, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5522 | `0x5bbc00` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5523 | `0x5bbc00` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5524 | `0x5bbc00` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5525 | `0x5bbc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 5526 | `0x5bbc00` | **PTRSUB** | `(unique, 0x10001701, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5527 | `0x5bbc00` | **PTRSUB** | `(unique, 0x1000219b, 8)` | `(unique, 0x10001701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5528 | `0x5bbc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5529 | `0x5bbc04` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5530 | `0x5bbc04` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5531 | `0x5bbc04` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5532 | `0x5bbc04` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5533 | `0x5bbc04` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5534 | `0x5bbc04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5535 | `0x5bbc04` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5536 | `0x5bbc04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5537 | `0x5bbc04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5538 | `0x5bbc04` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5539 | `0x5bbc04` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5540 | `0x5bbc04` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5541 | `0x5bbc04` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5542 | `0x5bbc04` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5543 | `0x5bbc04` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5544 | `0x5bbc04` | **PTRSUB** | `(unique, 0x10001709, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 5545 | `0x5bbc04` | **PTRSUB** | `(unique, 0x100021a3, 8)` | `(unique, 0x10001709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5546 | `0x5bbc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5547 | `0x5bbc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5548 | `0x5bbc08` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5549 | `0x5bbc08` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5550 | `0x5bbc08` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5551 | `0x5bbc08` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5552 | `0x5bbc08` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5553 | `0x5bbc08` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5554 | `0x5bbc08` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5555 | `0x5bbc08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5556 | `0x5bbc08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5557 | `0x5bbc08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5558 | `0x5bbc08` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5559 | `0x5bbc08` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5560 | `0x5bbc08` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5561 | `0x5bbc08` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5562 | `0x5bbc08` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5563 | `0x5bbc08` | **PTRSUB** | `(unique, 0x10001719, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 5564 | `0x5bbc08` | **PTRSUB** | `(unique, 0x100021b3, 8)` | `(unique, 0x10001719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5565 | `0x5bbc08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5566 | `0x5bbc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5567 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5568 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5569 | `0x5bbc0c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5570 | `0x5bbc0c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5571 | `0x5bbc0c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5572 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5573 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5574 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5575 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5576 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5577 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5578 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5579 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5580 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5581 | `0x5bbc0c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5582 | `0x5bbc0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 5583 | `0x5bbc0c` | **COPY** | `(unique, 0x10002cb3, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 5584 | `0x5bbc0c` | **COPY** | `(unique, 0x10002cb7, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 5585 | `0x5bbc0c` | **COPY** | `(unique, 0x10002cbb, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 5586 | `0x5bbc10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 5587 | `0x5bbc10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5588 | `0x5bbc10` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10002cb3, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5589 | `0x5bbc10` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5590 | `0x5bbc10` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10002cb7, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5591 | `0x5bbc10` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5592 | `0x5bbc10` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10002cbb, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5593 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5594 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5595 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5596 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5597 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5598 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5599 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5600 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5601 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5602 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5603 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5604 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5605 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5606 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5607 | `0x5bbc10` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5608 | `0x5bbc14` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5609 | `0x5bbc14` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5610 | `0x5bbc14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 5611 | `0x5bbc14` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 5612 | `0x5bbc18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5613 | `0x5bbc1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5614 | `0x5bbc1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 5615 | `0x5bbc20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5616 | `0x5bbc24` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 5617 | `0x5bbc28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5618 | `0x5bbc28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5619 | `0x5bbc2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 5620 | `0x5bbc2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5621 | `0x5bbc30` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 5622 | `0x5bbc34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 5623 | `0x5bbc38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 5624 | `0x5bbc3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 5625 | `0x5bbc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5626 | `0x5bbc40` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5627 | `0x5bbc40` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5628 | `0x5bbc40` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5629 | `0x5bbc40` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5630 | `0x5bbc40` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5631 | `0x5bbc40` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5632 | `0x5bbc40` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5633 | `0x5bbc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5634 | `0x5bbc40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5635 | `0x5bbc40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5636 | `0x5bbc40` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5637 | `0x5bbc40` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5638 | `0x5bbc40` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5639 | `0x5bbc40` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5640 | `0x5bbc40` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5641 | `0x5bbc40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 5642 | `0x5bbc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 5643 | `0x5bbc44` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5644 | `0x5bbc44` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5645 | `0x5bbc44` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5646 | `0x5bbc44` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5647 | `0x5bbc44` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5648 | `0x5bbc44` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5649 | `0x5bbc44` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5650 | `0x5bbc44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5651 | `0x5bbc44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5652 | `0x5bbc44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5653 | `0x5bbc44` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5654 | `0x5bbc44` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5655 | `0x5bbc44` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5656 | `0x5bbc44` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5657 | `0x5bbc44` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5658 | `0x5bbc44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 5659 | `0x5bbc48` | **CBRANCH** | `` | `(ram, 0x5bbc60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5660 | `0x5bbc4c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 5661 | `0x5bbc50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 5662 | `0x5bbc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5663 | `0x5bbc54` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5664 | `0x5bbc54` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5665 | `0x5bbc54` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5666 | `0x5bbc54` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5667 | `0x5bbc54` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5668 | `0x5bbc54` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5669 | `0x5bbc54` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5670 | `0x5bbc54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5671 | `0x5bbc54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5672 | `0x5bbc54` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5673 | `0x5bbc54` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5674 | `0x5bbc54` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5675 | `0x5bbc54` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5676 | `0x5bbc54` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5677 | `0x5bbc54` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5678 | `0x5bbc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 5679 | `0x5bbc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5680 | `0x5bbc58` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5681 | `0x5bbc58` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5682 | `0x5bbc58` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5683 | `0x5bbc58` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5684 | `0x5bbc58` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5685 | `0x5bbc58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5686 | `0x5bbc58` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5687 | `0x5bbc58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5688 | `0x5bbc58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5689 | `0x5bbc58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5690 | `0x5bbc58` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5691 | `0x5bbc58` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5692 | `0x5bbc58` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5693 | `0x5bbc58` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5694 | `0x5bbc58` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5695 | `0x5bbc58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 5696 | `0x5bbc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5697 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5698 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5699 | `0x5bbc5c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5700 | `0x5bbc5c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5701 | `0x5bbc5c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5702 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5703 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5704 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5705 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5706 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5707 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5708 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5709 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5710 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5711 | `0x5bbc5c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5712 | `0x5bbc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 5713 | `0x5bbc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021c3, 8), (register, 0x5060, 4)` | Store value to memory address |
| 5714 | `0x5bbc60` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5715 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5716 | `0x5bbc60` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5717 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5718 | `0x5bbc60` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5719 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5720 | `0x5bbc60` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5721 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5722 | `0x5bbc60` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5723 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5724 | `0x5bbc60` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5725 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5726 | `0x5bbc60` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5727 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5728 | `0x5bbc60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5729 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5730 | `0x5bbc60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5731 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5732 | `0x5bbc60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5733 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5734 | `0x5bbc60` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5735 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5736 | `0x5bbc60` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5737 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5738 | `0x5bbc60` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5739 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5740 | `0x5bbc60` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5741 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5742 | `0x5bbc60` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5743 | `0x5bbc60` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5744 | `0x5bbc60` | **PTRSUB** | `(unique, 0x10001771, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5745 | `0x5bbc60` | **PTRSUB** | `(unique, 0x100021c3, 8)` | `(unique, 0x10001771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5746 | `0x5bbc64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 4)` | Store value to memory address |
| 5747 | `0x5bbc64` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5748 | `0x5bbc64` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5749 | `0x5bbc64` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5750 | `0x5bbc64` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5751 | `0x5bbc64` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5752 | `0x5bbc64` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5753 | `0x5bbc64` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5754 | `0x5bbc64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5755 | `0x5bbc64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5756 | `0x5bbc64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5757 | `0x5bbc64` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5758 | `0x5bbc64` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5759 | `0x5bbc64` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5760 | `0x5bbc64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5761 | `0x5bbc64` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5762 | `0x5bbc68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 5763 | `0x5bbc68` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5764 | `0x5bbc68` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5765 | `0x5bbc68` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5766 | `0x5bbc68` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5767 | `0x5bbc68` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5768 | `0x5bbc68` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5769 | `0x5bbc68` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5770 | `0x5bbc68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5771 | `0x5bbc68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5772 | `0x5bbc68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5773 | `0x5bbc68` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5774 | `0x5bbc68` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5775 | `0x5bbc68` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5776 | `0x5bbc68` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5777 | `0x5bbc68` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5778 | `0x5bbc6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5779 | `0x5bbc6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 5780 | `0x5bbc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5781 | `0x5bbc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5782 | `0x5bbc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5783 | `0x5bbc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5784 | `0x5bbc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5785 | `0x5bbc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5786 | `0x5bbc6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5787 | `0x5bbc74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5788 | `0x5bbc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 5789 | `0x5bbc80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5790 | `0x5bbc80` | **PTRSUB** | `(unique, 0x10001799, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5791 | `0x5bbc80` | **PTRADD** | `(unique, 0x100021cb, 8)` | `(unique, 0x10001799, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5792 | `0x5bbc80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5793 | `0x5bbc84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 5794 | `0x5bbc88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 5795 | `0x5bbc8c` | **CBRANCH** | `` | `(ram, 0x5bbcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5796 | `0x5bbc98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5797 | `0x5bbc98` | **PTRSUB** | `(unique, 0x100017b9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5798 | `0x5bbc98` | **PTRADD** | `(unique, 0x100021db, 8)` | `(unique, 0x100017b9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5799 | `0x5bbc98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100021db, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 5800 | `0x5bbc9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x25, 2)` | Integer inequality comparison (!=) |
| 5801 | `0x5bbca0` | **CBRANCH** | `` | `(ram, 0x5bbcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5802 | `0x5bbcac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5803 | `0x5bbcac` | **PTRSUB** | `(unique, 0x10001811, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5804 | `0x5bbcac` | **PTRADD** | `(unique, 0x100021eb, 8)` | `(unique, 0x10001811, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5805 | `0x5bbcac` | **PTRSUB** | `(unique, 0x100021f3, 8)` | `(unique, 0x100021eb, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 5806 | `0x5bbcac` | **PTRSUB** | `(unique, 0x10002617, 8)` | `(unique, 0x100021f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5807 | `0x5bbcac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002617, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5808 | `0x5bbcb0` | **PTRSUB** | `(unique, 0x10001829, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5809 | `0x5bbcb0` | **PTRADD** | `(unique, 0x10002203, 8)` | `(unique, 0x10001829, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5810 | `0x5bbcb0` | **PTRSUB** | `(unique, 0x10002b6f, 8)` | `(unique, 0x10002203, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 5811 | `0x5bbcb0` | **PTRSUB** | `(unique, 0x10002b77, 8)` | `(unique, 0x10002b6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5812 | `0x5bbcb0` | **PTRSUB** | `(unique, 0x10002b7f, 8)` | `(unique, 0x10002b77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5813 | `0x5bbcb0` | **PTRSUB** | `(unique, 0x10002b87, 8)` | `(unique, 0x10002203, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 5814 | `0x5bbcb0` | **PTRSUB** | `(unique, 0x10002b8f, 8)` | `(unique, 0x10002b87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5815 | `0x5bbcb0` | **PTRSUB** | `(unique, 0x10002b97, 8)` | `(unique, 0x10002b8f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5816 | `0x5bbcb0` | **LOAD** | `(unique, 0x10002b9f, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b7f, 8)` | Load value from memory address |
| 5817 | `0x5bbcb0` | **LOAD** | `(unique, 0x10002ba3, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b97, 8)` | Load value from memory address |
| 5818 | `0x5bbcb4` | **PTRSUB** | `(unique, 0x10001841, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5819 | `0x5bbcb4` | **PTRADD** | `(unique, 0x10002213, 8)` | `(unique, 0x10001841, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5820 | `0x5bbcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5821 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5822 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5823 | `0x5bbcb8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5824 | `0x5bbcb8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5825 | `0x5bbcb8` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5826 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5827 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5828 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5829 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5830 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5831 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5832 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5833 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5834 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5835 | `0x5bbcb8` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5836 | `0x5bbcb8` | **PTRSUB** | `(unique, 0x10001859, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5837 | `0x5bbcb8` | **PTRADD** | `(unique, 0x10002223, 8)` | `(unique, 0x10001859, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5838 | `0x5bbcb8` | **PTRSUB** | `(unique, 0x1000222b, 8)` | `(unique, 0x10002223, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 5839 | `0x5bbcb8` | **PTRSUB** | `(unique, 0x1000262f, 8)` | `(unique, 0x1000222b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5840 | `0x5bbcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000262f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5841 | `0x5bbcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bb7, 8), (unique, 0x10002b9f, 4)` | Store value to memory address |
| 5842 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5843 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5844 | `0x5bbcbc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5845 | `0x5bbcbc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5846 | `0x5bbcbc` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5847 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5848 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5849 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5850 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5851 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5852 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5853 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5854 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5855 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5856 | `0x5bbcbc` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5857 | `0x5bbcbc` | **PTRSUB** | `(unique, 0x10002ba7, 8)` | `(unique, 0x10002213, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 5858 | `0x5bbcbc` | **PTRSUB** | `(unique, 0x10002baf, 8)` | `(unique, 0x10002ba7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5859 | `0x5bbcbc` | **PTRSUB** | `(unique, 0x10002bb7, 8)` | `(unique, 0x10002baf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5860 | `0x5bbcbc` | **PTRSUB** | `(unique, 0x10002bbf, 8)` | `(unique, 0x10002213, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 5861 | `0x5bbcbc` | **PTRSUB** | `(unique, 0x10002bc7, 8)` | `(unique, 0x10002bbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5862 | `0x5bbcbc` | **PTRSUB** | `(unique, 0x10002bcf, 8)` | `(unique, 0x10002bc7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5863 | `0x5bbcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bcf, 8), (unique, 0x10002ba3, 4)` | Store value to memory address |
| 5864 | `0x5bbcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5865 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5866 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5867 | `0x5bbcc0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5868 | `0x5bbcc0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5869 | `0x5bbcc0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5870 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5871 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5872 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5873 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5874 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5875 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5876 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5877 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5878 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5879 | `0x5bbcc0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5880 | `0x5bbcc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 5881 | `0x5bbcc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5882 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5883 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5884 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5885 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5886 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5887 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5888 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5889 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5890 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5891 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5892 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5893 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5894 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5895 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5896 | `0x5bbcc4` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5897 | `0x5bbcc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 5898 | `0x5bbcc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5899 | `0x5bbcc8` | **CBRANCH** | `` | `(ram, 0x5bbd5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5900 | `0x5bbccc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 5901 | `0x5bbccc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5902 | `0x5bbcd0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 5903 | `0x5bbcd0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 5904 | `0x5bbcd0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 5905 | `0x5bbcd0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 5906 | `0x5bbcd0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 5907 | `0x5bbcdc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5908 | `0x5bbcdc` | **PTRSUB** | `(unique, 0x10001889, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5909 | `0x5bbcdc` | **PTRADD** | `(unique, 0x1000223b, 8)` | `(unique, 0x10001889, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5910 | `0x5bbcdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000223b, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 5911 | `0x5bbce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5912 | `0x5bbce0` | **CBRANCH** | `` | `(ram, 0x5bbd5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5913 | `0x5bbce4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 5914 | `0x5bbce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5915 | `0x5bbce8` | **CBRANCH** | `` | `(ram, 0x5bbd5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5916 | `0x5bbcec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5917 | `0x5bbcec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5918 | `0x5bbcf0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002e91, 1), (const, 0x7, 1)` | Bitwise AND |
| 5919 | `0x5bbcf0` | **CAST** | `(unique, 0x10002e91, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5920 | `0x5bbcf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 5921 | `0x5bbcf8` | **CBRANCH** | `` | `(ram, 0x5bbd5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5922 | `0x5bbcfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5923 | `0x5bbcfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5924 | `0x5bbd00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002e92, 1), (const, 0x7, 1)` | Bitwise AND |
| 5925 | `0x5bbd00` | **CAST** | `(unique, 0x10002e92, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5926 | `0x5bbd04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 5927 | `0x5bbd08` | **CBRANCH** | `` | `(ram, 0x5bbd5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5928 | `0x5bbd14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5929 | `0x5bbd14` | **PTRSUB** | `(unique, 0x100018b1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5930 | `0x5bbd14` | **PTRADD** | `(unique, 0x1000224b, 8)` | `(unique, 0x100018b1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5931 | `0x5bbd14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000224b, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 5932 | `0x5bbd18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x25, 2)` | Integer inequality comparison (!=) |
| 5933 | `0x5bbd1c` | **CBRANCH** | `` | `(ram, 0x5bbd5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5934 | `0x5bbd28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5935 | `0x5bbd28` | **PTRSUB** | `(unique, 0x100018d1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5936 | `0x5bbd28` | **PTRADD** | `(unique, 0x1000225b, 8)` | `(unique, 0x100018d1, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5937 | `0x5bbd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000225b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5938 | `0x5bbd2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 5939 | `0x5bbd30` | **CBRANCH** | `` | `(ram, 0x5bbd5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5940 | `0x5bbd38` | **INT_ZEXT** | `(unique, 0x10002bd7, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5941 | `0x5bbd38` | **INT_ZEXT** | `(unique, 0x10002bdf, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5942 | `0x5bbd3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5943 | `0x5bbd3c` | **PTRSUB** | `(unique, 0x10001909, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5944 | `0x5bbd3c` | **PTRADD** | `(unique, 0x1000226b, 8)` | `(unique, 0x10001909, 8), (unique, 0x10002bd7, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5945 | `0x5bbd3c` | **PTRSUB** | `(unique, 0x10002273, 8)` | `(unique, 0x1000226b, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 5946 | `0x5bbd3c` | **PTRSUB** | `(unique, 0x1000264f, 8)` | `(unique, 0x10002273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5947 | `0x5bbd3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000264f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5948 | `0x5bbd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5949 | `0x5bbd48` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5950 | `0x5bbd48` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5951 | `0x5bbd48` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5952 | `0x5bbd48` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5953 | `0x5bbd48` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5954 | `0x5bbd48` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5955 | `0x5bbd48` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5956 | `0x5bbd48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5957 | `0x5bbd48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5958 | `0x5bbd48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5959 | `0x5bbd48` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5960 | `0x5bbd48` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5961 | `0x5bbd48` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5962 | `0x5bbd48` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5963 | `0x5bbd48` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5964 | `0x5bbd48` | **PTRSUB** | `(unique, 0x10001931, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5965 | `0x5bbd48` | **PTRADD** | `(unique, 0x10002283, 8)` | `(unique, 0x10001931, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5966 | `0x5bbd48` | **PTRSUB** | `(unique, 0x1000228b, 8)` | `(unique, 0x10002283, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 5967 | `0x5bbd48` | **PTRSUB** | `(unique, 0x1000265f, 8)` | `(unique, 0x1000228b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5968 | `0x5bbd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000265f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5969 | `0x5bbd4c` | **PTRSUB** | `(unique, 0x10001949, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5970 | `0x5bbd4c` | **PTRADD** | `(unique, 0x1000229b, 8)` | `(unique, 0x10001949, 8), (unique, 0x10002bdf, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5971 | `0x5bbd4c` | **PTRSUB** | `(unique, 0x10002be7, 8)` | `(unique, 0x1000229b, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 5972 | `0x5bbd4c` | **PTRSUB** | `(unique, 0x10002bef, 8)` | `(unique, 0x10002be7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5973 | `0x5bbd4c` | **PTRSUB** | `(unique, 0x10002bf7, 8)` | `(unique, 0x10002bef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5974 | `0x5bbd4c` | **PTRSUB** | `(unique, 0x10002bff, 8)` | `(unique, 0x1000229b, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 5975 | `0x5bbd4c` | **PTRSUB** | `(unique, 0x10002c07, 8)` | `(unique, 0x10002bff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5976 | `0x5bbd4c` | **PTRSUB** | `(unique, 0x10002c0f, 8)` | `(unique, 0x10002c07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5977 | `0x5bbd4c` | **LOAD** | `(unique, 0x10002c17, 4)` | `(const, 0x1b1, 4), (unique, 0x10002bf7, 8)` | Load value from memory address |
| 5978 | `0x5bbd4c` | **LOAD** | `(unique, 0x10002c1b, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c0f, 8)` | Load value from memory address |
| 5979 | `0x5bbd50` | **PTRSUB** | `(unique, 0x10001969, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5980 | `0x5bbd50` | **PTRADD** | `(unique, 0x100022ab, 8)` | `(unique, 0x10001969, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5981 | `0x5bbd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c2f, 8), (unique, 0x10002c17, 4)` | Store value to memory address |
| 5982 | `0x5bbd54` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5983 | `0x5bbd54` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5984 | `0x5bbd54` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5985 | `0x5bbd54` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5986 | `0x5bbd54` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5987 | `0x5bbd54` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5988 | `0x5bbd54` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5989 | `0x5bbd54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5990 | `0x5bbd54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5991 | `0x5bbd54` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5992 | `0x5bbd54` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5993 | `0x5bbd54` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5994 | `0x5bbd54` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5995 | `0x5bbd54` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5996 | `0x5bbd54` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5997 | `0x5bbd54` | **PTRSUB** | `(unique, 0x10002c1f, 8)` | `(unique, 0x100022ab, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 5998 | `0x5bbd54` | **PTRSUB** | `(unique, 0x10002c27, 8)` | `(unique, 0x10002c1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5999 | `0x5bbd54` | **PTRSUB** | `(unique, 0x10002c2f, 8)` | `(unique, 0x10002c27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6000 | `0x5bbd54` | **PTRSUB** | `(unique, 0x10002c37, 8)` | `(unique, 0x100022ab, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 6001 | `0x5bbd54` | **PTRSUB** | `(unique, 0x10002c3f, 8)` | `(unique, 0x10002c37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6002 | `0x5bbd54` | **PTRSUB** | `(unique, 0x10002c47, 8)` | `(unique, 0x10002c3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6003 | `0x5bbd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c47, 8), (unique, 0x10002c1b, 4)` | Store value to memory address |
| 6004 | `0x5bbd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6005 | `0x5bbd58` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6006 | `0x5bbd58` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6007 | `0x5bbd58` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6008 | `0x5bbd58` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6009 | `0x5bbd58` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6010 | `0x5bbd58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6011 | `0x5bbd58` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6012 | `0x5bbd58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6013 | `0x5bbd58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6014 | `0x5bbd58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6015 | `0x5bbd58` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6016 | `0x5bbd58` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6017 | `0x5bbd58` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6018 | `0x5bbd58` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6019 | `0x5bbd58` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6020 | `0x5bbd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 6021 | `0x5bbd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6022 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6023 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6024 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6025 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6026 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6027 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6028 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6029 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6030 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6031 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6032 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6033 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6034 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6035 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 6036 | `0x5bbd5c` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 6037 | `0x5bbd5c` | **PTRSUB** | `(unique, 0x10001989, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6038 | `0x5bbd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001989, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6039 | `0x5bbd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6040 | `0x5bbd60` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6041 | `0x5bbd60` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6042 | `0x5bbd60` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6043 | `0x5bbd60` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6044 | `0x5bbd60` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6045 | `0x5bbd60` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6046 | `0x5bbd60` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6047 | `0x5bbd60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6048 | `0x5bbd60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6049 | `0x5bbd60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6050 | `0x5bbd60` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6051 | `0x5bbd60` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6052 | `0x5bbd60` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6053 | `0x5bbd60` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6054 | `0x5bbd60` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6055 | `0x5bbd60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6056 | `0x5bbd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6057 | `0x5bbd64` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6058 | `0x5bbd64` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6059 | `0x5bbd64` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6060 | `0x5bbd64` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6061 | `0x5bbd64` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6062 | `0x5bbd64` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6063 | `0x5bbd64` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6064 | `0x5bbd64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6065 | `0x5bbd64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6066 | `0x5bbd64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6067 | `0x5bbd64` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6068 | `0x5bbd64` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6069 | `0x5bbd64` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6070 | `0x5bbd64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6071 | `0x5bbd64` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6072 | `0x5bbd64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 6073 | `0x5bbd68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6074 | `0x5bbd6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6075 | `0x5bbd70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6076 | `0x5bbd7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6077 | `0x5bbd7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6078 | `0x5bbd7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6079 | `0x5bbd7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6080 | `0x5bbd84` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6081 | `0x5bbd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6082 | `0x5bbd88` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 6083 | `0x5bbd8c` | **BRANCH** | `` | `(ram, 0x5bbdac, 1)` | Unconditional jump to target address |
| 6084 | `0x5bbd8c` | **COPY** | `(unique, 0x10002cc7, 8)` | `(unique, 0x10002e93, 8)` | Direct copy/assignment of a value |
| 6085 | `0x5bbd8c` | **CAST** | `(unique, 0x10002e93, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6086 | `0x5bbd90` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6087 | `0x5bbd90` | **PTRSUB** | `(unique, 0x100019c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6088 | `0x5bbd90` | **PTRSUB** | `(unique, 0x100022c3, 8)` | `(unique, 0x100019c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6089 | `0x5bbd90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022c3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6090 | `0x5bbd98` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 6091 | `0x5bbd98` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6092 | `0x5bbd98` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6093 | `0x5bbd98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6094 | `0x5bbd98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6095 | `0x5bbd98` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6096 | `0x5bbd98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6097 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6098 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6099 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6100 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6101 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6102 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6103 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6104 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6105 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6106 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6107 | `0x5bbd98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6108 | `0x5bbd98` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6109 | `0x5bbd98` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6110 | `0x5bbd98` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6111 | `0x5bbd98` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6112 | `0x5bbd98` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6113 | `0x5bbd98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6114 | `0x5bbd98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6115 | `0x5bbd98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6116 | `0x5bbd98` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6117 | `0x5bbd98` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6118 | `0x5bbd98` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6119 | `0x5bbd98` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6120 | `0x5bbd98` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6121 | `0x5bbd9c` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 6122 | `0x5bbda4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 6123 | `0x5bbda4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6124 | `0x5bbda4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6125 | `0x5bbda4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6126 | `0x5bbda4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6127 | `0x5bbda4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6128 | `0x5bbda4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6129 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6130 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6131 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6132 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6133 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6134 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6135 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6136 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6137 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6138 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6139 | `0x5bbda4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6140 | `0x5bbda4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6141 | `0x5bbda4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6142 | `0x5bbda4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6143 | `0x5bbda4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6144 | `0x5bbda4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6145 | `0x5bbda4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6146 | `0x5bbda4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6147 | `0x5bbda4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6148 | `0x5bbda4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6149 | `0x5bbda4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6150 | `0x5bbda4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6151 | `0x5bbda4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6152 | `0x5bbda4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6153 | `0x5bbda8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6154 | `0x5bbdac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6155 | `0x5bbdac` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6156 | `0x5bbdac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6157 | `0x5bbdac` | **MULTIEQUAL** | `(unique, 0x100004df, 8)` | `(unique, 0x10002cc7, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6158 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6159 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6160 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6161 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6162 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6163 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6164 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6165 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6166 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6167 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6168 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6169 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6170 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6171 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6172 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6173 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6174 | `0x5bbdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6175 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6176 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6177 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6178 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6179 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6180 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6181 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6182 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6183 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6184 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6185 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6186 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6187 | `0x5bbdac` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6188 | `0x5bbdb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002687, 8)` | Load value from memory address |
| 6189 | `0x5bbdb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6190 | `0x5bbdb4` | **PTRSUB** | `(unique, 0x100019d9, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6191 | `0x5bbdb4` | **PTRSUB** | `(unique, 0x100019e1, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6192 | `0x5bbdb4` | **PTRSUB** | `(unique, 0x100022d3, 8)` | `(unique, 0x100019d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6193 | `0x5bbdb4` | **PTRSUB** | `(unique, 0x100022db, 8)` | `(unique, 0x100019e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6194 | `0x5bbdb4` | **PTRSUB** | `(unique, 0x10002687, 8)` | `(unique, 0x100022d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6195 | `0x5bbdb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100022db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6196 | `0x5bbdb8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6197 | `0x5bbdb8` | **PTRSUB** | `(unique, 0x100019f1, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6198 | `0x5bbdb8` | **PTRSUB** | `(unique, 0x100022eb, 8)` | `(unique, 0x100019f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6199 | `0x5bbdb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6200 | `0x5bbdbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 6201 | `0x5bbdc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 6202 | `0x5bbdc4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6203 | `0x5bbdc8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 6204 | `0x5bbdcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 6205 | `0x5bbdcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6206 | `0x5bbddc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5040, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 6207 | `0x5bbddc` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6208 | `0x5bbddc` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6209 | `0x5bbddc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6210 | `0x5bbddc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6211 | `0x5bbddc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6212 | `0x5bbddc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6213 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6214 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6215 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6216 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6217 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6218 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6219 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6220 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6221 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6222 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6223 | `0x5bbddc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6224 | `0x5bbddc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6225 | `0x5bbddc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6226 | `0x5bbddc` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6227 | `0x5bbddc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6228 | `0x5bbddc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6229 | `0x5bbddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6230 | `0x5bbddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6231 | `0x5bbddc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6232 | `0x5bbddc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6233 | `0x5bbddc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6234 | `0x5bbddc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6235 | `0x5bbddc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6236 | `0x5bbddc` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6237 | `0x5bbddc` | **CAST** | `(unique, 0x10002e9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6238 | `0x5bbde0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6239 | `0x5bbde0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6240 | `0x5bbde4` | **CBRANCH** | `` | `(ram, 0x5bbe84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6241 | `0x5bbde4` | **COPY** | `(unique, 0x10002cbf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6242 | `0x5bbdf4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0xbf19999a, 4)` | Floating-point addition |
| 6243 | `0x5bbdf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point less-than-or-equal |
| 6244 | `0x5bbdfc` | **CBRANCH** | `` | `(ram, 0x5bbe84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6245 | `0x5bbdfc` | **COPY** | `(unique, 0x10002cc3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6246 | `0x5bbe10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 6247 | `0x5bbe18` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 6248 | `0x5bbe1c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 6249 | `0x5bbe1c` | **CBRANCH** | `` | `(ram, 0x5bbe20, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 6250 | `0x5bbe1c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6251 | `0x5bbe20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6252 | `0x5bbe28` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 6253 | `0x5bbe28` | **CBRANCH** | `` | `(ram, 0x5bbe68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6254 | `0x5bbe2c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6255 | `0x5bbe30` | **BRANCH** | `` | `(ram, 0x5bbe84, 1)` | Unconditional jump to target address |
| 6256 | `0x5bbe34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6257 | `0x5bbe34` | **PTRSUB** | `(unique, 0x10001a09, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 6258 | `0x5bbe34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a09, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6259 | `0x5bbe38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6260 | `0x5bbe38` | **PTRSUB** | `(unique, 0x10001a19, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 6261 | `0x5bbe38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a19, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6262 | `0x5bbe3c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6263 | `0x5bbe3c` | **PTRSUB** | `(unique, 0x10001a29, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 6264 | `0x5bbe3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a29, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6265 | `0x5bbe40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002313, 8)` | Load value from memory address |
| 6266 | `0x5bbe40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 6267 | `0x5bbe40` | **PTRSUB** | `(unique, 0x10001a41, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6268 | `0x5bbe40` | **PTRSUB** | `(unique, 0x10002313, 8)` | `(unique, 0x10001a41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6269 | `0x5bbe44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6270 | `0x5bbe44` | **PTRSUB** | `(unique, 0x10001a49, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 6271 | `0x5bbe44` | **PTRSUB** | `(unique, 0x1000231b, 8)` | `(unique, 0x10001a49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6272 | `0x5bbe44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000231b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6273 | `0x5bbe48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6274 | `0x5bbe48` | **PTRSUB** | `(unique, 0x10001a59, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 6275 | `0x5bbe48` | **PTRSUB** | `(unique, 0x1000232b, 8)` | `(unique, 0x10001a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6276 | `0x5bbe48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000232b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6277 | `0x5bbe64` | **BRANCH** | `` | `(ram, 0x5bbc10, 1)` | Unconditional jump to target address |
| 6278 | `0x5bbe70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbf19999a, 4)` | Floating-point addition |
| 6279 | `0x5bbe74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 6280 | `0x5bbe78` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbf99999a, 4)` | Floating-point division |
| 6281 | `0x5bbe80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 6282 | `0x5bbe84` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002cbf, 4), (unique, 0x10002cc3, 4), (register, 0x5000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 6283 | `0x5bbe84` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (register, 0x5000, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 6284 | `0x5bbeb4` | **COPY** | `(ram, 0xe21714, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6285 | `0x5bbebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6286 | `0x5bbebc` | **COPY** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4)` | Direct copy/assignment of a value |
| 6287 | `0x5bbebc` | **COPY** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1)` | Direct copy/assignment of a value |
| 6288 | `0x5bbebc` | **COPY** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4)` | Direct copy/assignment of a value |
| 6289 | `0x5bbebc` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 6290 | `0x5bbebc` | **COPY** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4)` | Direct copy/assignment of a value |
| 6291 | `0x5bbebc` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 6292 | `0x5bbebc` | **COPY** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1)` | Direct copy/assignment of a value |
| 6293 | `0x5bbebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 6294 | `0x5bbebc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 6295 | `0x5bbebc` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 6296 | `0x5bbebc` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 6297 | `0x5bbebc` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 6298 | `0x5bbebc` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |
| 6299 | `0x5bbebc` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 6300 | `0x5bbebc` | **COPY** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NEGATE | Bitwise NOT (one's complement) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_OR | Bitwise OR |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SQRT | Floating-point square root |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar26 | (unique, 0x10002cbb, 4) | ? | — | 17997 | 26802 | 8805 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3254 | 3293 | 39 |
| fVar26 | (register, 0x5060, 4) | ? | — | 3015 | 3058 | 43 |
| fVar26 | (register, 0x5080, 4) | ? | — | 3602 | 3628 | 26 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 3365 | 3400 | 35 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 2078 | 17997 | 15919 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 2713 | 17997 | 15284 |
| fVar26 | (register, 0x51a0, 4) | ? | — | 4039 | 4200 | 161 |
| this | (register, 0x4000, 8) | ? | — | 145 | 26732 | 26587 |
| fVar27 | (register, 0x5080, 4) | ? | — | 4176 | 4201 | 25 |
| fVar27 | (register, 0x50e0, 4) | ? | — | 3377 | 3402 | 25 |
| RVar28 | (unique, 0x10002c53, 4) | ? | — | 17567 | 26780 | 9213 |
| RVar28 | (unique, 0x10002c57, 4) | ? | — | 4120 | 26781 | 22661 |
| RVar28 | (unique, 0x10002ca3, 4) | ? | — | 17568 | 26796 | 9228 |
| RVar28 | (unique, 0x10002ca7, 4) | ? | — | 17568 | 26797 | 9229 |
| RVar28 | (register, 0x5140, 4) | ? | — | 3793 | 17568 | 13775 |
| RVar28 | (register, 0x5140, 4) | ? | — | 17567 | 26796 | 9229 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 941 | 4958 | 4017 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 972 | 19965 | 18993 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 3923 | 19758 | 15835 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 3742 | 19969 | 16227 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1382 | 19760 | 18378 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1413 | 19973 | 18560 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1471 | 4982 | 3511 |
| local_f4 | (unique, 0x48f00, 4) | ? | — | 3759 | 19537 | 15778 |
| local_f4 | (unique, 0x48f00, 4) | ? | — | 998 | 22721 | 21723 |
| local_f4 | (unique, 0x100005c5, 4) | ? | — | 19502 | 22721 | 3219 |
| local_f4 | (register, 0x5060, 4) | ? | — | 3343 | 19484 | 16141 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 67 | 19549 | 19482 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19456 | 19549 | 93 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19457 | 19549 | 92 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19457 | 19458 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19458 | 19548 | 90 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19459 | 19548 | 89 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19459 | 19547 | 88 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19460 | 19547 | 87 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19460 | 19546 | 86 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19461 | 19546 | 85 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19461 | 19462 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19462 | 19545 | 83 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19463 | 19545 | 82 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19464 | 19545 | 81 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19464 | 19544 | 80 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19465 | 19544 | 79 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19466 | 19544 | 78 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19466 | 19543 | 77 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19467 | 19543 | 76 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19468 | 19543 | 75 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19468 | 19542 | 74 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19469 | 19542 | 73 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19469 | 19541 | 72 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19470 | 19541 | 71 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19497 | 19498 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19498 | 19499 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19499 | 19500 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19500 | 19501 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19501 | 19501 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19470 | 19536 | 66 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19502 | 19535 | 33 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19503 | 19535 | 32 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19504 | 19535 | 31 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19471 | 19536 | 65 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19472 | 19537 | 65 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19480 | 19481 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19481 | 19482 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19482 | 19483 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19483 | 19483 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19484 | 19485 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19485 | 19486 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19486 | 19527 | 41 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19472 | 19530 | 58 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19473 | 19474 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19474 | 19475 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19475 | 19530 | 55 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19476 | 19530 | 54 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19476 | 19477 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19477 | 19478 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19478 | 19479 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19479 | 19527 | 48 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19487 | 19527 | 40 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19491 | 19533 | 42 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19487 | 19488 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19488 | 19489 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19489 | 19490 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19490 | 19533 | 43 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19492 | 19493 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19492 | 19533 | 41 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19493 | 19493 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19494 | 19537 | 43 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19494 | 19495 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19495 | 19496 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19496 | 22721 | 3225 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19505 | 19539 | 34 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19505 | 19506 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19506 | 19507 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19507 | 19508 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19508 | 19509 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19509 | 19510 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19510 | 19511 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19511 | 19512 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19512 | 19513 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19513 | 19514 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19514 | 19539 | 25 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19515 | 19539 | 24 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19515 | 19516 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19516 | 19531 | 15 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19517 | 19531 | 14 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19518 | 19534 | 16 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19531 | 19534 | 3 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1818 | 19534 | 17716 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19519 | 19520 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19520 | 19521 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19521 | 19522 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19522 | 19523 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19523 | 19529 | 6 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19524 | 19525 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19525 | 19529 | 4 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19526 | 19529 | 3 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 19526 | 19526 | 0 |
| local_128 | (unique, 0x100005b1, 8) | ? | — | 19121 | 22717 | 3596 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19074 | 19074 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19074 | 19168 | 94 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19075 | 19168 | 93 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19076 | 19168 | 92 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19076 | 19077 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19077 | 19167 | 90 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19078 | 19167 | 89 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19078 | 19166 | 88 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19079 | 19166 | 87 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19079 | 19165 | 86 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19080 | 19165 | 85 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19080 | 19081 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19081 | 19164 | 83 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19082 | 19164 | 82 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19083 | 19164 | 81 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19083 | 19163 | 80 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19084 | 19163 | 79 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19085 | 19163 | 78 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19085 | 19162 | 77 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19086 | 19162 | 76 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19087 | 19162 | 75 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19087 | 19161 | 74 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19088 | 19161 | 73 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19088 | 19160 | 72 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19089 | 19160 | 71 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19116 | 19117 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19117 | 19118 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19118 | 19119 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19119 | 19120 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19120 | 19159 | 39 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19089 | 19156 | 67 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19159 | 22717 | 3558 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19121 | 19154 | 33 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 1031 | 19122 | 18091 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19122 | 19154 | 32 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19123 | 19154 | 31 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19090 | 19156 | 66 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19156 | 22661 | 3505 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19115 | 26840 | 7725 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19115 | 22717 | 3602 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19124 | 19158 | 34 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19124 | 19125 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19125 | 19126 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19126 | 19127 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19127 | 19128 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19128 | 19129 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19129 | 19130 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19130 | 19131 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19131 | 19132 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19132 | 19133 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19133 | 19158 | 25 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19134 | 19158 | 24 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19134 | 19135 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19135 | 19150 | 15 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19136 | 19150 | 14 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19137 | 19153 | 16 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19150 | 19153 | 3 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19138 | 19153 | 15 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19138 | 19139 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19139 | 19140 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19140 | 19141 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19141 | 19142 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19142 | 19148 | 6 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19143 | 19144 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19144 | 19148 | 4 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19145 | 19148 | 3 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 19145 | 19145 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1707 | 5461 | 3754 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 2095 | 2119 | 24 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 1727 | 5461 | 3734 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 1724 | 5461 | 3737 |
| local_120 | (unique, 0x100005b9, 4) | ? | — | 19217 | 22718 | 3501 |
| local_120 | (register, 0x5000, 4) | ? | — | 4958 | 19214 | 14256 |
| local_120 | (register, 0x5000, 4) | ? | — | 3821 | 19210 | 15389 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19170 | 19170 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19170 | 19264 | 94 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19171 | 19264 | 93 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19172 | 19264 | 92 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19172 | 19173 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19173 | 19263 | 90 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19174 | 19263 | 89 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19174 | 19262 | 88 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19175 | 19262 | 87 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19175 | 19261 | 86 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19176 | 19261 | 85 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19176 | 19177 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19177 | 19260 | 83 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19178 | 19260 | 82 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19179 | 19260 | 81 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19179 | 19259 | 80 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19180 | 19259 | 79 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19181 | 19259 | 78 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19181 | 19258 | 77 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19182 | 19258 | 76 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19183 | 19258 | 75 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19183 | 19257 | 74 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19184 | 19257 | 73 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19184 | 19256 | 72 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19255 | 19256 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19214 | 19215 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19215 | 19216 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19216 | 19255 | 39 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19255 | 22718 | 3463 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19217 | 19250 | 33 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19218 | 26595 | 7377 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19219 | 19250 | 31 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19210 | 19211 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19211 | 22718 | 3507 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19220 | 19254 | 34 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19220 | 19221 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19221 | 19222 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19222 | 19223 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19223 | 19224 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19224 | 19225 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19225 | 19226 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19226 | 19227 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19227 | 19228 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19228 | 19229 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19229 | 19254 | 25 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19230 | 19254 | 24 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19230 | 19231 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19231 | 19246 | 15 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19232 | 19246 | 14 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19233 | 19249 | 16 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19246 | 19249 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19234 | 19249 | 15 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19234 | 19235 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19235 | 19236 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19236 | 19237 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19237 | 19238 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19238 | 19244 | 6 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19239 | 19240 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19240 | 19244 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 19241 | 19244 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 2500 | 19241 | 16741 |
| local_e0 | (unique, 0x100005d5, 8) | ? | — | 19808 | 22724 | 2916 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19761 | 19761 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19761 | 19855 | 94 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19762 | 19855 | 93 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19763 | 19855 | 92 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19763 | 19764 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19764 | 19854 | 90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19765 | 19854 | 89 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19765 | 19853 | 88 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19766 | 19853 | 87 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19766 | 19852 | 86 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19767 | 19852 | 85 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19767 | 19768 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19768 | 19851 | 83 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19769 | 19851 | 82 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19770 | 19851 | 81 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19770 | 19850 | 80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19771 | 19850 | 79 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19772 | 19850 | 78 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19772 | 19849 | 77 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19773 | 19849 | 76 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19774 | 19849 | 75 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19774 | 19848 | 74 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19775 | 19848 | 73 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19775 | 19847 | 72 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19776 | 19847 | 71 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19803 | 19804 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19804 | 19805 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19805 | 19806 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19806 | 19807 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19807 | 19846 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19776 | 19843 | 67 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19846 | 22724 | 2878 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19808 | 19841 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19809 | 19841 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19810 | 19841 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19777 | 19843 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19842 | 19843 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19839 | 26709 | 6870 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19758 | 19796 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19796 | 19839 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19798 | 19799 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19798 | 19839 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19799 | 19842 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19800 | 19842 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19800 | 19801 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19801 | 19802 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19802 | 22724 | 2922 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19811 | 19845 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19811 | 19812 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19812 | 19813 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19813 | 19814 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19814 | 19815 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19815 | 19816 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19816 | 19817 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19817 | 19817 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19760 | 19818 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19818 | 19819 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19819 | 19820 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19820 | 19845 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19821 | 19845 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19821 | 19822 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19822 | 19837 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19823 | 19837 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19824 | 19840 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19837 | 19840 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19825 | 19840 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19825 | 19826 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19826 | 19827 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19827 | 19828 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19828 | 19829 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19829 | 19835 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19830 | 19831 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19831 | 19835 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19832 | 19835 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19832 | 19832 | 0 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 162 | 25460 | 25298 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 185 | 26121 | 25936 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 213 | 26125 | 25912 |
| local_f0 | (unique, 0x100005c9, 8) | ? | — | 19610 | 22722 | 3112 |
| local_f0 | (register, 0x4040, 8) | ? | — | 19639 | 26575 | 6936 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19563 | 19563 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19563 | 19657 | 94 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19564 | 19657 | 93 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19565 | 19657 | 92 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19565 | 19566 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19566 | 19656 | 90 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19567 | 19656 | 89 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19567 | 19655 | 88 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19568 | 19655 | 87 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19568 | 19654 | 86 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19569 | 19654 | 85 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19569 | 19570 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19570 | 19653 | 83 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19571 | 19653 | 82 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19572 | 19653 | 81 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19572 | 19652 | 80 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19573 | 19652 | 79 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19574 | 19652 | 78 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19574 | 19651 | 77 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19575 | 19651 | 76 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19576 | 19651 | 75 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19576 | 19650 | 74 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19577 | 19650 | 73 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19577 | 19649 | 72 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19605 | 19649 | 44 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19605 | 19606 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19606 | 19607 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19607 | 19608 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19608 | 19609 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19609 | 19648 | 39 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19648 | 22722 | 3074 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19610 | 19644 | 34 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19611 | 19644 | 33 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19612 | 19644 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19562 | 19639 | 77 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19553 | 19645 | 92 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19550 | 19636 | 86 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19589 | 19590 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19590 | 19591 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19591 | 19636 | 45 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19551 | 26631 | 7080 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19592 | 19593 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19593 | 19594 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19594 | 19635 | 41 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19552 | 22605 | 3053 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19581 | 19582 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19582 | 19583 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19583 | 19638 | 55 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19584 | 19638 | 54 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19584 | 19585 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19585 | 19586 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19586 | 19587 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19587 | 19635 | 48 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19595 | 19635 | 40 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19599 | 19642 | 43 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19595 | 19596 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19596 | 19597 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19597 | 19598 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19598 | 19642 | 44 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19600 | 19601 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19600 | 19642 | 42 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19601 | 19645 | 44 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19558 | 19645 | 87 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19602 | 19603 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19603 | 19604 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19604 | 22722 | 3118 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19613 | 19647 | 34 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19613 | 19614 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19614 | 19615 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19615 | 19616 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19616 | 19617 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19617 | 19618 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19618 | 19619 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19619 | 19620 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19620 | 19621 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19621 | 19622 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19622 | 19647 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19623 | 19647 | 24 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19623 | 19624 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19624 | 19640 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19625 | 19640 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19626 | 19643 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19640 | 19643 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19627 | 19643 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19627 | 19628 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19628 | 19629 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19629 | 19630 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19630 | 19631 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19631 | 19637 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19632 | 19633 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19633 | 19637 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19634 | 19637 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 19634 | 19634 | 0 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 26150 | 26589 | 439 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 25829 | 26704 | 875 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 5469 | 26532 | 21063 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 5467 | 26847 | 21380 |
| pCVar4 | (unique, 0x10002c6b, 8) | ? | — | 5467 | 26786 | 21319 |
| pCVar4 | (unique, 0x10002c73, 8) | ? | — | 5467 | 26787 | 21320 |
| pCVar4 | (unique, 0x10002c7b, 8) | ? | — | 5469 | 26788 | 21319 |
| pCVar4 | (unique, 0x10002c83, 8) | ? | — | 5469 | 26789 | 21320 |
| local_c0 | (unique, 0x100005ed, 8) | ? | — | 20232 | 22728 | 2496 |
| local_c0 | (register, 0x4050, 8) | ? | — | 20270 | 26584 | 6314 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20185 | 20185 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20185 | 20279 | 94 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20186 | 20279 | 93 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20187 | 20279 | 92 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20187 | 20188 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20188 | 20278 | 90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20189 | 20278 | 89 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20189 | 20277 | 88 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20190 | 20277 | 87 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20190 | 20276 | 86 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20191 | 20276 | 85 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20191 | 20192 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20192 | 20275 | 83 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20193 | 20275 | 82 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20194 | 20275 | 81 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20194 | 20274 | 80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20195 | 20274 | 79 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20196 | 20274 | 78 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20196 | 20273 | 77 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20197 | 20273 | 76 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20198 | 20273 | 75 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20198 | 20272 | 74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20199 | 20272 | 73 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20199 | 20271 | 72 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20200 | 20271 | 71 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20178 | 20227 | 49 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20227 | 20228 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20228 | 20229 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20229 | 20230 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20230 | 20231 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20231 | 20270 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20200 | 20267 | 67 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20270 | 22728 | 2458 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20232 | 20265 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20233 | 20265 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20234 | 20265 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20201 | 20267 | 66 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20266 | 20267 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20180 | 20214 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20214 | 20215 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20215 | 20216 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20216 | 20257 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20182 | 20206 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20206 | 20207 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20207 | 20208 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20208 | 20209 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20209 | 20257 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20217 | 20257 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20221 | 20263 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20217 | 20218 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20218 | 20219 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20219 | 20220 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20220 | 20263 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20222 | 20223 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20222 | 20263 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20223 | 20266 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20224 | 20266 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20224 | 20225 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20225 | 20226 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20226 | 22728 | 2502 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 20235 | 20269 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar26 | (register, 0x50a0, 4) | 0x5bbc10 | FLOAT_SUB@0x5bbc24, STORE@0x5bbc68 |
| RVar28 | (register, 0x5140, 4) | 0x5bb754 | FLOAT_SUB@0x5bb758 |
| RVar28 | (register, 0x5140, 4) | 0x5bb6b8 | COPY@0x5bb750 |
| local_f4 | (unique, 0x100005c5, 4) | 0x5bb7b8 | INDIRECT@0x5bb180, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bac08 | INDIRECT@0x5bac18, MULTIEQUAL@0x5bac28 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bac28 | INDIRECT@0x5bac48, MULTIEQUAL@0x5bac50 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bac50 | INDIRECT@0x5bac70, MULTIEQUAL@0x5bac74 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bac74 | INDIRECT@0x5bac78 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bad94 | INDIRECT@0x5bae04 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bae48 | INDIRECT@0x5bae50 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bae88 | INDIRECT@0x5baec8, MULTIEQUAL@0x5baecc |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5baecc | INDIRECT@0x5baf80, MULTIEQUAL@0x5baf84 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5baf84 | INDIRECT@0x5bb02c, INDIRECT@0x5bb0e0, INDIRECT@0x5bb214, MULTIEQUAL@0x5bb280 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bb280 | INDIRECT@0x5bb4d8, INDIRECT@0x5bb2b4, MULTIEQUAL@0x5bb754 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bb57c | INDIRECT@0x5bb668 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bb6b8 | INDIRECT@0x5bb6dc, INDIRECT@0x5bb6fc |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bb72c | INDIRECT@0x5bb72c |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bb754 | INDIRECT@0x5bb770 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bb7bc | INDIRECT@0x5bb7f8, MULTIEQUAL@0x5bb92c |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bb92c | INDIRECT@0x5bb934 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bbab4 | MULTIEQUAL@0x5bbacc, MULTIEQUAL@0x5bbacc |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bbacc | INDIRECT@0x5bbad4, CALL@0x5bbad4 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5bbdac | INDIRECT@0x5bbddc |
| local_128 | (unique, 0x100005b1, 8) | 0x5bb7b8 | INDIRECT@0x5bb180, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bac08 | INDIRECT@0x5bac18, MULTIEQUAL@0x5bac28 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bac28 | INDIRECT@0x5bac48, MULTIEQUAL@0x5bac50 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bac50 | INDIRECT@0x5bac70, MULTIEQUAL@0x5bac74 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bac74 | INDIRECT@0x5bac78 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bad94 | INDIRECT@0x5bae04 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bae48 | INDIRECT@0x5bae50 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bae88 | INDIRECT@0x5baec8, MULTIEQUAL@0x5baecc |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5baecc | INDIRECT@0x5baf80, MULTIEQUAL@0x5baf84 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5baf84 | INDIRECT@0x5bb02c, MULTIEQUAL@0x5bb158, INDIRECT@0x5bb0e0, INDIRECT@0x5bb214, MULTIEQUA... |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bb158 | MULTIEQUAL@0x5bb7b8 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bb280 | SUBPIECE@0x5bb280 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bb7bc | INDIRECT@0x5bb7f8, MULTIEQUAL@0x5bb92c |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bb92c | INDIRECT@0x5bb934 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bbab4 | MULTIEQUAL@0x5bbacc, MULTIEQUAL@0x5bbacc |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bbacc | INDIRECT@0x5bbad4 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x5bbdac | INDIRECT@0x5bbddc |
| iVar1 | (unique, 0x3b200, 4) | 0x5bba44 | STORE@0x5bba48 |
| local_120 | (unique, 0x100005b9, 4) | 0x5bb7b8 | INDIRECT@0x5bb180, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bac08 | INDIRECT@0x5bac18, MULTIEQUAL@0x5bac28 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bac28 | INDIRECT@0x5bac48, MULTIEQUAL@0x5bac50 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bac50 | INDIRECT@0x5bac70, MULTIEQUAL@0x5bac74 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bac74 | INDIRECT@0x5bac78 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bad94 | INDIRECT@0x5bae04 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bae48 | INDIRECT@0x5bae50 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bae88 | INDIRECT@0x5baec8, MULTIEQUAL@0x5baecc |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5baecc | INDIRECT@0x5baf80, MULTIEQUAL@0x5baf84 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5baf84 | MULTIEQUAL@0x5bb158 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bb158 | MULTIEQUAL@0x5bb7b8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bb7bc | INDIRECT@0x5bb7f8, MULTIEQUAL@0x5bb92c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bb92c | INDIRECT@0x5bb934 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bbab4 | MULTIEQUAL@0x5bbacc, MULTIEQUAL@0x5bbacc |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bbacc | INDIRECT@0x5bbad4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5bbdac | INDIRECT@0x5bbddc |
| local_e0 | (unique, 0x100005d5, 8) | 0x5bb7b8 | INDIRECT@0x5bb180, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bac08 | INDIRECT@0x5bac18, MULTIEQUAL@0x5bac28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bac28 | INDIRECT@0x5bac48, MULTIEQUAL@0x5bac50 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bac50 | INDIRECT@0x5bac70, MULTIEQUAL@0x5bac74 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bac74 | INDIRECT@0x5bac78 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bad94 | INDIRECT@0x5bae04 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bae48 | INDIRECT@0x5bae50 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bae88 | INDIRECT@0x5baec8, MULTIEQUAL@0x5baecc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5baecc | INDIRECT@0x5baf80, MULTIEQUAL@0x5baf84 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5baf84 | INDIRECT@0x5bb02c, MULTIEQUAL@0x5bb158, INDIRECT@0x5bb0e0, INDIRECT@0x5bb214, MULTIEQUA... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bb158 | MULTIEQUAL@0x5bb7b8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bb280 | MULTIEQUAL@0x5bb754 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bb72c | INDIRECT@0x5bb72c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bb754 | INDIRECT@0x5bb770 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bb7bc | INDIRECT@0x5bb7f8, MULTIEQUAL@0x5bb92c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bb92c | INDIRECT@0x5bb934 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bbab4 | MULTIEQUAL@0x5bbacc, MULTIEQUAL@0x5bbacc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bbacc | INDIRECT@0x5bbad4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x5bbdac | INDIRECT@0x5bbddc |
| local_f0 | (unique, 0x100005c9, 8) | 0x5bb7b8 | INDIRECT@0x5bb180, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bac08 | INDIRECT@0x5bac18, MULTIEQUAL@0x5bac28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bac28 | INDIRECT@0x5bac48, MULTIEQUAL@0x5bac50 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bac50 | INDIRECT@0x5bac70, MULTIEQUAL@0x5bac74 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bac74 | INDIRECT@0x5bac78 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bad94 | INDIRECT@0x5bae04 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bae48 | INDIRECT@0x5bae50 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bae88 | INDIRECT@0x5baec8, MULTIEQUAL@0x5baecc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5baecc | INDIRECT@0x5baf80, MULTIEQUAL@0x5baf84 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5baf84 | INDIRECT@0x5bb02c, MULTIEQUAL@0x5bb158, MULTIEQUAL@0x5bb280 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb158 | MULTIEQUAL@0x5bb7b8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb280 | INDIRECT@0x5bb4d8, INDIRECT@0x5bb2b4, SUBPIECE@0x5bb570, MULTIEQUAL@0x5bb754 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb36c | SUBPIECE@0x5bb404, SUBPIECE@0x5bb404, SUBPIECE@0x5bb44c, SUBPIECE@0x5bb44c, INDIRECT@0x... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb57c | INDIRECT@0x5bb668 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb6b8 | INDIRECT@0x5bb6dc, INDIRECT@0x5bb6fc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb72c | INDIRECT@0x5bb72c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb754 | SUBPIECE@0x5bb754, INDIRECT@0x5bb770 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb7bc | INDIRECT@0x5bb7f8, MULTIEQUAL@0x5bb92c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bb92c | INDIRECT@0x5bb934 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bbab4 | MULTIEQUAL@0x5bbacc, MULTIEQUAL@0x5bbacc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bbacc | INDIRECT@0x5bbad4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x5bbdac | INDIRECT@0x5bbddc |
| pCVar4 | (unique, 0x3b500, 8) | 0x5babcc | PTRSUB@0x5babd0, PTRSUB@0x5babd8, PTRSUB@0x5babd8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5bb1bc | PTRSUB@0x5bb1dc |
| local_c0 | (unique, 0x100005ed, 8) | 0x5bb7b8 | INDIRECT@0x5bb180, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bac08 | INDIRECT@0x5bac18, MULTIEQUAL@0x5bac28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bac28 | INDIRECT@0x5bac48, MULTIEQUAL@0x5bac50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bac50 | INDIRECT@0x5bac70, MULTIEQUAL@0x5bac74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bac74 | INDIRECT@0x5bac78 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bad94 | INDIRECT@0x5bae04 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bae48 | INDIRECT@0x5bae50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bae88 | INDIRECT@0x5baec8, MULTIEQUAL@0x5baecc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5baecc | INDIRECT@0x5baf80, MULTIEQUAL@0x5baf84 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5baf84 | INDIRECT@0x5bb0e0, INDIRECT@0x5bb214, MULTIEQUAL@0x5bb280 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bb158 | MULTIEQUAL@0x5bb7b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bb280 | MULTIEQUAL@0x5bb754 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bb6b8 | INDIRECT@0x5bb6dc, INDIRECT@0x5bb6fc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bb72c | INDIRECT@0x5bb72c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bb754 | INDIRECT@0x5bb770 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bb7bc | INDIRECT@0x5bb7f8, MULTIEQUAL@0x5bb92c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bb92c | INDIRECT@0x5bb934 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bbab4 | MULTIEQUAL@0x5bbacc, MULTIEQUAL@0x5bbacc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bbacc | INDIRECT@0x5bbad4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5bbdac | INDIRECT@0x5bbddc |
| UVar7 | (unique, 0x4a100, 1) | 0x5bb7b8 | INT_NOTEQUAL@0x5bb7b8 |
| local_d0 | (unique, 0x100005e1, 8) | 0x5bb7b8 | INDIRECT@0x5bb180, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bac08 | INDIRECT@0x5bac18, MULTIEQUAL@0x5bac28 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bac28 | INDIRECT@0x5bac48, MULTIEQUAL@0x5bac50 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bac50 | INDIRECT@0x5bac70, MULTIEQUAL@0x5bac74 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bac74 | INDIRECT@0x5bac78 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bad94 | INDIRECT@0x5bae04 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bae48 | INDIRECT@0x5bae50 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bae88 | INDIRECT@0x5baec8, MULTIEQUAL@0x5baecc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5baecc | INDIRECT@0x5baf80, MULTIEQUAL@0x5baf84 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5baf84 | INDIRECT@0x5bb0e0, INDIRECT@0x5bb214, MULTIEQUAL@0x5bb280 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bb158 | MULTIEQUAL@0x5bb7b8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bb280 | MULTIEQUAL@0x5bb754 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bb6b0 | INDIRECT@0x5bb6b4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bb6b8 | INDIRECT@0x5bb6dc, INDIRECT@0x5bb6fc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bb72c | INDIRECT@0x5bb72c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bb754 | INDIRECT@0x5bb770 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bb7bc | INDIRECT@0x5bb7f8, MULTIEQUAL@0x5bb92c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bb92c | INDIRECT@0x5bb934 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bbab4 | MULTIEQUAL@0x5bbacc, MULTIEQUAL@0x5bbacc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bbacc | INDIRECT@0x5bbad4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5bbdac | INDIRECT@0x5bbddc |
| pCVar10 | (unique, 0x100004df, 8) | 0x5bbdac | PTRSUB@0x5bbdb4, PTRSUB@0x5bbdb4, PTRSUB@0x5bbdb8 |
| local_b0 | (unique, 0x100005f9, 8) | 0x5bb7b8 | INDIRECT@0x5bb180, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc, MULTIEQUAL@0x5bb7bc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bac08 | INDIRECT@0x5bac18, MULTIEQUAL@0x5bac28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bac28 | INDIRECT@0x5bac48, MULTIEQUAL@0x5bac50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bac50 | INDIRECT@0x5bac70, MULTIEQUAL@0x5bac74 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bac74 | INDIRECT@0x5bac78 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bad94 | INDIRECT@0x5bae04 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bae48 | INDIRECT@0x5bae50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bae88 | INDIRECT@0x5baec8, MULTIEQUAL@0x5baecc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5baecc | INDIRECT@0x5baf80, MULTIEQUAL@0x5baf84 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5baf84 | INDIRECT@0x5bb0e0, INDIRECT@0x5bb214, MULTIEQUAL@0x5bb280 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bb158 | MULTIEQUAL@0x5bb7b8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bb280 | MULTIEQUAL@0x5bb754 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bb36c | SUBPIECE@0x5bb43c, SUBPIECE@0x5bb43c, INDIRECT@0x5bb488 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bb6b8 | INDIRECT@0x5bb6dc, INDIRECT@0x5bb6fc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bb72c | INDIRECT@0x5bb72c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bb754 | INDIRECT@0x5bb770 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bb7bc | INDIRECT@0x5bb7f8, MULTIEQUAL@0x5bb92c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bb92c | INDIRECT@0x5bb934 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bbab4 | MULTIEQUAL@0x5bbacc, MULTIEQUAL@0x5bbacc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bbacc | INDIRECT@0x5bbad4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bbdac | INDIRECT@0x5bbddc |
| bVar12 | (unique, 0x10000607, 1) | 0x5baf60 | INT_OR@0x5baf90 |
| uVar13 | (unique, 0x3b200, 4) | 0x5bb08c | INT_ZEXT@0x5bb094 |
| v1 | (register, 0x4000, 8) | 0x5bb72c | CAST@0x5bb72c |
| v2 | (register, 0x4008, 8) | 0x5bb72c | CAST@0x5bb72c |
| uVar17 | (register, 0x4040, 8) | 0x5bac50 | SUBPIECE@0x5bac50 |
| uVar17 | (register, 0x4040, 8) | 0x5bae48 | PTRADD@0x5bae4c |
| uVar17 | (register, 0x4040, 8) | 0x5bb158 | PTRADD@0x5bb160 |
| uVar17 | (register, 0x4040, 8) | 0x5bb36c | PTRADD@0x5bb374, PTRADD@0x5bb384, PTRADD@0x5bb38c, PTRADD@0x5bb394, PTRADD@0x5bb3bc |
| pfVar18 | (register, 0x40c8, 8) | 0x5bb6b8 | LOAD@0x5bb748 |
| fVar19 | (register, 0x5000, 4) | 0x5bbdac | FLOAT_MULT@0x5bbdcc |
| fVar19 | (register, 0x5020, 4) | 0x5bade0 | STORE@0x5bade8 |
| fVar19 | (register, 0x5020, 4) | 0x5bb4d4 | FLOAT_MULT@0x5bb4d4 |
| fVar19 | (register, 0x5020, 4) | 0x5bbc10 | FLOAT_SUB@0x5bbc10 |
| fVar19 | (register, 0x51a0, 4) | 0x5bb36c | FLOAT_SUB@0x5bb414, FLOAT_SUB@0x5bb46c |
| fVar20 | (register, 0x5000, 4) | 0x5bb210 | FLOAT_MULT@0x5bb210 |
| fVar20 | (register, 0x5040, 4) | 0x5bade0 | STORE@0x5bade4 |
| fVar20 | (register, 0x5040, 4) | 0x5bb36c | FLOAT_SUB@0x5bb418, FLOAT_SUB@0x5bb468 |
| fVar20 | (register, 0x5040, 4) | 0x5bbc10 | FLOAT_SUB@0x5bbc24 |
| fVar20 | (register, 0x5060, 4) | 0x5bbdac | FLOAT_ADD@0x5bbdc8 |
| fVar20 | (register, 0x5140, 4) | 0x5bae48 | FLOAT_SUB@0x5baed4 |
| fVar21 | (unique, 0x10001a69, 4) | 0x5baedc | FLOAT_LESSEQUAL@0x5baed8, FLOAT_ADD@0x5baee8, MULTIEQUAL@0x5baf00 |
| fVar21 | (unique, 0x10001a6e, 4) | 0x5baf00 | FLOAT_LESS@0x5baefc, FLOAT_ADD@0x5baf0c, FLOAT_ABS@0x5baf18 |
| fVar21 | (unique, 0x10001a73, 4) | 0x5bb3cc | FLOAT_LESSEQUAL@0x5bb3c8, FLOAT_ADD@0x5bb3d8, MULTIEQUAL@0x5bb3ec |
| fVar21 | (unique, 0x10001a78, 4) | 0x5bb3ec | FLOAT_LESS@0x5bb3e4, FLOAT_ADD@0x5bb3f8 |
| fVar21 | (register, 0x5000, 4) | 0x5bade0 | STORE@0x5bade0 |
| fVar21 | (register, 0x5000, 4) | 0x5bbb50 | FLOAT_MULT@0x5bbb70, FLOAT_MULT@0x5bbb74 |
| fVar21 | (register, 0x5000, 4) | 0x5bbc10 | FLOAT_SUB@0x5bbc18 |
| fVar21 | (register, 0x5020, 4) | 0x5bad74 | TRUNC@0x5bad7c |
| fVar21 | (register, 0x5040, 4) | 0x5bb5b8 | STORE@0x5bb5c4, STORE@0x5bb650 |
| fVar21 | (register, 0x5100, 4) | 0x5bb9bc | FLOAT_MULT@0x5bb9ec, FLOAT_MULT@0x5bba34 |
| fVar21 | (register, 0x5120, 4) | 0x5bae88 | FLOAT_SUB@0x5baed4 |
| fVar21 | (register, 0x5120, 4) | 0x5bbdac | FLOAT_MULT@0x5bbdc4 |
| fVar21 | (register, 0x5180, 4) | 0x5bb2b0 | FLOAT_MULT@0x5bb2b0 |
| RVar22 | (register, 0x5000, 4) | 0x5bb754 | FLOAT_SUB@0x5bb760 |
| fVar23 | (register, 0x5020, 4) | 0x5bb754 | FLOAT_SUB@0x5bb75c |
| fVar23 | (register, 0x5020, 4) | 0x5bb280 | MULTIEQUAL@0x5bb754 |
| fVar23 | (register, 0x5020, 4) | 0x5bb0dc | FLOAT_MULT@0x5bb0dc |
| fVar23 | (register, 0x5060, 4) | 0x5bbc10 | FLOAT_SUB@0x5bbc18, STORE@0x5bbc60 |
| RVar24 | (register, 0x5040, 4) | 0x5bb754 | FLOAT_SUB@0x5bb758 |
| RVar24 | (register, 0x5040, 4) | 0x5bb280 | MULTIEQUAL@0x5bb754 |
| fVar25 | (register, 0x5080, 4) | 0x5bbc10 | FLOAT_SUB@0x5bbc10, STORE@0x5bbc64 |

### SSA Def-Use Graph

Nodes: 955 | Edges: 2642

## Decompiler AST

Nodes: 12766 | Edges: 12765

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bab78 | — |
| block_1 | BlockNode | B1 | 0x5babcc | — |
| block_2 | BlockNode | B2 | 0x5babcc | — |
| block_3 | BlockNode | B3 | 0x5babec | — |
| block_4 | BlockNode | B4 | 0x5babf4 | — |
| block_5 | BlockNode | B5 | 0x5bac00 | — |
| block_6 | BlockNode | B6 | 0x5bac08 | — |
| block_7 | BlockNode | B7 | 0x5bac14 | — |
| block_8 | BlockNode | B8 | 0x5bac28 | — |
| block_9 | BlockNode | B9 | 0x5bac3c | — |
| block_10 | BlockNode | B10 | 0x5bac50 | — |
| block_11 | BlockNode | B11 | 0x5bac64 | — |
| block_12 | BlockNode | B12 | 0x5bac74 | — |
| block_13 | BlockNode | B13 | 0x5bac90 | — |
| block_14 | BlockNode | B14 | 0x5bacb4 | — |
| block_15 | BlockNode | B15 | 0x5bacc8 | — |
| block_16 | BlockNode | B16 | 0x5baccc | — |
| block_17 | BlockNode | B17 | 0x5bad38 | — |
| block_18 | BlockNode | B18 | 0x5bacd8 | — |
| block_19 | BlockNode | B19 | 0x5bad68 | — |
| block_20 | BlockNode | B20 | 0x5bac98 | — |
| block_21 | BlockNode | B21 | 0x5bace4 | — |
| block_22 | BlockNode | B22 | 0x5baca0 | — |
| block_23 | BlockNode | B23 | 0x5bacec | — |
| block_24 | BlockNode | B24 | 0x5bacac | — |
| block_25 | BlockNode | B25 | 0x5bad28 | — |
| block_26 | BlockNode | B26 | 0x5bad74 | — |
| block_27 | BlockNode | B27 | 0x5bad84 | — |
| block_28 | BlockNode | B28 | 0x5bad8c | — |
| block_29 | BlockNode | B29 | 0x5bad94 | — |
| block_30 | BlockNode | B30 | 0x5bad9c | — |
| block_31 | BlockNode | B31 | 0x5badb8 | — |
| block_32 | BlockNode | B32 | 0x5bada4 | — |
| block_33 | BlockNode | B33 | 0x5bade0 | — |
| block_34 | BlockNode | B34 | 0x5badec | — |
| block_35 | BlockNode | B35 | 0x5bae3c | — |
| block_36 | BlockNode | B36 | 0x5bae48 | — |
| block_37 | BlockNode | B37 | 0x5bae80 | — |
| block_38 | BlockNode | B38 | 0x5bae88 | — |
| block_39 | BlockNode | B39 | 0x5bae90 | — |
| block_40 | BlockNode | B40 | 0x5baeac | — |
| block_41 | BlockNode | B41 | 0x5baeb8 | — |
| block_42 | BlockNode | B42 | 0x5baec0 | — |
| block_43 | BlockNode | B43 | 0x5baecc | — |
| block_44 | BlockNode | B44 | 0x5baedc | — |
| block_45 | BlockNode | B45 | 0x5baee8 | — |
| block_46 | BlockNode | B46 | 0x5baf00 | — |
| block_47 | BlockNode | B47 | 0x5baf0c | — |
| block_48 | BlockNode | B48 | 0x5baf18 | — |
| block_49 | BlockNode | B49 | 0x5baf24 | — |
| block_50 | BlockNode | B50 | 0x5baf2c | — |
| block_51 | BlockNode | B51 | 0x5baf4c | — |
| block_52 | BlockNode | B52 | 0x5baf44 | — |
| block_53 | BlockNode | B53 | 0x5baf60 | — |
| block_54 | BlockNode | B54 | 0x5baf7c | — |
| block_55 | BlockNode | B55 | 0x5baf84 | — |
| block_56 | BlockNode | B56 | 0x5baf9c | — |
| block_57 | BlockNode | B57 | 0x5bb130 | — |
| block_58 | BlockNode | B58 | 0x5bafd8 | — |
| block_59 | BlockNode | B59 | 0x5bb158 | — |
| block_60 | BlockNode | B60 | 0x5bb070 | — |
| block_61 | BlockNode | B61 | 0x5bb08c | — |
| block_62 | BlockNode | B62 | 0x5bb08c | — |
| block_63 | BlockNode | B63 | 0x5bb0c8 | — |
| block_64 | BlockNode | B64 | 0x5bb0d4 | — |
| block_65 | BlockNode | B65 | 0x5bb0dc | — |
| block_66 | BlockNode | B66 | 0x5bb0b0 | — |
| block_67 | BlockNode | B67 | 0x5bb0b4 | — |
| block_68 | BlockNode | B68 | 0x5bb208 | — |
| block_69 | BlockNode | B69 | 0x5bb0c0 | — |
| block_70 | BlockNode | B70 | 0x5bb210 | — |
| block_71 | BlockNode | B71 | 0x5bb228 | — |
| block_72 | BlockNode | B72 | 0x5bb238 | — |
| block_73 | BlockNode | B73 | 0x5bb280 | — |
| block_74 | BlockNode | B74 | 0x5bb4c0 | — |
| block_75 | BlockNode | B75 | 0x5bb4cc | — |
| block_76 | BlockNode | B76 | 0x5bb4d4 | — |
| block_77 | BlockNode | B77 | 0x5bb520 | — |
| block_78 | BlockNode | B78 | 0x5bb548 | — |
| block_79 | BlockNode | B79 | 0x5bb57c | — |
| block_80 | BlockNode | B80 | 0x5bb5b4 | — |
| block_81 | BlockNode | B81 | 0x5bb5b8 | — |
| block_82 | BlockNode | B82 | 0x5bb6a0 | — |
| block_83 | BlockNode | B83 | 0x5bb690 | — |
| block_84 | BlockNode | B84 | 0x5bb6b0 | — |
| block_85 | BlockNode | B85 | 0x5bb28c | — |
| block_86 | BlockNode | B86 | 0x5bb294 | — |
| block_87 | BlockNode | B87 | 0x5bb29c | — |
| block_88 | BlockNode | B88 | 0x5bb2a8 | — |
| block_89 | BlockNode | B89 | 0x5bb2b0 | — |
| block_90 | BlockNode | B90 | 0x5bb310 | — |
| block_91 | BlockNode | B91 | 0x5bb338 | — |
| block_92 | BlockNode | B92 | 0x5bb36c | — |
| block_93 | BlockNode | B93 | 0x5bb3cc | — |
| block_94 | BlockNode | B94 | 0x5bb3d8 | — |
| block_95 | BlockNode | B95 | 0x5bb3e4 | — |
| block_96 | BlockNode | B96 | 0x5bb3ec | — |
| block_97 | BlockNode | B97 | 0x5bb3f8 | — |
| block_98 | BlockNode | B98 | 0x5bb404 | — |
| block_99 | BlockNode | B99 | 0x5bb4b0 | — |
| block_100 | BlockNode | B100 | 0x5bb6b8 | — |
| block_101 | BlockNode | B101 | 0x5bb6d0 | — |
| block_102 | BlockNode | B102 | 0x5bb6d8 | — |
| block_103 | BlockNode | B103 | 0x5bb6f8 | — |
| block_104 | BlockNode | B104 | 0x5bb72c | — |
| block_105 | BlockNode | B105 | 0x5bb570 | — |
| block_106 | BlockNode | B106 | 0x5bb754 | — |
| block_107 | BlockNode | B107 | 0x5bb7b8 | — |
| block_108 | BlockNode | B108 | 0x5bb170 | — |
| block_109 | BlockNode | B109 | 0x5bb178 | — |
| block_110 | BlockNode | B110 | 0x5bb180 | — |
| block_111 | BlockNode | B111 | 0x5bb188 | — |
| block_112 | BlockNode | B112 | 0x5bb190 | — |
| block_113 | BlockNode | B113 | 0x5bb1bc | — |
| block_114 | BlockNode | B114 | 0x5bb1bc | — |
| block_115 | BlockNode | B115 | 0x5bb1e4 | — |
| block_116 | BlockNode | B116 | 0x5bb7bc | — |
| block_117 | BlockNode | B117 | 0x5bb7d0 | — |
| block_118 | BlockNode | B118 | 0x5bb92c | — |
| block_119 | BlockNode | B119 | 0x5bb9b8 | — |
| block_120 | BlockNode | B120 | 0x5bb9bc | — |
| block_121 | BlockNode | B121 | 0x5bba1c | — |
| block_122 | BlockNode | B122 | 0x5bba28 | — |
| block_123 | BlockNode | B123 | 0x5bba44 | — |
| block_124 | BlockNode | B124 | 0x5bba44 | — |
| block_125 | BlockNode | B125 | 0x5bba4c | — |
| block_126 | BlockNode | B126 | 0x5bba64 | — |
| block_127 | BlockNode | B127 | 0x5bba74 | — |
| block_128 | BlockNode | B128 | 0x5bbab4 | — |
| block_129 | BlockNode | B129 | 0x5bbac0 | — |
| block_130 | BlockNode | B130 | 0x5bba98 | — |
| block_131 | BlockNode | B131 | 0x5bbacc | — |
| block_132 | BlockNode | B132 | 0x5bbb20 | — |
| block_133 | BlockNode | B133 | 0x5bbb38 | — |
| block_134 | BlockNode | B134 | 0x5bbb30 | — |
| block_135 | BlockNode | B135 | 0x5bbb50 | — |
| block_136 | BlockNode | B136 | 0x5bbbc4 | — |
| block_137 | BlockNode | B137 | 0x5bbbd0 | — |
| block_138 | BlockNode | B138 | 0x5bbe34 | — |
| block_139 | BlockNode | B139 | 0x5bbc10 | — |
| block_140 | BlockNode | B140 | 0x5bbc4c | — |
| block_141 | BlockNode | B141 | 0x5bbc60 | — |
| block_142 | BlockNode | B142 | 0x5bbc90 | — |
| block_143 | BlockNode | B143 | 0x5bbca4 | — |
| block_144 | BlockNode | B144 | 0x5bbcc4 | — |
| block_145 | BlockNode | B145 | 0x5bbccc | — |
| block_146 | BlockNode | B146 | 0x5bbce4 | — |
| block_147 | BlockNode | B147 | 0x5bbcec | — |
| block_148 | BlockNode | B148 | 0x5bbcfc | — |
| block_149 | BlockNode | B149 | 0x5bbd0c | — |
| block_150 | BlockNode | B150 | 0x5bbd20 | — |
| block_151 | BlockNode | B151 | 0x5bbd34 | — |
| block_152 | BlockNode | B152 | 0x5bbd5c | — |
| block_153 | BlockNode | B153 | 0x5bbd70 | — |
| block_154 | BlockNode | B154 | 0x5bbd90 | — |
| block_155 | BlockNode | B155 | 0x5bbdac | — |
| block_156 | BlockNode | B156 | 0x5bbde8 | — |
| block_157 | BlockNode | B157 | 0x5bbe00 | — |
| block_158 | BlockNode | B158 | 0x5bbe1c | — |
| block_159 | BlockNode | B159 | 0x5bbe20 | — |
| block_160 | BlockNode | B160 | 0x5bbe68 | — |
| block_161 | BlockNode | B161 | 0x5bbe2c | — |
| block_162 | BlockNode | B162 | 0x5bbe84 | — |
| stmt_0 | StmtNode | call | 0x5babac | 0 |
| expr_1 | ExprNode | None (ram, 0x329ee0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5babac | 1 |
| expr_3 | ExprNode | (ram, 0xcbb950, 4) (ram, 0xcbb950, 4), (const, 0x3e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5babac | 2 |
| expr_5 | ExprNode | (ram, 0xcbb954, 1) (ram, 0xcbb954, 1), (const, 0x3e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5babac | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x3e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5babac | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x3e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5babac | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5babac | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5babac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5babac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5babac | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5babac | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5babac | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5babac | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5babac | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5babac | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5babac | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5babac | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5babac | 17 |
| expr_35 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5babac | 18 |
| expr_37 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5babac | 19 |
| expr_39 | ExprNode | (ram, 0x9f2168, 4) (ram, 0x9f2168, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5babac | 20 |
| expr_41 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5babac | 21 |
| expr_43 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5babac | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5babac | 23 |
| expr_47 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5babac | 24 |
| expr_49 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5babac | 25 |
| expr_51 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5babac | 26 |
| expr_53 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5babac | 27 |
| expr_55 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5babac | 28 |
| expr_57 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5babac | 29 |
| expr_59 | ExprNode | (ram, 0xe21718, 4) (ram, 0xe21718, 4), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5babb4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff0c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5babb8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5babb8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000611, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5babb8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000611, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5babbc | 34 |
| expr_69 | ExprNode | (unique, 0x10000621, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5babbc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000621, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5babc0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5babc0 | 37 |
| expr_75 | ExprNode | (ram, 0xcbb950, 4) (ram, 0xcbb950, 4), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5babc0 | 38 |
| expr_77 | ExprNode | (ram, 0xcbb954, 1) (ram, 0xcbb954, 1), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5babc0 | 39 |
| expr_79 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5babc0 | 40 |
| expr_81 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5babc0 | 41 |
| expr_83 | ExprNode | (ram, 0x9f2168, 4) (ram, 0x9f2168, 4), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5babc0 | 42 |
| expr_85 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5babc0 | 43 |
| expr_87 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5babc0 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5babc0 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5babc0 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5babc0 | 47 |
| expr_95 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5babc0 | 48 |
| expr_97 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5babc0 | 49 |
| expr_99 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5babc0 | 50 |
| expr_101 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5babc0 | 51 |
| expr_103 | ExprNode | (ram, 0xe21718, 4) (ram, 0xe21718, 4), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5babc0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5babc4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5babc8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5babcc | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5babcc | 56 |
| expr_113 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10002c7b, 8), (unique, 0x10002c83, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5babcc | 57 |
| expr_115 | ExprNode | (unique, 0x10002c7b, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5babcc | 58 |
| expr_117 | ExprNode | (unique, 0x10002c83, 8) (unique, 0x10002cdb, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5babcc | 59 |
| expr_119 | ExprNode | (unique, 0x10002cdb, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5babd0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5babd0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000641, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5babd0 | 62 |
| expr_125 | ExprNode | (unique, 0x10001a93, 8) (unique, 0x10000641, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5babd0 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001a93, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5babd4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5babd4 | 65 |
| expr_131 | ExprNode | (ram, 0xcbb950, 4) (ram, 0xcbb950, 4), (const, 0x6a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5babd4 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb954, 1) (ram, 0xcbb954, 1), (const, 0x6a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5babd4 | 67 |
| expr_135 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x6a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5babd4 | 68 |
| expr_137 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x6a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5babd4 | 69 |
| expr_139 | ExprNode | (ram, 0x9f2168, 4) (ram, 0x9f2168, 4), (const, 0x6a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5babd4 | 70 |
| expr_141 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x6a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5babd4 | 71 |
| expr_143 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x6a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5babd4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5babd4 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5babd4 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5babd4 | 75 |
| expr_151 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x6a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5babd4 | 76 |
| expr_153 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x6a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5babd4 | 77 |
| expr_155 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x6a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5babd4 | 78 |
| expr_157 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x6a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5babd4 | 79 |
| expr_159 | ExprNode | (ram, 0xe21718, 4) (ram, 0xe21718, 4), (const, 0x6a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5babd4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000651, 8) (register, 0x4000, 8), (const, 0x824, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5babd4 | 81 |
| expr_163 | ExprNode | (unique, 0x10001aa3, 8) (unique, 0x10000651, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5babd4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001aa3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5babd8 | 83 |
| expr_167 | ExprNode | (unique, 0x10002777, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5babd8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000277f, 8) (unique, 0x10002777, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5babd8 | 85 |
| expr_171 | ExprNode | (unique, 0x10002787, 8) (unique, 0x1000277f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5babd8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000278f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5babd8 | 87 |
| expr_175 | ExprNode | (unique, 0x10002797, 8) (unique, 0x1000278f, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5babd8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000279f, 8) (unique, 0x10002797, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5babd8 | 89 |
| expr_179 | ExprNode | (unique, 0x100027a7, 4) (const, 0x1b1, 4), (unique, 0x10002787, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5babd8 | 90 |
| expr_181 | ExprNode | (unique, 0x100027ab, 4) (const, 0x1b1, 4), (unique, 0x1000279f, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5babe0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100027bf, 8), (unique, 0x100027a7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5babe0 | 92 |
| expr_185 | ExprNode | (ram, 0xcbb950, 4) (ram, 0xcbb950, 4), (const, 0x75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5babe0 | 93 |
| expr_187 | ExprNode | (ram, 0xcbb954, 1) (ram, 0xcbb954, 1), (const, 0x75, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5babe0 | 94 |
| expr_189 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x75, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5babe0 | 95 |
| expr_191 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x75, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5babe0 | 96 |
| expr_193 | ExprNode | (ram, 0x9f2168, 4) (ram, 0x9f2168, 4), (const, 0x75, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5babe0 | 97 |
| expr_195 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x75, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5babe0 | 98 |
| expr_197 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x75, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5babe0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5babe0 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5babe0 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x75, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5babe0 | 102 |
| expr_205 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x75, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5babe0 | 103 |
| expr_207 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x75, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5babe0 | 104 |
| expr_209 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x75, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5babe0 | 105 |
| expr_211 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x75, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5babe0 | 106 |
| expr_213 | ExprNode | (ram, 0xe21718, 4) (ram, 0xe21718, 4), (const, 0x75, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5babe0 | 107 |
| expr_215 | ExprNode | (unique, 0x100027af, 8) (register, 0x4000, 8), (const, 0x824, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5babe0 | 108 |
| expr_217 | ExprNode | (unique, 0x100027b7, 8) (unique, 0x100027af, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5babe0 | 109 |
| expr_219 | ExprNode | (unique, 0x100027bf, 8) (unique, 0x100027b7, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5babe0 | 110 |
| expr_221 | ExprNode | (unique, 0x100027c7, 8) (register, 0x4000, 8), (const, 0x824, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5babe0 | 111 |
| expr_223 | ExprNode | (unique, 0x100027cf, 8) (unique, 0x100027c7, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5babe0 | 112 |
| expr_225 | ExprNode | (unique, 0x100027d7, 8) (unique, 0x100027cf, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x5babe0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100027d7, 8), (unique, 0x100027ab, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5babe4 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5babe4 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5babe8 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x5babe8 | 117 |
| expr_235 | ExprNode | None (ram, 0x5bac00, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | load | 0x5babec | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5babec | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5babf0 | 120 |
| expr_241 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x5babf0 | 121 |
| expr_243 | ExprNode | None (ram, 0x5bac00, 1), (unique, 0x31300, 1) | — | — |
| stmt_244 | StmtNode | load | 0x5babf4 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5babf4 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5babf8 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x5babfc | 125 |
| expr_251 | ExprNode | None (ram, 0x5bac08, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | call | 0x5bac04 | 126 |
| expr_253 | ExprNode | None (ram, 0x5bbec0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5bac04 | 127 |
| expr_255 | ExprNode | (ram, 0xcbb950, 4) (ram, 0xcbb950, 4), (const, 0x91, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5bac04 | 128 |
| expr_257 | ExprNode | (ram, 0xcbb954, 1) (ram, 0xcbb954, 1), (const, 0x91, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5bac04 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x91, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5bac04 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x91, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5bac04 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x91, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5bac04 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x91, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5bac04 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x91, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5bac04 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x91, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5bac04 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x91, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5bac04 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x91, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5bac04 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x91, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5bac04 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x91, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5bac04 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x91, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5bac04 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x91, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5bac04 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x91, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5bac04 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x91, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5bac04 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x91, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5bac04 | 144 |
| expr_289 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x91, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5bac04 | 145 |
| expr_291 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x91, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5bac04 | 146 |
| expr_293 | ExprNode | (ram, 0x9f2168, 4) (ram, 0x9f2168, 4), (const, 0x91, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5bac04 | 147 |
| expr_295 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x91, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bac04 | 148 |
| expr_297 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x91, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5bac04 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5bac04 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x91, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5bac04 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x91, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5bac04 | 152 |
| expr_305 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x91, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5bac04 | 153 |
| expr_307 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x91, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5bac04 | 154 |
| expr_309 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x91, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5bac04 | 155 |
| expr_311 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x91, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5bac04 | 156 |
| expr_313 | ExprNode | (ram, 0xe21718, 4) (ram, 0xe21718, 4), (const, 0x91, 4) | — | — |
| stmt_314 | StmtNode | load | 0x5bac08 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5bac08 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb950, 4) (ram, 0xcbb950, 4), (ram, 0xcbb950, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5bac08 | 159 |
| expr_319 | ExprNode | (ram, 0xcbb954, 1) (ram, 0xcbb954, 1), (ram, 0xcbb954, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5bac08 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x5bac08 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x5bac08 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x5bac08 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x5bac08 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x5bac08 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x5bac08 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x5bac08 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5babac | (ram, 0x329ee0, 8)() |  | (ram, 0x329ee0, 8) | inferred |
| 1 | 0x5babac | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0x3e, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0x3e, 4) | inferred |
| 2 | 0x5babac | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0x3e, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0x3e, 4) | inferred |
| 3 | 0x5babac | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x3e, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x3e, 4) | inferred |
| 4 | 0x5babac | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x3e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x3e, 4) | inferred |
| 5 | 0x5babac | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4) | inferred |
| 6 | 0x5babac | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4) | inferred |
| 7 | 0x5babac | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x3e, 4) | inferred |
| 8 | 0x5babac | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3e, 4) | inferred |
| 9 | 0x5babac | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3e, 4) | inferred |
| 10 | 0x5babac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x5babac | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x3e, 4) | inferred |
| 12 | 0x5babac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x5babac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3e, 4) | inferred |
| 14 | 0x5babac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x5babac | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3e, 4) | inferred |
| 16 | 0x5babac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x5babac | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x3e, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x5babac | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x3e, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5babac | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0x3e, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0x3e, 4) | inferred |
| 20 | 0x5babac | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3e, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3e, 4) | inferred |
| 21 | 0x5babac | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x3e, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x3e, 4) | inferred |
| 22 | 0x5babac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x5babac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x5babac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3e, 4) | inferred |
| 25 | 0x5babac | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x3e, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x3e, 4) | inferred |
| 26 | 0x5babac | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x3e, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x3e, 4) | inferred |
| 27 | 0x5babac | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x3e, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x3e, 4) | inferred |
| 28 | 0x5babac | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3e, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3e, 4) | inferred |
| 29 | 0x5babac | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0x3e, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0x3e, 4) | inferred |
| 30 | 0x5babb4 | (stack, 0xffffffffffffff0c, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0x3f800000, 4) | inferred |
| 31 | 0x5babb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5babb8 | (unique, 0x10000611, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5babb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000611, 8), (const, 0x18, 8) | inferred |
| 34 | 0x5babbc | (unique, 0x10000621, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5babbc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000621, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5babc0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x5babc0 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0x50, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0x50, 4) | inferred |
| 38 | 0x5babc0 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0x50, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0x50, 4) | inferred |
| 39 | 0x5babc0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x50, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x50, 4) | inferred |
| 40 | 0x5babc0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x50, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x50, 4) | inferred |
| 41 | 0x5babc0 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0x50, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0x50, 4) | inferred |
| 42 | 0x5babc0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x50, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x50, 4) | inferred |
| 43 | 0x5babc0 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x50, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x50, 4) | inferred |
| 44 | 0x5babc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 45 | 0x5babc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 46 | 0x5babc0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 47 | 0x5babc0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x50, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x50, 4) | inferred |
| 48 | 0x5babc0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x50, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x50, 4) | inferred |
| 49 | 0x5babc0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x50, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x50, 4) | inferred |
| 50 | 0x5babc0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x50, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x50, 4) | inferred |
| 51 | 0x5babc0 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0x50, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0x50, 4) | inferred |
| 52 | 0x5babc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x5babc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 54 | 0x5babc8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5babcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x5babcc | (unique, 0x3b500, 8) = phi((unique, 0x10002c7b, 8), (unique, 0x10002c83, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002c7b, 8), (unique, 0x10002c83, 8) | inferred |
| 57 | 0x5babcc | (unique, 0x10002c7b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002c7b, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x5babcc | (unique, 0x10002c83, 8) = copy((unique, 0x10002cdb, 8)) | (unique, 0x10002c83, 8) | (unique, 0x10002cdb, 8) | inferred |
| 59 | 0x5babcc | (unique, 0x10002cdb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002cdb, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x5babd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5babd0 | (unique, 0x10000641, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5babd0 | (unique, 0x10001a93, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x10001a93, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5babd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001a93, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001a93, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5babd4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x5babd4 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0x6a, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0x6a, 4) | inferred |
| 66 | 0x5babd4 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0x6a, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0x6a, 4) | inferred |
| 67 | 0x5babd4 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x6a, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x6a, 4) | inferred |
| 68 | 0x5babd4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x6a, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x6a, 4) | inferred |
| 69 | 0x5babd4 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0x6a, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0x6a, 4) | inferred |
| 70 | 0x5babd4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x6a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x6a, 4) | inferred |
| 71 | 0x5babd4 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x6a, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x6a, 4) | inferred |
| 72 | 0x5babd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 73 | 0x5babd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 74 | 0x5babd4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6a, 4) | inferred |
| 75 | 0x5babd4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x6a, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x6a, 4) | inferred |
| 76 | 0x5babd4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x6a, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x6a, 4) | inferred |
| 77 | 0x5babd4 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x6a, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x6a, 4) | inferred |
| 78 | 0x5babd4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x6a, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x6a, 4) | inferred |
| 79 | 0x5babd4 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0x6a, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0x6a, 4) | inferred |
| 80 | 0x5babd4 | (unique, 0x10000651, 8) = ptrsub((register, 0x4000, 8), (const, 0x824, 8)) | (unique, 0x10000651, 8) | (register, 0x4000, 8), (const, 0x824, 8) | inferred |
| 81 | 0x5babd4 | (unique, 0x10001aa3, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10001aa3, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5babd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001aa3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001aa3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5babd8 | (unique, 0x10002777, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10002777, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5babd8 | (unique, 0x1000277f, 8) = ptrsub((unique, 0x10002777, 8), (const, 0x0, 8)) | (unique, 0x1000277f, 8) | (unique, 0x10002777, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5babd8 | (unique, 0x10002787, 8) = ptrsub((unique, 0x1000277f, 8), (const, 0x0, 8)) | (unique, 0x10002787, 8) | (unique, 0x1000277f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5babd8 | (unique, 0x1000278f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000278f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5babd8 | (unique, 0x10002797, 8) = ptrsub((unique, 0x1000278f, 8), (const, 0x0, 8)) | (unique, 0x10002797, 8) | (unique, 0x1000278f, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5babd8 | (unique, 0x1000279f, 8) = ptrsub((unique, 0x10002797, 8), (const, 0x4, 8)) | (unique, 0x1000279f, 8) | (unique, 0x10002797, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5babd8 | (unique, 0x100027a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100027a7, 4) | (const, 0x1b1, 4), (unique, 0x10002787, 8) | exact |
| 90 | 0x5babd8 | (unique, 0x100027ab, 4) = *((const, 0x1b1, 4)) | (unique, 0x100027ab, 4) | (const, 0x1b1, 4), (unique, 0x1000279f, 8) | exact |
| 91 | 0x5babe0 | *((unique, 0x100027bf, 8)) = (unique, 0x100027a7, 4) |  | (const, 0x1b1, 4), (unique, 0x100027bf, 8), (unique, 0x100027a7, 4) | exact |
| 92 | 0x5babe0 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0x75, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0x75, 4) | inferred |
| 93 | 0x5babe0 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0x75, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0x75, 4) | inferred |
| 94 | 0x5babe0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x75, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x75, 4) | inferred |
| 95 | 0x5babe0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x75, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x75, 4) | inferred |
| 96 | 0x5babe0 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0x75, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0x75, 4) | inferred |
| 97 | 0x5babe0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x75, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x75, 4) | inferred |
| 98 | 0x5babe0 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x75, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x75, 4) | inferred |
| 99 | 0x5babe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 100 | 0x5babe0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 101 | 0x5babe0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x75, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x75, 4) | inferred |
| 102 | 0x5babe0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x75, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x75, 4) | inferred |
| 103 | 0x5babe0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x75, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x75, 4) | inferred |
| 104 | 0x5babe0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x75, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x75, 4) | inferred |
| 105 | 0x5babe0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x75, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x75, 4) | inferred |
| 106 | 0x5babe0 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0x75, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0x75, 4) | inferred |
| 107 | 0x5babe0 | (unique, 0x100027af, 8) = ptrsub((register, 0x4000, 8), (const, 0x824, 8)) | (unique, 0x100027af, 8) | (register, 0x4000, 8), (const, 0x824, 8) | inferred |
| 108 | 0x5babe0 | (unique, 0x100027b7, 8) = ptrsub((unique, 0x100027af, 8), (const, 0x0, 8)) | (unique, 0x100027b7, 8) | (unique, 0x100027af, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5babe0 | (unique, 0x100027bf, 8) = ptrsub((unique, 0x100027b7, 8), (const, 0x0, 8)) | (unique, 0x100027bf, 8) | (unique, 0x100027b7, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5babe0 | (unique, 0x100027c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x824, 8)) | (unique, 0x100027c7, 8) | (register, 0x4000, 8), (const, 0x824, 8) | inferred |
| 111 | 0x5babe0 | (unique, 0x100027cf, 8) = ptrsub((unique, 0x100027c7, 8), (const, 0x0, 8)) | (unique, 0x100027cf, 8) | (unique, 0x100027c7, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5babe0 | (unique, 0x100027d7, 8) = ptrsub((unique, 0x100027cf, 8), (const, 0x4, 8)) | (unique, 0x100027d7, 8) | (unique, 0x100027cf, 8), (const, 0x4, 8) | inferred |
| 113 | 0x5babe0 | *((unique, 0x100027d7, 8)) = (unique, 0x100027ab, 4) |  | (const, 0x1b1, 4), (unique, 0x100027d7, 8), (unique, 0x100027ab, 4) | exact |
| 114 | 0x5babe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x5babe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 116 | 0x5babe8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 117 | 0x5babe8 | if ((unique, 0x31300, 1)) goto (ram, 0x5bac00, 1) |  | (ram, 0x5bac00, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x5babec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x5babec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 120 | 0x5babf0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 121 | 0x5babf0 | if ((unique, 0x31300, 1)) goto (ram, 0x5bac00, 1) |  | (ram, 0x5bac00, 1), (unique, 0x31300, 1) | inferred |
| 122 | 0x5babf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x5babf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 124 | 0x5babf8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 125 | 0x5babfc | if ((register, 0x108, 1)) goto (ram, 0x5bac08, 1) |  | (ram, 0x5bac08, 1), (register, 0x108, 1) | inferred |
| 126 | 0x5bac04 | (ram, 0x5bbec0, 8)((register, 0x4000, 8)) |  | (ram, 0x5bbec0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x5bac04 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0x91, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0x91, 4) | inferred |
| 128 | 0x5bac04 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0x91, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0x91, 4) | inferred |
| 129 | 0x5bac04 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x91, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x91, 4) | inferred |
| 130 | 0x5bac04 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x91, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x91, 4) | inferred |
| 131 | 0x5bac04 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x91, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x91, 4) | inferred |
| 132 | 0x5bac04 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x91, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x91, 4) | inferred |
| 133 | 0x5bac04 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x91, 4) | inferred |
| 134 | 0x5bac04 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x91, 4) | inferred |
| 135 | 0x5bac04 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x91, 4) | inferred |
| 136 | 0x5bac04 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x91, 4) | inferred |
| 137 | 0x5bac04 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x91, 4) | inferred |
| 138 | 0x5bac04 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x91, 4) | inferred |
| 139 | 0x5bac04 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x91, 4) | inferred |
| 140 | 0x5bac04 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x91, 4) | inferred |
| 141 | 0x5bac04 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x91, 4) | inferred |
| 142 | 0x5bac04 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x91, 4) | inferred |
| 143 | 0x5bac04 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x91, 4) | inferred |
| 144 | 0x5bac04 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x91, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x91, 4) | inferred |
| 145 | 0x5bac04 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x91, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x91, 4) | inferred |
| 146 | 0x5bac04 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0x91, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0x91, 4) | inferred |
| 147 | 0x5bac04 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x91, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x91, 4) | inferred |
| 148 | 0x5bac04 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x91, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x91, 4) | inferred |
| 149 | 0x5bac04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 150 | 0x5bac04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x91, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x91, 4) | inferred |
| 151 | 0x5bac04 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x91, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x91, 4) | inferred |
| 152 | 0x5bac04 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x91, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x91, 4) | inferred |
| 153 | 0x5bac04 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x91, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x91, 4) | inferred |
| 154 | 0x5bac04 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x91, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x91, 4) | inferred |
| 155 | 0x5bac04 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x91, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x91, 4) | inferred |
| 156 | 0x5bac04 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0x91, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0x91, 4) | inferred |
| 157 | 0x5bac08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x5bac08 | (ram, 0xcbb950, 4) = phi((ram, 0xcbb950, 4), (ram, 0xcbb950, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (ram, 0xcbb950, 4) | inferred |
| 159 | 0x5bac08 | (ram, 0xcbb954, 1) = phi((ram, 0xcbb954, 1), (ram, 0xcbb954, 1)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (ram, 0xcbb954, 1) | inferred |
| 160 | 0x5bac08 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 161 | 0x5bac08 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 162 | 0x5bac08 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 163 | 0x5bac08 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 164 | 0x5bac08 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 165 | 0x5bac08 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 166 | 0x5bac08 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 167 | 0x5bac08 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 168 | 0x5bac08 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 169 | 0x5bac08 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 170 | 0x5bac08 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 171 | 0x5bac08 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 172 | 0x5bac08 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 173 | 0x5bac08 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 174 | 0x5bac08 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 175 | 0x5bac08 | (ram, 0x986364, 4) = phi((ram, 0x986364, 4), (ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (ram, 0x986364, 4) | inferred |
| 176 | 0x5bac08 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 177 | 0x5bac08 | (ram, 0x9f2168, 4) = phi((ram, 0x9f2168, 4), (ram, 0x9f2168, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (ram, 0x9f2168, 4) | inferred |
| 178 | 0x5bac08 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 179 | 0x5bac08 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 180 | 0x5bac08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 181 | 0x5bac08 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 182 | 0x5bac08 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 183 | 0x5bac08 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 184 | 0x5bac08 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 185 | 0x5bac08 | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 186 | 0x5bac08 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 187 | 0x5bac08 | (ram, 0xe21718, 4) = phi((ram, 0xe21718, 4), (ram, 0xe21718, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (ram, 0xe21718, 4) | inferred |
| 188 | 0x5bac08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 189 | 0x5bac0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 190 | 0x5bac10 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5bac10 | if ((unique, 0x31400, 1)) goto (ram, 0x5bac28, 1) |  | (ram, 0x5bac28, 1), (unique, 0x31400, 1) | inferred |
| 192 | 0x5bac18 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 193 | 0x5bac18 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0x9f, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0x9f, 4) | inferred |
| 194 | 0x5bac18 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0x9f, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0x9f, 4) | inferred |
| 195 | 0x5bac18 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4) | inferred |
| 196 | 0x5bac18 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x9f, 4) | inferred |
| 197 | 0x5bac18 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x9f, 4) | inferred |
| 198 | 0x5bac18 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x9f, 4) | inferred |
| 199 | 0x5bac18 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x9f, 4) | inferred |
| 200 | 0x5bac18 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x9f, 4) | inferred |
| 201 | 0x5bac18 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x9f, 4) | inferred |
| 202 | 0x5bac18 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x9f, 4) | inferred |
| 203 | 0x5bac18 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x9f, 4) | inferred |
| 204 | 0x5bac18 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x9f, 4) | inferred |
| 205 | 0x5bac18 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x9f, 4) | inferred |
| 206 | 0x5bac18 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9f, 4) | inferred |
| 207 | 0x5bac18 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9f, 4) | inferred |
| 208 | 0x5bac18 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | inferred |
| 209 | 0x5bac18 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | inferred |
| 210 | 0x5bac18 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x9f, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x9f, 4) | inferred |
| 211 | 0x5bac18 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9f, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9f, 4) | inferred |
| 212 | 0x5bac18 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0x9f, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0x9f, 4) | inferred |
| 213 | 0x5bac18 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x9f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x9f, 4) | inferred |
| 214 | 0x5bac18 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x9f, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x9f, 4) | inferred |
| 215 | 0x5bac18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 216 | 0x5bac18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f, 4) | inferred |
| 217 | 0x5bac18 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9f, 4) | inferred |
| 218 | 0x5bac18 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x9f, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x9f, 4) | inferred |
| 219 | 0x5bac18 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x9f, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x9f, 4) | inferred |
| 220 | 0x5bac18 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x9f, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x9f, 4) | inferred |
| 221 | 0x5bac18 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x9f, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x9f, 4) | inferred |
| 222 | 0x5bac18 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0x9f, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0x9f, 4) | inferred |
| 223 | 0x5bac20 | *((unique, 0x23700, 8)) = (unique, 0x10002ce3, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10002ce3, 8) | exact |
| 224 | 0x5bac20 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0xa2, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0xa2, 4) | inferred |
| 225 | 0x5bac20 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0xa2, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0xa2, 4) | inferred |
| 226 | 0x5bac20 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xa2, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xa2, 4) | inferred |
| 227 | 0x5bac20 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xa2, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xa2, 4) | inferred |
| 228 | 0x5bac20 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0xa2, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0xa2, 4) | inferred |
| 229 | 0x5bac20 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xa2, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xa2, 4) | inferred |
| 230 | 0x5bac20 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xa2, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xa2, 4) | inferred |
| 231 | 0x5bac20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 232 | 0x5bac20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa2, 4) | inferred |
| 233 | 0x5bac20 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa2, 4) | inferred |
| 234 | 0x5bac20 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xa2, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xa2, 4) | inferred |
| 235 | 0x5bac20 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xa2, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xa2, 4) | inferred |
| 236 | 0x5bac20 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xa2, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xa2, 4) | inferred |
| 237 | 0x5bac20 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa2, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa2, 4) | inferred |
| 238 | 0x5bac20 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0xa2, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0xa2, 4) | inferred |
| 239 | 0x5bac20 | (unique, 0x10002ce3, 8) = cast((register, 0x4000, 8)) | (unique, 0x10002ce3, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x5bac24 | (ram, 0x325aa0, 8)((unique, 0x10002ceb, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10002ceb, 8), (unique, 0x23700, 8) | inferred |
| 241 | 0x5bac24 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0xa4, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0xa4, 4) | inferred |
| 242 | 0x5bac24 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0xa4, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0xa4, 4) | inferred |
| 243 | 0x5bac24 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xa4, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xa4, 4) | inferred |
| 244 | 0x5bac24 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xa4, 4) | inferred |
| 245 | 0x5bac24 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xa4, 4) | inferred |
| 246 | 0x5bac24 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xa4, 4) | inferred |
| 247 | 0x5bac24 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xa4, 4) | inferred |
| 248 | 0x5bac24 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xa4, 4) | inferred |
| 249 | 0x5bac24 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xa4, 4) | inferred |
| 250 | 0x5bac24 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xa4, 4) | inferred |
| 251 | 0x5bac24 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xa4, 4) | inferred |
| 252 | 0x5bac24 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xa4, 4) | inferred |
| 253 | 0x5bac24 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xa4, 4) | inferred |
| 254 | 0x5bac24 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa4, 4) | inferred |
| 255 | 0x5bac24 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa4, 4) | inferred |
| 256 | 0x5bac24 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa4, 4) | inferred |
| 257 | 0x5bac24 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa4, 4) | inferred |
| 258 | 0x5bac24 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xa4, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xa4, 4) | inferred |
| 259 | 0x5bac24 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xa4, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xa4, 4) | inferred |
| 260 | 0x5bac24 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0xa4, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0xa4, 4) | inferred |
| 261 | 0x5bac24 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xa4, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xa4, 4) | inferred |
| 262 | 0x5bac24 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xa4, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xa4, 4) | inferred |
| 263 | 0x5bac24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 264 | 0x5bac24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa4, 4) | inferred |
| 265 | 0x5bac24 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa4, 4) | inferred |
| 266 | 0x5bac24 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xa4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xa4, 4) | inferred |
| 267 | 0x5bac24 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xa4, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xa4, 4) | inferred |
| 268 | 0x5bac24 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xa4, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xa4, 4) | inferred |
| 269 | 0x5bac24 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa4, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa4, 4) | inferred |
| 270 | 0x5bac24 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0xa4, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0xa4, 4) | inferred |
| 271 | 0x5bac24 | (unique, 0x10002ceb, 8) = cast((register, 0x4000, 8)) | (unique, 0x10002ceb, 8) | (register, 0x4000, 8) | inferred |
| 272 | 0x5bac28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x5bac28 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 274 | 0x5bac28 | (ram, 0xcbb950, 4) = phi((ram, 0xcbb950, 4), (ram, 0xcbb950, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (ram, 0xcbb950, 4) | inferred |
| 275 | 0x5bac28 | (ram, 0xcbb954, 1) = phi((ram, 0xcbb954, 1), (ram, 0xcbb954, 1)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (ram, 0xcbb954, 1) | inferred |
| 276 | 0x5bac28 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 277 | 0x5bac28 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 278 | 0x5bac28 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 279 | 0x5bac28 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 280 | 0x5bac28 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 281 | 0x5bac28 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 282 | 0x5bac28 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 283 | 0x5bac28 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 284 | 0x5bac28 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 285 | 0x5bac28 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 286 | 0x5bac28 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 287 | 0x5bac28 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 288 | 0x5bac28 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 289 | 0x5bac28 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 290 | 0x5bac28 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 291 | 0x5bac28 | (ram, 0x986364, 4) = phi((ram, 0x986364, 4), (ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (ram, 0x986364, 4) | inferred |
| 292 | 0x5bac28 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 293 | 0x5bac28 | (ram, 0x9f2168, 4) = phi((ram, 0x9f2168, 4), (ram, 0x9f2168, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (ram, 0x9f2168, 4) | inferred |
| 294 | 0x5bac28 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 295 | 0x5bac28 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 296 | 0x5bac28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 297 | 0x5bac28 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 298 | 0x5bac28 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 299 | 0x5bac28 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 300 | 0x5bac28 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 301 | 0x5bac28 | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 302 | 0x5bac28 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 303 | 0x5bac28 | (ram, 0xe21718, 4) = phi((ram, 0xe21718, 4), (ram, 0xe21718, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (ram, 0xe21718, 4) | inferred |
| 304 | 0x5bac28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 305 | 0x5bac34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x5bac34 | (unique, 0x100006d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100006d1, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 307 | 0x5bac34 | (unique, 0x10001abb, 8) = ptradd((unique, 0x100006d1, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001abb, 8) | (unique, 0x100006d1, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 308 | 0x5bac34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001abb, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001abb, 8), (const, 0x1f8, 8) | inferred |
| 309 | 0x5bac38 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5bac38 | if ((unique, 0x31400, 1)) goto (ram, 0x5bac50, 1) |  | (ram, 0x5bac50, 1), (unique, 0x31400, 1) | inferred |
| 311 | 0x5bac3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x5bac3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 313 | 0x5bac40 | (unique, 0x100006f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100006f1, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 314 | 0x5bac40 | (unique, 0x10001acb, 8) = ptradd((unique, 0x100006f1, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001acb, 8) | (unique, 0x100006f1, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 315 | 0x5bac40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001acb, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001acb, 8), (const, 0x1f8, 8) | inferred |
| 316 | 0x5bac44 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 317 | 0x5bac44 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0xb9, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0xb9, 4) | inferred |
| 318 | 0x5bac44 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0xb9, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0xb9, 4) | inferred |
| 319 | 0x5bac44 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xb9, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xb9, 4) | inferred |
| 320 | 0x5bac44 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xb9, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xb9, 4) | inferred |
| 321 | 0x5bac44 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0xb9, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0xb9, 4) | inferred |
| 322 | 0x5bac44 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xb9, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xb9, 4) | inferred |
| 323 | 0x5bac44 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xb9, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xb9, 4) | inferred |
| 324 | 0x5bac44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 325 | 0x5bac44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb9, 4) | inferred |
| 326 | 0x5bac44 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb9, 4) | inferred |
| 327 | 0x5bac44 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xb9, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xb9, 4) | inferred |
| 328 | 0x5bac44 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xb9, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xb9, 4) | inferred |
| 329 | 0x5bac44 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xb9, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xb9, 4) | inferred |
| 330 | 0x5bac44 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xb9, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xb9, 4) | inferred |
| 331 | 0x5bac44 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0xb9, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0xb9, 4) | inferred |
| 332 | 0x5bac48 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 333 | 0x5bac48 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0xbb, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0xbb, 4) | inferred |
| 334 | 0x5bac48 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0xbb, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0xbb, 4) | inferred |
| 335 | 0x5bac48 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xbb, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xbb, 4) | inferred |
| 336 | 0x5bac48 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xbb, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xbb, 4) | inferred |
| 337 | 0x5bac48 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xbb, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xbb, 4) | inferred |
| 338 | 0x5bac48 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xbb, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xbb, 4) | inferred |
| 339 | 0x5bac48 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xbb, 4) | inferred |
| 340 | 0x5bac48 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xbb, 4) | inferred |
| 341 | 0x5bac48 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xbb, 4) | inferred |
| 342 | 0x5bac48 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xbb, 4) | inferred |
| 343 | 0x5bac48 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xbb, 4) | inferred |
| 344 | 0x5bac48 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xbb, 4) | inferred |
| 345 | 0x5bac48 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbb, 4) | inferred |
| 346 | 0x5bac48 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xbb, 4) | inferred |
| 347 | 0x5bac48 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbb, 4) | inferred |
| 348 | 0x5bac48 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xbb, 4) | inferred |
| 349 | 0x5bac48 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbb, 4) | inferred |
| 350 | 0x5bac48 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xbb, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xbb, 4) | inferred |
| 351 | 0x5bac48 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xbb, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xbb, 4) | inferred |
| 352 | 0x5bac48 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0xbb, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0xbb, 4) | inferred |
| 353 | 0x5bac48 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xbb, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xbb, 4) | inferred |
| 354 | 0x5bac48 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xbb, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xbb, 4) | inferred |
| 355 | 0x5bac48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 356 | 0x5bac48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 357 | 0x5bac48 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbb, 4) | inferred |
| 358 | 0x5bac48 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xbb, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xbb, 4) | inferred |
| 359 | 0x5bac48 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xbb, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xbb, 4) | inferred |
| 360 | 0x5bac48 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xbb, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xbb, 4) | inferred |
| 361 | 0x5bac48 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xbb, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xbb, 4) | inferred |
| 362 | 0x5bac48 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0xbb, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0xbb, 4) | inferred |
| 363 | 0x5bac4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 364 | 0x5bac4c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 365 | 0x5bac4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 366 | 0x5bac50 | (unique, 0x56300, 4) = int_negate((register, 0x4040, 4)) | (unique, 0x56300, 4) | (register, 0x4040, 4) | inferred |
| 367 | 0x5bac50 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 368 | 0x5bac50 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 369 | 0x5bac50 | (ram, 0xcbb950, 4) = phi((ram, 0xcbb950, 4), (ram, 0xcbb950, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (ram, 0xcbb950, 4) | inferred |
| 370 | 0x5bac50 | (ram, 0xcbb954, 1) = phi((ram, 0xcbb954, 1), (ram, 0xcbb954, 1)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (ram, 0xcbb954, 1) | inferred |
| 371 | 0x5bac50 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 372 | 0x5bac50 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 373 | 0x5bac50 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 374 | 0x5bac50 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 375 | 0x5bac50 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 376 | 0x5bac50 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 377 | 0x5bac50 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 378 | 0x5bac50 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 379 | 0x5bac50 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 380 | 0x5bac50 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 381 | 0x5bac50 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 382 | 0x5bac50 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 383 | 0x5bac50 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 384 | 0x5bac50 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 385 | 0x5bac50 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 386 | 0x5bac50 | (ram, 0x986364, 4) = phi((ram, 0x986364, 4), (ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (ram, 0x986364, 4) | inferred |
| 387 | 0x5bac50 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 388 | 0x5bac50 | (ram, 0x9f2168, 4) = phi((ram, 0x9f2168, 4), (ram, 0x9f2168, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (ram, 0x9f2168, 4) | inferred |
| 389 | 0x5bac50 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 390 | 0x5bac50 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 391 | 0x5bac50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 392 | 0x5bac50 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 393 | 0x5bac50 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 394 | 0x5bac50 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 395 | 0x5bac50 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 396 | 0x5bac50 | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 397 | 0x5bac50 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 398 | 0x5bac50 | (ram, 0xe21718, 4) = phi((ram, 0xe21718, 4), (ram, 0xe21718, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (ram, 0xe21718, 4) | inferred |
| 399 | 0x5bac54 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 400 | 0x5bac58 | (unique, 0x10000729, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000729, 8) | (unique, 0x24300, 4) | inferred |
| 401 | 0x5bac58 | (unique, 0x10000731, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000731, 8) | (unique, 0x24300, 4) | inferred |
| 402 | 0x5bac5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x5bac5c | (unique, 0x10000741, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000741, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 404 | 0x5bac5c | (unique, 0x10001adb, 8) = ptradd((unique, 0x10000741, 8), (unique, 0x10000729, 8), (const, 0x228, 8)) | (unique, 0x10001adb, 8) | (unique, 0x10000741, 8), (unique, 0x10000729, 8), (const, 0x228, 8) | inferred |
| 405 | 0x5bac5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10001adb, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001adb, 8), (const, 0x1f8, 8) | inferred |
| 406 | 0x5bac60 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 407 | 0x5bac60 | if ((unique, 0x31400, 1)) goto (ram, 0x5bac74, 1) |  | (ram, 0x5bac74, 1), (unique, 0x31400, 1) | inferred |
| 408 | 0x5bac64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 409 | 0x5bac68 | (unique, 0x10000759, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000759, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 410 | 0x5bac68 | (unique, 0x10001aeb, 8) = ptradd((unique, 0x10000759, 8), (unique, 0x10000731, 8), (const, 0x228, 8)) | (unique, 0x10001aeb, 8) | (unique, 0x10000759, 8), (unique, 0x10000731, 8), (const, 0x228, 8) | inferred |
| 411 | 0x5bac68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001aeb, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001aeb, 8), (const, 0x1f8, 8) | inferred |
| 412 | 0x5bac6c | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 413 | 0x5bac6c | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0xd5, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0xd5, 4) | inferred |
| 414 | 0x5bac6c | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0xd5, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0xd5, 4) | inferred |
| 415 | 0x5bac6c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xd5, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xd5, 4) | inferred |
| 416 | 0x5bac6c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xd5, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xd5, 4) | inferred |
| 417 | 0x5bac6c | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0xd5, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0xd5, 4) | inferred |
| 418 | 0x5bac6c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xd5, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xd5, 4) | inferred |
| 419 | 0x5bac6c | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xd5, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xd5, 4) | inferred |
| 420 | 0x5bac6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 421 | 0x5bac6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd5, 4) | inferred |
| 422 | 0x5bac6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd5, 4) | inferred |
| 423 | 0x5bac6c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xd5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xd5, 4) | inferred |
| 424 | 0x5bac6c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xd5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xd5, 4) | inferred |
| 425 | 0x5bac6c | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xd5, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xd5, 4) | inferred |
| 426 | 0x5bac6c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xd5, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xd5, 4) | inferred |
| 427 | 0x5bac6c | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0xd5, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0xd5, 4) | inferred |
| 428 | 0x5bac70 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 429 | 0x5bac70 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0xd7, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0xd7, 4) | inferred |
| 430 | 0x5bac70 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0xd7, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0xd7, 4) | inferred |
| 431 | 0x5bac70 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xd7, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xd7, 4) | inferred |
| 432 | 0x5bac70 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xd7, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xd7, 4) | inferred |
| 433 | 0x5bac70 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xd7, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xd7, 4) | inferred |
| 434 | 0x5bac70 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xd7, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xd7, 4) | inferred |
| 435 | 0x5bac70 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xd7, 4) | inferred |
| 436 | 0x5bac70 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd7, 4) | inferred |
| 437 | 0x5bac70 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd7, 4) | inferred |
| 438 | 0x5bac70 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd7, 4) | inferred |
| 439 | 0x5bac70 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd7, 4) | inferred |
| 440 | 0x5bac70 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xd7, 4) | inferred |
| 441 | 0x5bac70 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd7, 4) | inferred |
| 442 | 0x5bac70 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd7, 4) | inferred |
| 443 | 0x5bac70 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd7, 4) | inferred |
| 444 | 0x5bac70 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd7, 4) | inferred |
| 445 | 0x5bac70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd7, 4) | inferred |
| 446 | 0x5bac70 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0xd7, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0xd7, 4) | inferred |
| 447 | 0x5bac70 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xd7, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xd7, 4) | inferred |
| 448 | 0x5bac70 | (ram, 0x9f2168, 4) = indirect((ram, 0x9f2168, 4), (const, 0xd7, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (const, 0xd7, 4) | inferred |
| 449 | 0x5bac70 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xd7, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xd7, 4) | inferred |
| 450 | 0x5bac70 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xd7, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xd7, 4) | inferred |
| 451 | 0x5bac70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 452 | 0x5bac70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd7, 4) | inferred |
| 453 | 0x5bac70 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd7, 4) | inferred |
| 454 | 0x5bac70 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xd7, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xd7, 4) | inferred |
| 455 | 0x5bac70 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xd7, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xd7, 4) | inferred |
| 456 | 0x5bac70 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xd7, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xd7, 4) | inferred |
| 457 | 0x5bac70 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xd7, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xd7, 4) | inferred |
| 458 | 0x5bac70 | (ram, 0xe21718, 4) = indirect((ram, 0xe21718, 4), (const, 0xd7, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (const, 0xd7, 4) | inferred |
| 459 | 0x5bac74 | (ram, 0xcbb950, 4) = phi((ram, 0xcbb950, 4), (ram, 0xcbb950, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (ram, 0xcbb950, 4) | inferred |
| 460 | 0x5bac74 | (ram, 0xcbb954, 1) = phi((ram, 0xcbb954, 1), (ram, 0xcbb954, 1)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (ram, 0xcbb954, 1) | inferred |
| 461 | 0x5bac74 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 462 | 0x5bac74 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 463 | 0x5bac74 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 464 | 0x5bac74 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 465 | 0x5bac74 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 466 | 0x5bac74 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 467 | 0x5bac74 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 468 | 0x5bac74 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 469 | 0x5bac74 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 470 | 0x5bac74 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 471 | 0x5bac74 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 472 | 0x5bac74 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 473 | 0x5bac74 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 474 | 0x5bac74 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 475 | 0x5bac74 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 476 | 0x5bac74 | (ram, 0x986364, 4) = phi((ram, 0x986364, 4), (ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (ram, 0x986364, 4) | inferred |
| 477 | 0x5bac74 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 478 | 0x5bac74 | (ram, 0x9f2168, 4) = phi((ram, 0x9f2168, 4), (ram, 0x9f2168, 4)) | (ram, 0x9f2168, 4) | (ram, 0x9f2168, 4), (ram, 0x9f2168, 4) | inferred |
| 479 | 0x5bac74 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 480 | 0x5bac74 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 481 | 0x5bac74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 482 | 0x5bac74 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 483 | 0x5bac74 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 484 | 0x5bac74 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 485 | 0x5bac74 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 486 | 0x5bac74 | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 487 | 0x5bac74 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 488 | 0x5bac74 | (ram, 0xe21718, 4) = phi((ram, 0xe21718, 4), (ram, 0xe21718, 4)) | (ram, 0xe21718, 4) | (ram, 0xe21718, 4), (ram, 0xe21718, 4) | inferred |
| 489 | 0x5bac78 | (ram, 0x5b4c48, 8)((register, 0x4000, 8)) |  | (ram, 0x5b4c48, 8), (register, 0x4000, 8) | inferred |
| 490 | 0x5bac78 | (ram, 0xcbb950, 4) = indirect((ram, 0xcbb950, 4), (const, 0xda, 4)) | (ram, 0xcbb950, 4) | (ram, 0xcbb950, 4), (const, 0xda, 4) | inferred |
| 491 | 0x5bac78 | (ram, 0xcbb954, 1) = indirect((ram, 0xcbb954, 1), (const, 0xda, 4)) | (ram, 0xcbb954, 1) | (ram, 0xcbb954, 1), (const, 0xda, 4) | inferred |
| 492 | 0x5bac78 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xda, 4) | inferred |
| 493 | 0x5bac78 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0xda, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0xda, 4) | inferred |
| 494 | 0x5bac78 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xda, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xda, 4) | inferred |
| 495 | 0x5bac78 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xda, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xda, 4) | inferred |
| 496 | 0x5bac78 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xda, 4) | inferred |
| 497 | 0x5bac78 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xda, 4) | inferred |
| 498 | 0x5bac78 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xda, 4) | inferred |
| 499 | 0x5bac78 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xda, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined1 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined1 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 163 | **Edges:** 249

```mermaid
flowchart TD
    BB0["Block 0\n0x5bab78\n0x5babcc"]
    BB1["Block 1\n0x5babcc\n0x5babcc"]
    BB2["Block 2\n0x5babcc\n0x5babe8"]
    BB3["Block 3\n0x5babec\n0x5babf0"]
    BB4["Block 4\n0x5babf4\n0x5babfc"]
    BB5["Block 5\n0x5bac00\n0x5bac04"]
    BB6["Block 6\n0x5bac08\n0x5bac10"]
    BB7["Block 7\n0x5bac14\n0x5bac24"]
    BB8["Block 8\n0x5bac28\n0x5bac38"]
    BB9["Block 9\n0x5bac3c\n0x5bac4c"]
    BB10["Block 10\n0x5bac50\n0x5bac60"]
    BB11["Block 11\n0x5bac64\n0x5bac70"]
    BB12["Block 12\n0x5bac74\n0x5bac8c"]
    BB13["Block 13\n0x5bac90\n0x5bac94"]
    BB14["Block 14\n0x5bacb4\n0x5bacc4"]
    BB15["Block 15\n0x5bacc8\n0x5bacc8"]
    BB16["Block 16\n0x5baccc\n0x5bacd4"]
    BB17["Block 17\n0x5bad38\n0x5bad64"]
    BB18["Block 18\n0x5bacd8\n0x5bace0"]
    BB19["Block 19\n0x5bad68\n0x5bad70"]
    BB20["Block 20\n0x5bac98\n0x5bac9c"]
    BB21["Block 21\n0x5bace4\n0x5bace8"]
    BB22["Block 22\n0x5baca0\n0x5baca8"]
    BB23["Block 23\n0x5bacec\n0x5bad24"]
    BB24["Block 24\n0x5bacac\n0x5bacb0"]
    BB25["Block 25\n0x5bad28\n0x5bad34"]
    BB26["Block 26\n0x5bad74\n0x5bad80"]
    BB27["Block 27\n0x5bad84\n0x5bad88"]
    BB28["Block 28\n0x5bad8c\n0x5bad90"]
    BB29["Block 29\n0x5bad94\n0x5bad98"]
    BB30["Block 30\n0x5bad9c\n0x5bada0"]
    BB31["Block 31\n0x5badb8\n0x5baddc"]
    BB32["Block 32\n0x5bada4\n0x5badb4"]
    BB33["Block 33\n0x5bade0\n0x5bade8"]
    BB34["Block 34\n0x5badec\n0x5bae38"]
    BB35["Block 35\n0x5bae3c\n0x5bae44"]
    BB36["Block 36\n0x5bae48\n0x5bae7c"]
    BB37["Block 37\n0x5bae80\n0x5bae84"]
    BB38["Block 38\n0x5bae88\n0x5bae8c"]
    BB39["Block 39\n0x5bae90\n0x5baea8"]
    BB40["Block 40\n0x5baeac\n0x5baeb4"]
    BB41["Block 41\n0x5baeb8\n0x5baebc"]
    BB42["Block 42\n0x5baec0\n0x5baec8"]
    BB43["Block 43\n0x5baecc\n0x5baedc"]
    BB44["Block 44\n0x5baedc\n0x5baedc"]
    BB45["Block 45\n0x5baee8\n0x5baef0"]
    BB46["Block 46\n0x5baf00\n0x5baf00"]
    BB47["Block 47\n0x5baf0c\n0x5baf14"]
    BB48["Block 48\n0x5baf18\n0x5baf20"]
    BB49["Block 49\n0x5baf24\n0x5baf28"]
    BB50["Block 50\n0x5baf2c\n0x5baf40"]
    BB51["Block 51\n0x5baf4c\n0x5baf5c"]
    BB52["Block 52\n0x5baf44\n0x5baf48"]
    BB53["Block 53\n0x5baf60\n0x5baf78"]
    BB54["Block 54\n0x5baf7c\n0x5baf80"]
    BB55["Block 55\n0x5baf84\n0x5baf98"]
    BB56["Block 56\n0x5baf9c\n0x5bafd4"]
    BB57["Block 57\n0x5bb130\n0x5bb154"]
    BB58["Block 58\n0x5bafd8\n0x5bb06c"]
    BB59["Block 59\n0x5bb158\n0x5bb16c"]
    BB60["Block 60\n0x5bb070\n0x5bb08c"]
    BB61["Block 61\n0x5bb08c\n0x5bb08c"]
    BB62["Block 62\n0x5bb08c\n0x5bb0ac"]
    BB63["Block 63\n0x5bb0c8\n0x5bb0d0"]
    BB64["Block 64\n0x5bb0d4\n0x5bb0d8"]
    BB65["Block 65\n0x5bb0dc\n0x5bb12c"]
    BB66["Block 66\n0x5bb0b0\n0x5bb0b0"]
    BB67["Block 67\n0x5bb0b4\n0x5bb0bc"]
    BB68["Block 68\n0x5bb208\n0x5bb20c"]
    BB69["Block 69\n0x5bb0c0\n0x5bb0c4"]
    BB70["Block 70\n0x5bb210\n0x5bb224"]
    BB71["Block 71\n0x5bb228\n0x5bb234"]
    BB72["Block 72\n0x5bb238\n0x5bb27c"]
    BB73["Block 73\n0x5bb280\n0x5bb288"]
    BB74["Block 74\n0x5bb4c0\n0x5bb4c8"]
    BB75["Block 75\n0x5bb4cc\n0x5bb4d0"]
    BB76["Block 76\n0x5bb4d4\n0x5bb51c"]
    BB77["Block 77\n0x5bb520\n0x5bb544"]
    BB78["Block 78\n0x5bb548\n0x5bb56c"]
    BB79["Block 79\n0x5bb57c\n0x5bb5b4"]
    BB80["Block 80\n0x5bb5b4\n0x5bb5b4"]
    BB81["Block 81\n0x5bb5b8\n0x5bb68c"]
    BB82["Block 82\n0x5bb6a0\n0x5bb6ac"]
    BB83["Block 83\n0x5bb690\n0x5bb69c"]
    BB84["Block 84\n0x5bb6b0\n0x5bb6b4"]
    BB85["Block 85\n0x5bb28c\n0x5bb290"]
    BB86["Block 86\n0x5bb294\n0x5bb298"]
    BB87["Block 87\n0x5bb29c\n0x5bb2a4"]
    BB88["Block 88\n0x5bb2a8\n0x5bb2ac"]
    BB89["Block 89\n0x5bb2b0\n0x5bb30c"]
    BB90["Block 90\n0x5bb310\n0x5bb334"]
    BB91["Block 91\n0x5bb338\n0x5bb364"]
    BB92["Block 92\n0x5bb36c\n0x5bb3cc"]
    BB93["Block 93\n0x5bb3cc\n0x5bb3cc"]
    BB94["Block 94\n0x5bb3d8\n0x5bb3e0"]
    BB95["Block 95\n0x5bb3e4\n0x5bb3ec"]
    BB96["Block 96\n0x5bb3ec\n0x5bb3ec"]
    BB97["Block 97\n0x5bb3f8\n0x5bb400"]
    BB98["Block 98\n0x5bb404\n0x5bb4ac"]
    BB99["Block 99\n0x5bb4b0\n0x5bb4bc"]
    BB100["Block 100\n0x5bb6b8\n0x5bb6cc"]
    BB101["Block 101\n0x5bb6d0\n0x5bb6d4"]
    BB102["Block 102\n0x5bb6d8\n0x5bb6f4"]
    BB103["Block 103\n0x5bb6f8\n0x5bb728"]
    BB104["Block 104\n0x5bb72c\n0x5bb750"]
    BB105["Block 105\n0x5bb570\n0x5bb574"]
    BB106["Block 106\n0x5bb754\n0x5bb7b8"]
    BB107["Block 107\n0x5bb7b8\n0x5bb7b8"]
    BB108["Block 108\n0x5bb170\n0x5bb174"]
    BB109["Block 109\n0x5bb178\n0x5bb17c"]
    BB110["Block 110\n0x5bb180\n0x5bb184"]
    BB111["Block 111\n0x5bb188\n0x5bb18c"]
    BB112["Block 112\n0x5bb190\n0x5bb1bc"]
    BB113["Block 113\n0x5bb1bc\n0x5bb1bc"]
    BB114["Block 114\n0x5bb1bc\n0x5bb1e0"]
    BB115["Block 115\n0x5bb1e4\n0x5bb204"]
    BB116["Block 116\n0x5bb7bc\n0x5bb7cc"]
    BB117["Block 117\n0x5bb7d0\n0x5bb90c"]
    BB118["Block 118\n0x5bb92c\n0x5bb9b8"]
    BB119["Block 119\n0x5bb9b8\n0x5bb9b8"]
    BB120["Block 120\n0x5bb9bc\n0x5bba18"]
    BB121["Block 121\n0x5bba1c\n0x5bba24"]
    BB122["Block 122\n0x5bba28\n0x5bba44"]
    BB123["Block 123\n0x5bba44\n0x5bba44"]
    BB124["Block 124\n0x5bba44\n0x5bba48"]
    BB125["Block 125\n0x5bba4c\n0x5bba60"]
    BB126["Block 126\n0x5bba64\n0x5bba70"]
    BB127["Block 127\n0x5bba74\n0x5bba94"]
    BB128["Block 128\n0x5bbab4\n0x5bbabc"]
    BB129["Block 129\n0x5bbac0\n0x5bbac0"]
    BB130["Block 130\n0x5bba98\n0x5bbab0"]
    BB131["Block 131\n0x5bbacc\n0x5bbb1c"]
    BB132["Block 132\n0x5bbb20\n0x5bbb2c"]
    BB133["Block 133\n0x5bbb38\n0x5bbb4c"]
    BB134["Block 134\n0x5bbb30\n0x5bbb34"]
    BB135["Block 135\n0x5bbb50\n0x5bbbc0"]
    BB136["Block 136\n0x5bbbc4\n0x5bbbcc"]
    BB137["Block 137\n0x5bbbd0\n0x5bbc0c"]
    BB138["Block 138\n0x5bbe34\n0x5bbe64"]
    BB139["Block 139\n0x5bbc10\n0x5bbc48"]
    BB140["Block 140\n0x5bbc4c\n0x5bbc5c"]
    BB141["Block 141\n0x5bbc60\n0x5bbc8c"]
    BB142["Block 142\n0x5bbc90\n0x5bbca0"]
    BB143["Block 143\n0x5bbca4\n0x5bbcc0"]
    BB144["Block 144\n0x5bbcc4\n0x5bbcc8"]
    BB145["Block 145\n0x5bbccc\n0x5bbce0"]
    BB146["Block 146\n0x5bbce4\n0x5bbce8"]
    BB147["Block 147\n0x5bbcec\n0x5bbcf8"]
    BB148["Block 148\n0x5bbcfc\n0x5bbd08"]
    BB149["Block 149\n0x5bbd0c\n0x5bbd1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB26
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB44
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB46
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB107
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB73
    BB66 -->|"branch false"| BB73
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB85
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB100
    BB85 -->|"branch false"| BB105
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB105
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB93
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB96
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB102
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB116
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB116
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB116
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB116
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB116
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB125
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB125
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB128
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB128
    BB127 -->|"branch false"| BB130
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB131
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB133
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB135
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB138
    BB137 -->|"fallthrough"| BB139
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB144
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bab78 | 0x5babcc | 0 | 2 |
| 1 | 0x5babcc | 0x5babcc | 1 | 1 |
| 2 | 0x5babcc | 0x5babe8 | 2 | 2 |
| 3 | 0x5babec | 0x5babf0 | 1 | 2 |
| 4 | 0x5babf4 | 0x5babfc | 1 | 2 |
| 5 | 0x5bac00 | 0x5bac04 | 3 | 1 |
| 6 | 0x5bac08 | 0x5bac10 | 2 | 2 |
| 7 | 0x5bac14 | 0x5bac24 | 1 | 1 |
| 8 | 0x5bac28 | 0x5bac38 | 2 | 2 |
| 9 | 0x5bac3c | 0x5bac4c | 1 | 1 |
| 10 | 0x5bac50 | 0x5bac60 | 2 | 2 |
| 11 | 0x5bac64 | 0x5bac70 | 1 | 1 |
| 12 | 0x5bac74 | 0x5bac8c | 2 | 2 |
| 13 | 0x5bac90 | 0x5bac94 | 1 | 2 |
| 14 | 0x5bacb4 | 0x5bacc4 | 1 | 2 |
| 15 | 0x5bacc8 | 0x5bacc8 | 1 | 1 |
| 16 | 0x5baccc | 0x5bacd4 | 2 | 2 |
| 17 | 0x5bad38 | 0x5bad64 | 1 | 2 |
| 18 | 0x5bacd8 | 0x5bace0 | 1 | 1 |
| 19 | 0x5bad68 | 0x5bad70 | 2 | 1 |
| 20 | 0x5bac98 | 0x5bac9c | 1 | 2 |
| 21 | 0x5bace4 | 0x5bace8 | 1 | 1 |
| 22 | 0x5baca0 | 0x5baca8 | 1 | 2 |
| 23 | 0x5bacec | 0x5bad24 | 1 | 2 |
| 24 | 0x5bacac | 0x5bacb0 | 1 | 1 |
| 25 | 0x5bad28 | 0x5bad34 | 2 | 1 |
| 26 | 0x5bad74 | 0x5bad80 | 5 | 1 |
| 27 | 0x5bad84 | 0x5bad88 | 2 | 2 |
| 28 | 0x5bad8c | 0x5bad90 | 1 | 1 |
| 29 | 0x5bad94 | 0x5bad98 | 2 | 2 |
| 30 | 0x5bad9c | 0x5bada0 | 1 | 2 |
| 31 | 0x5badb8 | 0x5baddc | 1 | 1 |
| 32 | 0x5bada4 | 0x5badb4 | 1 | 1 |
| 33 | 0x5bade0 | 0x5bade8 | 2 | 1 |
| 34 | 0x5badec | 0x5bae38 | 2 | 2 |
| 35 | 0x5bae3c | 0x5bae44 | 1 | 1 |
| 36 | 0x5bae48 | 0x5bae7c | 2 | 2 |
| 37 | 0x5bae80 | 0x5bae84 | 1 | 1 |
| 38 | 0x5bae88 | 0x5bae8c | 2 | 2 |
| 39 | 0x5bae90 | 0x5baea8 | 1 | 2 |
| 40 | 0x5baeac | 0x5baeb4 | 1 | 1 |
| 41 | 0x5baeb8 | 0x5baebc | 3 | 2 |
| 42 | 0x5baec0 | 0x5baec8 | 1 | 1 |
| 43 | 0x5baecc | 0x5baedc | 2 | 1 |
| 44 | 0x5baedc | 0x5baedc | 2 | 2 |
| 45 | 0x5baee8 | 0x5baef0 | 1 | 1 |
| 46 | 0x5baf00 | 0x5baf00 | 2 | 2 |
| 47 | 0x5baf0c | 0x5baf14 | 1 | 1 |
| 48 | 0x5baf18 | 0x5baf20 | 1 | 2 |
| 49 | 0x5baf24 | 0x5baf28 | 1 | 1 |
| 50 | 0x5baf2c | 0x5baf40 | 2 | 2 |
| 51 | 0x5baf4c | 0x5baf5c | 1 | 1 |
| 52 | 0x5baf44 | 0x5baf48 | 1 | 1 |
| 53 | 0x5baf60 | 0x5baf78 | 2 | 2 |
| 54 | 0x5baf7c | 0x5baf80 | 1 | 1 |
| 55 | 0x5baf84 | 0x5baf98 | 2 | 2 |
| 56 | 0x5baf9c | 0x5bafd4 | 1 | 2 |
| 57 | 0x5bb130 | 0x5bb154 | 1 | 1 |
| 58 | 0x5bafd8 | 0x5bb06c | 1 | 1 |
| 59 | 0x5bb158 | 0x5bb16c | 2 | 1 |
| 60 | 0x5bb070 | 0x5bb08c | 1 | 2 |
| 61 | 0x5bb08c | 0x5bb08c | 1 | 1 |
| 62 | 0x5bb08c | 0x5bb0ac | 2 | 2 |
| 63 | 0x5bb0c8 | 0x5bb0d0 | 1 | 2 |
| 64 | 0x5bb0d4 | 0x5bb0d8 | 1 | 1 |
| 65 | 0x5bb0dc | 0x5bb12c | 2 | 1 |
| 66 | 0x5bb0b0 | 0x5bb0b0 | 1 | 2 |
| 67 | 0x5bb0b4 | 0x5bb0bc | 1 | 2 |
| 68 | 0x5bb208 | 0x5bb20c | 1 | 1 |
| 69 | 0x5bb0c0 | 0x5bb0c4 | 1 | 1 |
| 70 | 0x5bb210 | 0x5bb224 | 2 | 2 |
| 71 | 0x5bb228 | 0x5bb234 | 1 | 1 |
| 72 | 0x5bb238 | 0x5bb27c | 2 | 1 |
| 73 | 0x5bb280 | 0x5bb288 | 3 | 2 |
| 74 | 0x5bb4c0 | 0x5bb4c8 | 1 | 2 |
| 75 | 0x5bb4cc | 0x5bb4d0 | 1 | 1 |
| 76 | 0x5bb4d4 | 0x5bb51c | 2 | 2 |
| 77 | 0x5bb520 | 0x5bb544 | 1 | 2 |
| 78 | 0x5bb548 | 0x5bb56c | 1 | 1 |
| 79 | 0x5bb57c | 0x5bb5b4 | 3 | 2 |
| 80 | 0x5bb5b4 | 0x5bb5b4 | 1 | 1 |
| 81 | 0x5bb5b8 | 0x5bb68c | 2 | 2 |
| 82 | 0x5bb6a0 | 0x5bb6ac | 1 | 1 |
| 83 | 0x5bb690 | 0x5bb69c | 1 | 1 |
| 84 | 0x5bb6b0 | 0x5bb6b4 | 2 | 1 |
| 85 | 0x5bb28c | 0x5bb290 | 1 | 2 |
| 86 | 0x5bb294 | 0x5bb298 | 1 | 2 |
| 87 | 0x5bb29c | 0x5bb2a4 | 1 | 2 |
| 88 | 0x5bb2a8 | 0x5bb2ac | 1 | 1 |
| 89 | 0x5bb2b0 | 0x5bb30c | 2 | 2 |
| 90 | 0x5bb310 | 0x5bb334 | 1 | 2 |
| 91 | 0x5bb338 | 0x5bb364 | 1 | 1 |
| 92 | 0x5bb36c | 0x5bb3cc | 3 | 1 |
| 93 | 0x5bb3cc | 0x5bb3cc | 2 | 2 |
| 94 | 0x5bb3d8 | 0x5bb3e0 | 1 | 1 |
| 95 | 0x5bb3e4 | 0x5bb3ec | 1 | 1 |
| 96 | 0x5bb3ec | 0x5bb3ec | 2 | 2 |
| 97 | 0x5bb3f8 | 0x5bb400 | 1 | 1 |
| 98 | 0x5bb404 | 0x5bb4ac | 1 | 2 |
| 99 | 0x5bb4b0 | 0x5bb4bc | 1 | 1 |
| 100 | 0x5bb6b8 | 0x5bb6cc | 3 | 2 |
| 101 | 0x5bb6d0 | 0x5bb6d4 | 1 | 2 |
| 102 | 0x5bb6d8 | 0x5bb6f4 | 2 | 1 |
| 103 | 0x5bb6f8 | 0x5bb728 | 1 | 1 |
| 104 | 0x5bb72c | 0x5bb750 | 2 | 1 |
| 105 | 0x5bb570 | 0x5bb574 | 2 | 1 |
| 106 | 0x5bb754 | 0x5bb7b8 | 2 | 1 |
| 107 | 0x5bb7b8 | 0x5bb7b8 | 2 | 2 |
| 108 | 0x5bb170 | 0x5bb174 | 1 | 2 |
| 109 | 0x5bb178 | 0x5bb17c | 1 | 2 |
| 110 | 0x5bb180 | 0x5bb184 | 1 | 2 |
| 111 | 0x5bb188 | 0x5bb18c | 1 | 2 |
| 112 | 0x5bb190 | 0x5bb1bc | 1 | 2 |
| 113 | 0x5bb1bc | 0x5bb1bc | 1 | 1 |
| 114 | 0x5bb1bc | 0x5bb1e0 | 2 | 2 |
| 115 | 0x5bb1e4 | 0x5bb204 | 1 | 1 |
| 116 | 0x5bb7bc | 0x5bb7cc | 7 | 2 |
| 117 | 0x5bb7d0 | 0x5bb90c | 1 | 1 |
| 118 | 0x5bb92c | 0x5bb9b8 | 2 | 2 |
| 119 | 0x5bb9b8 | 0x5bb9b8 | 1 | 1 |
| 120 | 0x5bb9bc | 0x5bba18 | 2 | 2 |
| 121 | 0x5bba1c | 0x5bba24 | 1 | 2 |
| 122 | 0x5bba28 | 0x5bba44 | 1 | 2 |
| 123 | 0x5bba44 | 0x5bba44 | 1 | 1 |
| 124 | 0x5bba44 | 0x5bba48 | 2 | 1 |
| 125 | 0x5bba4c | 0x5bba60 | 3 | 2 |
| 126 | 0x5bba64 | 0x5bba70 | 1 | 2 |
| 127 | 0x5bba74 | 0x5bba94 | 1 | 2 |
| 128 | 0x5bbab4 | 0x5bbabc | 3 | 2 |
| 129 | 0x5bbac0 | 0x5bbac0 | 1 | 1 |
| 130 | 0x5bba98 | 0x5bbab0 | 1 | 1 |
| 131 | 0x5bbacc | 0x5bbb1c | 3 | 2 |
| 132 | 0x5bbb20 | 0x5bbb2c | 1 | 2 |
| 133 | 0x5bbb38 | 0x5bbb4c | 2 | 1 |
| 134 | 0x5bbb30 | 0x5bbb34 | 1 | 1 |
| 135 | 0x5bbb50 | 0x5bbbc0 | 2 | 2 |
| 136 | 0x5bbbc4 | 0x5bbbcc | 1 | 2 |
| 137 | 0x5bbbd0 | 0x5bbc0c | 2 | 1 |
| 138 | 0x5bbe34 | 0x5bbe64 | 1 | 1 |
| 139 | 0x5bbc10 | 0x5bbc48 | 2 | 2 |
| 140 | 0x5bbc4c | 0x5bbc5c | 1 | 1 |
| 141 | 0x5bbc60 | 0x5bbc8c | 2 | 2 |
| 142 | 0x5bbc90 | 0x5bbca0 | 1 | 2 |
| 143 | 0x5bbca4 | 0x5bbcc0 | 1 | 1 |
| 144 | 0x5bbcc4 | 0x5bbcc8 | 3 | 2 |
| 145 | 0x5bbccc | 0x5bbce0 | 1 | 2 |
| 146 | 0x5bbce4 | 0x5bbce8 | 1 | 2 |
| 147 | 0x5bbcec | 0x5bbcf8 | 1 | 2 |
| 148 | 0x5bbcfc | 0x5bbd08 | 1 | 2 |
| 149 | 0x5bbd0c | 0x5bbd1c | 1 | 2 |
| 150 | 0x5bbd20 | 0x5bbd30 | 1 | 2 |
| 151 | 0x5bbd34 | 0x5bbd58 | 1 | 1 |
| 152 | 0x5bbd5c | 0x5bbd70 | 8 | 2 |
| 153 | 0x5bbd70 | 0x5bbd8c | 1 | 1 |
| 154 | 0x5bbd90 | 0x5bbda8 | 1 | 1 |
| 155 | 0x5bbdac | 0x5bbde4 | 2 | 2 |
| 156 | 0x5bbde8 | 0x5bbdfc | 1 | 2 |
| 157 | 0x5bbe00 | 0x5bbe1c | 1 | 2 |
| 158 | 0x5bbe1c | 0x5bbe1c | 1 | 1 |
| 159 | 0x5bbe20 | 0x5bbe28 | 2 | 2 |
| 160 | 0x5bbe68 | 0x5bbe80 | 1 | 1 |
| 161 | 0x5bbe2c | 0x5bbe30 | 1 | 1 |
| 162 | 0x5bbe84 | 0x5bbebc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 152 | **Edges:** 236

```mermaid
flowchart TD
    BB0["Block 0\n0x5bab78\n0x5babeb"]
    BB1["Block 1\n0x5babec\n0x5babf3"]
    BB2["Block 2\n0x5babf4\n0x5babff"]
    BB3["Block 3\n0x5bac00\n0x5bac07"]
    BB4["Block 4\n0x5bac08\n0x5bac13"]
    BB5["Block 5\n0x5bac14\n0x5bac27"]
    BB6["Block 6\n0x5bac28\n0x5bac3b"]
    BB7["Block 7\n0x5bac3c\n0x5bac4f"]
    BB8["Block 8\n0x5bac50\n0x5bac63"]
    BB9["Block 9\n0x5bac64\n0x5bac73"]
    BB10["Block 10\n0x5bac74\n0x5bac8f"]
    BB11["Block 11\n0x5bac90\n0x5bac97"]
    BB12["Block 12\n0x5bac98\n0x5bac9f"]
    BB13["Block 13\n0x5baca0\n0x5bacab"]
    BB14["Block 14\n0x5bacac\n0x5bacb3"]
    BB15["Block 15\n0x5bacb4\n0x5bacc7"]
    BB16["Block 16\n0x5bacc8\n0x5baccb"]
    BB17["Block 17\n0x5baccc\n0x5bacd7"]
    BB18["Block 18\n0x5bacd8\n0x5bace3"]
    BB19["Block 19\n0x5bace4\n0x5baceb"]
    BB20["Block 20\n0x5bacec\n0x5bad27"]
    BB21["Block 21\n0x5bad28\n0x5bad37"]
    BB22["Block 22\n0x5bad38\n0x5bad67"]
    BB23["Block 23\n0x5bad68\n0x5bad73"]
    BB24["Block 24\n0x5bad74\n0x5bad83"]
    BB25["Block 25\n0x5bad84\n0x5bad8b"]
    BB26["Block 26\n0x5bad8c\n0x5bad93"]
    BB27["Block 27\n0x5bad94\n0x5bad9b"]
    BB28["Block 28\n0x5bad9c\n0x5bada3"]
    BB29["Block 29\n0x5bada4\n0x5badb7"]
    BB30["Block 30\n0x5badb8\n0x5baddf"]
    BB31["Block 31\n0x5bade0\n0x5badeb"]
    BB32["Block 32\n0x5badec\n0x5bae3b"]
    BB33["Block 33\n0x5bae3c\n0x5bae47"]
    BB34["Block 34\n0x5bae48\n0x5bae7f"]
    BB35["Block 35\n0x5bae80\n0x5bae87"]
    BB36["Block 36\n0x5bae88\n0x5bae8f"]
    BB37["Block 37\n0x5bae90\n0x5baeab"]
    BB38["Block 38\n0x5baeac\n0x5baeb7"]
    BB39["Block 39\n0x5baeb8\n0x5baebf"]
    BB40["Block 40\n0x5baec0\n0x5baecb"]
    BB41["Block 41\n0x5baecc\n0x5baedf"]
    BB42["Block 42\n0x5baee0\n0x5baee7"]
    BB43["Block 43\n0x5baee8\n0x5baef3"]
    BB44["Block 44\n0x5baef4\n0x5baf03"]
    BB45["Block 45\n0x5baf04\n0x5baf0b"]
    BB46["Block 46\n0x5baf0c\n0x5baf17"]
    BB47["Block 47\n0x5baf18\n0x5baf23"]
    BB48["Block 48\n0x5baf24\n0x5baf2b"]
    BB49["Block 49\n0x5baf2c\n0x5baf43"]
    BB50["Block 50\n0x5baf44\n0x5baf4b"]
    BB51["Block 51\n0x5baf4c\n0x5baf5f"]
    BB52["Block 52\n0x5baf60\n0x5baf7b"]
    BB53["Block 53\n0x5baf7c\n0x5baf83"]
    BB54["Block 54\n0x5baf84\n0x5baf9b"]
    BB55["Block 55\n0x5baf9c\n0x5bafd7"]
    BB56["Block 56\n0x5bafd8\n0x5bb06f"]
    BB57["Block 57\n0x5bb070\n0x5bb0af"]
    BB58["Block 58\n0x5bb0b0\n0x5bb0b3"]
    BB59["Block 59\n0x5bb0b4\n0x5bb0bf"]
    BB60["Block 60\n0x5bb0c0\n0x5bb0c7"]
    BB61["Block 61\n0x5bb0c8\n0x5bb0d3"]
    BB62["Block 62\n0x5bb0d4\n0x5bb0db"]
    BB63["Block 63\n0x5bb0dc\n0x5bb12f"]
    BB64["Block 64\n0x5bb130\n0x5bb157"]
    BB65["Block 65\n0x5bb158\n0x5bb16f"]
    BB66["Block 66\n0x5bb170\n0x5bb177"]
    BB67["Block 67\n0x5bb178\n0x5bb17f"]
    BB68["Block 68\n0x5bb180\n0x5bb187"]
    BB69["Block 69\n0x5bb188\n0x5bb18f"]
    BB70["Block 70\n0x5bb190\n0x5bb1e3"]
    BB71["Block 71\n0x5bb1e4\n0x5bb207"]
    BB72["Block 72\n0x5bb208\n0x5bb20f"]
    BB73["Block 73\n0x5bb210\n0x5bb227"]
    BB74["Block 74\n0x5bb228\n0x5bb237"]
    BB75["Block 75\n0x5bb238\n0x5bb27f"]
    BB76["Block 76\n0x5bb280\n0x5bb28b"]
    BB77["Block 77\n0x5bb28c\n0x5bb293"]
    BB78["Block 78\n0x5bb294\n0x5bb29b"]
    BB79["Block 79\n0x5bb29c\n0x5bb2a7"]
    BB80["Block 80\n0x5bb2a8\n0x5bb2af"]
    BB81["Block 81\n0x5bb2b0\n0x5bb30f"]
    BB82["Block 82\n0x5bb310\n0x5bb337"]
    BB83["Block 83\n0x5bb338\n0x5bb36b"]
    BB84["Block 84\n0x5bb36c\n0x5bb3cf"]
    BB85["Block 85\n0x5bb3d0\n0x5bb3d7"]
    BB86["Block 86\n0x5bb3d8\n0x5bb3e3"]
    BB87["Block 87\n0x5bb3e4\n0x5bb3ef"]
    BB88["Block 88\n0x5bb3f0\n0x5bb3f7"]
    BB89["Block 89\n0x5bb3f8\n0x5bb403"]
    BB90["Block 90\n0x5bb404\n0x5bb4af"]
    BB91["Block 91\n0x5bb4b0\n0x5bb4bf"]
    BB92["Block 92\n0x5bb4c0\n0x5bb4cb"]
    BB93["Block 93\n0x5bb4cc\n0x5bb4d3"]
    BB94["Block 94\n0x5bb4d4\n0x5bb51f"]
    BB95["Block 95\n0x5bb520\n0x5bb547"]
    BB96["Block 96\n0x5bb548\n0x5bb56f"]
    BB97["Block 97\n0x5bb570\n0x5bb577"]
    BB98["Block 98\n0x5bb578\n0x5bb57b"]
    BB99["Block 99\n0x5bb57c\n0x5bb68f"]
    BB100["Block 100\n0x5bb690\n0x5bb69f"]
    BB101["Block 101\n0x5bb6a0\n0x5bb6af"]
    BB102["Block 102\n0x5bb6b0\n0x5bb6b7"]
    BB103["Block 103\n0x5bb6b8\n0x5bb6cf"]
    BB104["Block 104\n0x5bb6d0\n0x5bb6d7"]
    BB105["Block 105\n0x5bb6d8\n0x5bb6f7"]
    BB106["Block 106\n0x5bb6f8\n0x5bb72b"]
    BB107["Block 107\n0x5bb72c\n0x5bb753"]
    BB108["Block 108\n0x5bb754\n0x5bb7bb"]
    BB109["Block 109\n0x5bb7bc\n0x5bb7cf"]
    BB110["Block 110\n0x5bb7d0\n0x5bb90f"]
    BB111["Block 111\n0x5bb910\n0x5bb92b"]
    BB112["Block 112\n0x5bb92c\n0x5bba1b"]
    BB113["Block 113\n0x5bba1c\n0x5bba27"]
    BB114["Block 114\n0x5bba28\n0x5bba4b"]
    BB115["Block 115\n0x5bba4c\n0x5bba63"]
    BB116["Block 116\n0x5bba64\n0x5bba73"]
    BB117["Block 117\n0x5bba74\n0x5bba97"]
    BB118["Block 118\n0x5bba98\n0x5bbab3"]
    BB119["Block 119\n0x5bbab4\n0x5bbabf"]
    BB120["Block 120\n0x5bbac0\n0x5bbac3"]
    BB121["Block 121\n0x5bbac4\n0x5bbacb"]
    BB122["Block 122\n0x5bbacc\n0x5bbb1f"]
    BB123["Block 123\n0x5bbb20\n0x5bbb2f"]
    BB124["Block 124\n0x5bbb30\n0x5bbb37"]
    BB125["Block 125\n0x5bbb38\n0x5bbb4f"]
    BB126["Block 126\n0x5bbb50\n0x5bbbc3"]
    BB127["Block 127\n0x5bbbc4\n0x5bbbcf"]
    BB128["Block 128\n0x5bbbd0\n0x5bbc0f"]
    BB129["Block 129\n0x5bbc10\n0x5bbc4b"]
    BB130["Block 130\n0x5bbc4c\n0x5bbc5f"]
    BB131["Block 131\n0x5bbc60\n0x5bbc8f"]
    BB132["Block 132\n0x5bbc90\n0x5bbca3"]
    BB133["Block 133\n0x5bbca4\n0x5bbcc3"]
    BB134["Block 134\n0x5bbcc4\n0x5bbccb"]
    BB135["Block 135\n0x5bbccc\n0x5bbce3"]
    BB136["Block 136\n0x5bbce4\n0x5bbceb"]
    BB137["Block 137\n0x5bbcec\n0x5bbcfb"]
    BB138["Block 138\n0x5bbcfc\n0x5bbd0b"]
    BB139["Block 139\n0x5bbd0c\n0x5bbd1f"]
    BB140["Block 140\n0x5bbd20\n0x5bbd33"]
    BB141["Block 141\n0x5bbd34\n0x5bbd5b"]
    BB142["Block 142\n0x5bbd5c\n0x5bbd77"]
    BB143["Block 143\n0x5bbd78\n0x5bbd8f"]
    BB144["Block 144\n0x5bbd90\n0x5bbdab"]
    BB145["Block 145\n0x5bbdac\n0x5bbde7"]
    BB146["Block 146\n0x5bbde8\n0x5bbdff"]
    BB147["Block 147\n0x5bbe00\n0x5bbe2b"]
    BB148["Block 148\n0x5bbe2c\n0x5bbe33"]
    BB149["Block 149\n0x5bbe34\n0x5bbe67"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB64
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB65
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB76
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB72
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB73
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB76
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB109
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB109
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB109
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB109
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB109
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB109
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB109
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB92
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB97
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB97
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB103
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB103
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB98
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB99
    BB97 -->|"UNCONDITIONAL JUMP"| BB108
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB102
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB107
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB66
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB111
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB115
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB119
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB119
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB121
    BB119 -->|"CONDITIONAL JUMP"| BB122
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB125
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB126
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB149
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB134
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB134
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB142
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB142
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB142
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB142
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB142
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB142
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB142
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB144
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"UNCONDITIONAL JUMP"| BB145
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB149 -->|"UNCONDITIONAL JUMP"| BB129
    MORE["... 2 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bab78 | 0x5babeb | 29 |
| 1 | 0x5babec | 0x5babf3 | 2 |
| 2 | 0x5babf4 | 0x5babff | 3 |
| 3 | 0x5bac00 | 0x5bac07 | 2 |
| 4 | 0x5bac08 | 0x5bac13 | 3 |
| 5 | 0x5bac14 | 0x5bac27 | 5 |
| 6 | 0x5bac28 | 0x5bac3b | 5 |
| 7 | 0x5bac3c | 0x5bac4f | 5 |
| 8 | 0x5bac50 | 0x5bac63 | 5 |
| 9 | 0x5bac64 | 0x5bac73 | 4 |
| 10 | 0x5bac74 | 0x5bac8f | 7 |
| 11 | 0x5bac90 | 0x5bac97 | 2 |
| 12 | 0x5bac98 | 0x5bac9f | 2 |
| 13 | 0x5baca0 | 0x5bacab | 3 |
| 14 | 0x5bacac | 0x5bacb3 | 2 |
| 15 | 0x5bacb4 | 0x5bacc7 | 5 |
| 16 | 0x5bacc8 | 0x5baccb | 1 |
| 17 | 0x5baccc | 0x5bacd7 | 3 |
| 18 | 0x5bacd8 | 0x5bace3 | 3 |
| 19 | 0x5bace4 | 0x5baceb | 2 |
| 20 | 0x5bacec | 0x5bad27 | 15 |
| 21 | 0x5bad28 | 0x5bad37 | 4 |
| 22 | 0x5bad38 | 0x5bad67 | 12 |
| 23 | 0x5bad68 | 0x5bad73 | 3 |
| 24 | 0x5bad74 | 0x5bad83 | 4 |
| 25 | 0x5bad84 | 0x5bad8b | 2 |
| 26 | 0x5bad8c | 0x5bad93 | 2 |
| 27 | 0x5bad94 | 0x5bad9b | 2 |
| 28 | 0x5bad9c | 0x5bada3 | 2 |
| 29 | 0x5bada4 | 0x5badb7 | 5 |
| 30 | 0x5badb8 | 0x5baddf | 10 |
| 31 | 0x5bade0 | 0x5badeb | 3 |
| 32 | 0x5badec | 0x5bae3b | 20 |
| 33 | 0x5bae3c | 0x5bae47 | 3 |
| 34 | 0x5bae48 | 0x5bae7f | 14 |
| 35 | 0x5bae80 | 0x5bae87 | 2 |
| 36 | 0x5bae88 | 0x5bae8f | 2 |
| 37 | 0x5bae90 | 0x5baeab | 7 |
| 38 | 0x5baeac | 0x5baeb7 | 3 |
| 39 | 0x5baeb8 | 0x5baebf | 2 |
| 40 | 0x5baec0 | 0x5baecb | 3 |
| 41 | 0x5baecc | 0x5baedf | 5 |
| 42 | 0x5baee0 | 0x5baee7 | 2 |
| 43 | 0x5baee8 | 0x5baef3 | 3 |
| 44 | 0x5baef4 | 0x5baf03 | 4 |
| 45 | 0x5baf04 | 0x5baf0b | 2 |
| 46 | 0x5baf0c | 0x5baf17 | 3 |
| 47 | 0x5baf18 | 0x5baf23 | 3 |
| 48 | 0x5baf24 | 0x5baf2b | 2 |
| 49 | 0x5baf2c | 0x5baf43 | 6 |
| 50 | 0x5baf44 | 0x5baf4b | 2 |
| 51 | 0x5baf4c | 0x5baf5f | 5 |
| 52 | 0x5baf60 | 0x5baf7b | 7 |
| 53 | 0x5baf7c | 0x5baf83 | 2 |
| 54 | 0x5baf84 | 0x5baf9b | 6 |
| 55 | 0x5baf9c | 0x5bafd7 | 15 |
| 56 | 0x5bafd8 | 0x5bb06f | 38 |
| 57 | 0x5bb070 | 0x5bb0af | 16 |
| 58 | 0x5bb0b0 | 0x5bb0b3 | 1 |
| 59 | 0x5bb0b4 | 0x5bb0bf | 3 |
| 60 | 0x5bb0c0 | 0x5bb0c7 | 2 |
| 61 | 0x5bb0c8 | 0x5bb0d3 | 3 |
| 62 | 0x5bb0d4 | 0x5bb0db | 2 |
| 63 | 0x5bb0dc | 0x5bb12f | 21 |
| 64 | 0x5bb130 | 0x5bb157 | 10 |
| 65 | 0x5bb158 | 0x5bb16f | 6 |
| 66 | 0x5bb170 | 0x5bb177 | 2 |
| 67 | 0x5bb178 | 0x5bb17f | 2 |
| 68 | 0x5bb180 | 0x5bb187 | 2 |
| 69 | 0x5bb188 | 0x5bb18f | 2 |
| 70 | 0x5bb190 | 0x5bb1e3 | 21 |
| 71 | 0x5bb1e4 | 0x5bb207 | 9 |
| 72 | 0x5bb208 | 0x5bb20f | 2 |
| 73 | 0x5bb210 | 0x5bb227 | 6 |
| 74 | 0x5bb228 | 0x5bb237 | 4 |
| 75 | 0x5bb238 | 0x5bb27f | 18 |
| 76 | 0x5bb280 | 0x5bb28b | 3 |
| 77 | 0x5bb28c | 0x5bb293 | 2 |
| 78 | 0x5bb294 | 0x5bb29b | 2 |
| 79 | 0x5bb29c | 0x5bb2a7 | 3 |
| 80 | 0x5bb2a8 | 0x5bb2af | 2 |
| 81 | 0x5bb2b0 | 0x5bb30f | 24 |
| 82 | 0x5bb310 | 0x5bb337 | 10 |
| 83 | 0x5bb338 | 0x5bb36b | 13 |
| 84 | 0x5bb36c | 0x5bb3cf | 25 |
| 85 | 0x5bb3d0 | 0x5bb3d7 | 2 |
| 86 | 0x5bb3d8 | 0x5bb3e3 | 3 |
| 87 | 0x5bb3e4 | 0x5bb3ef | 3 |
| 88 | 0x5bb3f0 | 0x5bb3f7 | 2 |
| 89 | 0x5bb3f8 | 0x5bb403 | 3 |
| 90 | 0x5bb404 | 0x5bb4af | 43 |
| 91 | 0x5bb4b0 | 0x5bb4bf | 4 |
| 92 | 0x5bb4c0 | 0x5bb4cb | 3 |
| 93 | 0x5bb4cc | 0x5bb4d3 | 2 |
| 94 | 0x5bb4d4 | 0x5bb51f | 19 |
| 95 | 0x5bb520 | 0x5bb547 | 10 |
| 96 | 0x5bb548 | 0x5bb56f | 10 |
| 97 | 0x5bb570 | 0x5bb577 | 2 |
| 98 | 0x5bb578 | 0x5bb57b | 1 |
| 99 | 0x5bb57c | 0x5bb68f | 69 |
| 100 | 0x5bb690 | 0x5bb69f | 4 |
| 101 | 0x5bb6a0 | 0x5bb6af | 4 |
| 102 | 0x5bb6b0 | 0x5bb6b7 | 2 |
| 103 | 0x5bb6b8 | 0x5bb6cf | 6 |
| 104 | 0x5bb6d0 | 0x5bb6d7 | 2 |
| 105 | 0x5bb6d8 | 0x5bb6f7 | 8 |
| 106 | 0x5bb6f8 | 0x5bb72b | 13 |
| 107 | 0x5bb72c | 0x5bb753 | 10 |
| 108 | 0x5bb754 | 0x5bb7bb | 26 |
| 109 | 0x5bb7bc | 0x5bb7cf | 5 |
| 110 | 0x5bb7d0 | 0x5bb90f | 80 |
| 111 | 0x5bb910 | 0x5bb92b | 7 |
| 112 | 0x5bb92c | 0x5bba1b | 60 |
| 113 | 0x5bba1c | 0x5bba27 | 3 |
| 114 | 0x5bba28 | 0x5bba4b | 9 |
| 115 | 0x5bba4c | 0x5bba63 | 6 |
| 116 | 0x5bba64 | 0x5bba73 | 4 |
| 117 | 0x5bba74 | 0x5bba97 | 9 |
| 118 | 0x5bba98 | 0x5bbab3 | 7 |
| 119 | 0x5bbab4 | 0x5bbabf | 3 |
| 120 | 0x5bbac0 | 0x5bbac3 | 1 |
| 121 | 0x5bbac4 | 0x5bbacb | 2 |
| 122 | 0x5bbacc | 0x5bbb1f | 21 |
| 123 | 0x5bbb20 | 0x5bbb2f | 4 |
| 124 | 0x5bbb30 | 0x5bbb37 | 2 |
| 125 | 0x5bbb38 | 0x5bbb4f | 6 |
| 126 | 0x5bbb50 | 0x5bbbc3 | 29 |
| 127 | 0x5bbbc4 | 0x5bbbcf | 3 |
| 128 | 0x5bbbd0 | 0x5bbc0f | 16 |
| 129 | 0x5bbc10 | 0x5bbc4b | 15 |
| 130 | 0x5bbc4c | 0x5bbc5f | 5 |
| 131 | 0x5bbc60 | 0x5bbc8f | 12 |
| 132 | 0x5bbc90 | 0x5bbca3 | 5 |
| 133 | 0x5bbca4 | 0x5bbcc3 | 8 |
| 134 | 0x5bbcc4 | 0x5bbccb | 2 |
| 135 | 0x5bbccc | 0x5bbce3 | 6 |
| 136 | 0x5bbce4 | 0x5bbceb | 2 |
| 137 | 0x5bbcec | 0x5bbcfb | 4 |
| 138 | 0x5bbcfc | 0x5bbd0b | 4 |
| 139 | 0x5bbd0c | 0x5bbd1f | 5 |
| 140 | 0x5bbd20 | 0x5bbd33 | 5 |
| 141 | 0x5bbd34 | 0x5bbd5b | 10 |
| 142 | 0x5bbd5c | 0x5bbd77 | 7 |
| 143 | 0x5bbd78 | 0x5bbd8f | 6 |
| 144 | 0x5bbd90 | 0x5bbdab | 7 |
| 145 | 0x5bbdac | 0x5bbde7 | 15 |
| 146 | 0x5bbde8 | 0x5bbdff | 6 |
| 147 | 0x5bbe00 | 0x5bbe2b | 11 |
| 148 | 0x5bbe2c | 0x5bbe33 | 2 |
| 149 | 0x5bbe34 | 0x5bbe67 | 13 |
| 150 | 0x5bbe68 | 0x5bbe83 | 7 |
| 151 | 0x5bbe84 | 0x5bbebf | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 13 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 13 | 26 |
| 12 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 29 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 56 | 59 |
| 55 | 60 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 62 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 67 | 70 |
| 70 | 71 |
| 70 | 72 |
| 62 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 76 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 81 | 83 |
| 81 | 84 |
| 73 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 90 | 91 |
| 89 | 92 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 73 | 100 |
| 100 | 101 |
| 100 | 102 |
| 101 | 103 |
| 100 | 104 |
| 85 | 105 |
| 73 | 106 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 114 | 115 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 121 | 122 |
| 125 | 126 |
| 126 | 127 |
| 125 | 128 |
| 128 | 129 |
| 127 | 130 |
| 125 | 131 |
| 131 | 132 |
| 131 | 133 |
| 132 | 134 |
| 131 | 135 |
| 135 | 136 |
| 135 | 137 |
| 136 | 138 |
| 135 | 139 |
| 139 | 140 |
| 139 | 141 |
| 141 | 142 |
| 142 | 143 |
| 141 | 144 |
| 144 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 148 | 149 |
| 149 | 150 |
| 150 | 151 |
| 144 | 152 |
| 152 | 153 |
| 152 | 154 |
| 152 | 155 |
| 155 | 156 |
| 156 | 157 |
| 157 | 158 |
| 157 | 159 |
| 159 | 160 |
| 159 | 161 |
| 155 | 162 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100027bf, 8) |
| global_write | addr: (unique, 0x100027d7, 8) |
| call_arg | callee: (ram, 0x5bbec0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x5b4c48, 8) |
| call_arg | callee: (ram, 0x5bc360, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5bc6c0, 8) |
| global_write | addr: (unique, 0x100027df, 8) |
| global_write | addr: (unique, 0x100027e7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    ResetMadeInvisibleObjects_callee["ResetMadeInvisibleObjects"]
    Process -->|"call"| ResetMadeInvisibleObjects_callee
    UpdateTargetEntity_callee["UpdateTargetEntity"]
    Process -->|"call"| UpdateTargetEntity_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Process -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    Process -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    Process -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    Process -->|"call"| RegisterReference_callee
    CamControl_callee["CamControl"]
    Process -->|"call"| CamControl_callee
    ProcessScriptedCommands_callee["ProcessScriptedCommands"]
    Process -->|"call"| ProcessScriptedCommands_callee
    ProcessMusicFade_callee["ProcessMusicFade"]
    Process -->|"call"| ProcessMusicFade_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    Process -->|"call"| RwCameraSetNearClipPlane_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    Process -->|"call"| RwCameraSetNearClipPlane_callee
    None_callee[""]
    Process -->|"call"| None_callee
    ProcessShake_callee["ProcessShake"]
    Process -->|"call"| ProcessShake_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    None_callee[""]
    Process -->|"call"| None_callee
    None_callee[""]
    Process -->|"call"| None_callee
    cosf_callee["cosf"]
    Process -->|"call"| cosf_callee
    CamStairsForPlayer_callee["CamStairsForPlayer"]
    Process -->|"call"| CamStairsForPlayer_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process -->|"call"| ProcessLineOfSight_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    Process -->|"call"| RwCameraSetNearClipPlane_callee
    cosf_callee["cosf"]
    Process -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Process -->|"call"| cosf_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    cosf_callee["cosf"]
    Process -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process -->|"call"| sinf_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    cosf_callee["cosf"]
    Process -->|"call"| cosf_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    cosf_callee["cosf"]
    Process -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process -->|"call"| sinf_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process -->|"call"| GetATanOfXY_callee
    KeepTrackOfTheSpeed_callee["KeepTrackOfTheSpeed"]
    Process -->|"call"| KeepTrackOfTheSpeed_callee
    cosf_callee["cosf"]
    Process -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    None_callee[""]
    Process -->|"call"| None_callee
    rand_callee["rand"]
    Process -->|"call"| rand_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Process -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x323250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetMadeInvisibleObjects` | `—` | `0x329ee0` | `0x5babac` | No | Yes | ResetMadeInvisibleObjects |
| `UpdateTargetEntity` | `CCamera` | `0x5bbec0` | `0x5bac04` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bac18` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bac24` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bac48` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bac70` | No | Yes | RegisterReference |
| `CamControl` | `CCamera` | `0x5b4c48` | `0x5bac78` | No | No |  |
| `ProcessScriptedCommands` | `CCamera` | `0x5bc360` | `0x5bac84` | No | No |  |
| `ProcessMusicFade` | `CCamera` | `0x5bc6c0` | `0x5bad90` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5bae04` | No | Yes | RwCameraSetNearClipPlane |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bae3c` | No | Yes | GetATanOfXY |
| `Process` | `CCam` | `0x59eebc` | `0x5bae50` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bae80` | No | Yes | GetATanOfXY |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5baec8` | No | Yes | RwCameraSetNearClipPlane |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5baf70` | No | No |  |
| `ProcessShake` | `CCamera` | `0x5bfdfc` | `0x5baf80` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb02c` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5bb038` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb048` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5bb054` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb064` | No | Yes | Normalise |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5bb090` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5bb0a0` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bb0e0` | No | Yes | cosf |
| `CamStairsForPlayer` | `CCullZones` | `0x320560` | `0x5bb180` | No | Yes | CamStairsForPlayer |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5bb1dc` | No | Yes | ProcessLineOfSight |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5bb200` | No | Yes | RwCameraSetNearClipPlane |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bb214` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bb2b4` | No | Yes | cosf |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bb33c` | No | Yes | GetATanOfXY |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bb344` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bb354` | No | Yes | sinf |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bb488` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bb498` | No | Yes | GetATanOfXY |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb4a4` | No | Yes | Normalise |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bb4d8` | No | Yes | cosf |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bb548` | No | Yes | GetATanOfXY |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bb550` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bb560` | No | Yes | sinf |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bb668` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bb678` | No | Yes | GetATanOfXY |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb684` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb6b4` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb6dc` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb6fc` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb704` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5bb710` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb720` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5bb72c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb73c` | No | Yes | Normalise |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bb770` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bb780` | No | Yes | GetATanOfXY |
| `KeepTrackOfTheSpeed` | `CCam` | `0x5af034` | `0x5bb7b0` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bb7f8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bb810` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb834` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb868` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb87c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb8b8` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5bb8c4` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb8d4` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5bb8e0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bb8f4` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5bb934` | No | Yes | CrossProduct |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5bb9b0` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5bb9bc` | No | Yes | rand |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bba6c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bba7c` | No | Yes | FindPlayerVehicle |
| `SetFOV` | `CDraw` | `0x32afd0` | `0x5bbad4` | No | Yes | SetFOV |
| `CalculateDerivedValues` | `CCamera` | `0x5bc93c` | `0x5bbae4` | No | No |  |
| `CopyCameraMatrixToRWCam` | `CCamera` | `0x5bca24` | `0x5bbaf0` | No | No |  |
| `UpdateSoundDistances` | `CCamera` | `0x5bcdc8` | `0x5bbb0c` | No | No |  |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x5bbb98` | No | Yes | RwCameraSetFarClipPlane |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bbd98` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bbda4` | No | Yes | cosf |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5bbddc` | No | Yes | GetWaterLevel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429d8` | — | — | DATA | No | Yes |
| `0x32325c` | CCamera::Process | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d30` | — | — | INDIRECTION | No | Yes |
| `0x8cd5b0` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
