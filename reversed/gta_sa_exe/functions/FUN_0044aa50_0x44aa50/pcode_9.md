_Part 9 of 13_ | [Previous part](pcode_8.md) | [Next part](pcode_10.md)

---

| 7011 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7012 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 7013 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7014 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7015 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 7016 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 7017 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 7018 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 7019 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 7020 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 7021 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7022 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7023 | `0x44bdc4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 7024 | `0x44bdc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7025 | `0x44bdc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7026 | `0x44bdc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7027 | `0x44bdc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7028 | `0x44bdd0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x45992000, 4), (unique, 0x10001b73, 4)` | Floating-point less-than |
| 7029 | `0x44bdd0` | **CAST** | `(unique, 0x10001b73, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7030 | `0x44bdd3` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7031 | `0x44bddb` | **INT_ADD** | `(unique, 0x10001b77, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 7032 | `0x44bddb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 7033 | `0x44bddb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7034 | `0x44bddb` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7035 | `0x44bddb` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7036 | `0x44bddb` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7037 | `0x44bddb` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7038 | `0x44bddb` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7039 | `0x44bddb` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7040 | `0x44bddb` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7041 | `0x44bddb` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7042 | `0x44bddb` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7043 | `0x44bddb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7044 | `0x44bddb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7045 | `0x44bddb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 7046 | `0x44bddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7047 | `0x44bddf` | **CALL** | `` | `(ram, 0x449690, 8)` | Direct function call |
| 7048 | `0x44bddf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7049 | `0x44bddf` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7050 | `0x44bddf` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7051 | `0x44bddf` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7052 | `0x44bddf` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7053 | `0x44bddf` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7054 | `0x44bddf` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7055 | `0x44bddf` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7056 | `0x44bddf` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7057 | `0x44bddf` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7058 | `0x44bddf` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7059 | `0x44bddf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7060 | `0x44bddf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7061 | `0x44bddf` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7062 | `0x44bddf` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7063 | `0x44bddf` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| 7064 | `0x44bddf` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7065 | `0x44bdee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7066 | `0x44bdee` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 7067 | `0x44bdee` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 7068 | `0x44bdee` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 7069 | `0x44bdee` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 7070 | `0x44bdee` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 7071 | `0x44bdee` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 7072 | `0x44bdee` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 7073 | `0x44bdee` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 7074 | `0x44bdee` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 7075 | `0x44bdee` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 7076 | `0x44bdee` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 7077 | `0x44bdee` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 7078 | `0x44bdee` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7079 | `0x44bdf3` | **CALL** | `` | `(ram, 0x44a750, 8)` | Direct function call |
| 7080 | `0x44bdf3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7081 | `0x44bdf3` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7082 | `0x44bdf3` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7083 | `0x44bdf3` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7084 | `0x44bdf3` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7085 | `0x44bdf3` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7086 | `0x44bdf3` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7087 | `0x44bdf3` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7088 | `0x44bdf3` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7089 | `0x44bdf3` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7090 | `0x44bdf3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7091 | `0x44bdf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7092 | `0x44bdf3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7093 | `0x44bdf3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7094 | `0x44bdf3` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 7095 | `0x44bdf3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7096 | `0x44bdfb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448e50, 8), (const, 0x0, 4)` | Direct function call |
| 7097 | `0x44bdfb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7098 | `0x44bdfb` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7099 | `0x44bdfb` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7100 | `0x44bdfb` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7101 | `0x44bdfb` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7102 | `0x44bdfb` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7103 | `0x44bdfb` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7104 | `0x44bdfb` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7105 | `0x44bdfb` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7106 | `0x44bdfb` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7107 | `0x44bdfb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7108 | `0x44bdfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7109 | `0x44bdfb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7110 | `0x44bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7111 | `0x44bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 7112 | `0x44bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7113 | `0x44be00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7114 | `0x44be02` | **CBRANCH** | `` | `(ram, 0x44c6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7115 | `0x44be08` | **INT_ADD** | `(unique, 0x10001b3d, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 7116 | `0x44be08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7117 | `0x44be08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7118 | `0x44be0b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 7119 | `0x44be16` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7120 | `0x44be1c` | **INT_ADD** | `(unique, 0x10001b41, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 7121 | `0x44be1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7122 | `0x44be1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7123 | `0x44be1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7124 | `0x44be21` | **INT_ADD** | `(unique, 0x10001b45, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 7125 | `0x44be21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 7126 | `0x44be21` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7127 | `0x44be21` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7128 | `0x44be21` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7129 | `0x44be21` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7130 | `0x44be21` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7131 | `0x44be21` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7132 | `0x44be21` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7133 | `0x44be21` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7134 | `0x44be21` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7135 | `0x44be21` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7136 | `0x44be21` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7137 | `0x44be21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7138 | `0x44be21` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xadf, 4)` | Indirect effect: value implicitly modified thro... |
| 7139 | `0x44be21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7140 | `0x44be25` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7141 | `0x44be2e` | **COPY** | `(stack, 0xfffffffffffffe04, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7142 | `0x44be31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4489f0, 8), (unique, 0x17000, 1), (const, 0x4, 4)` | Direct function call |
| 7143 | `0x44be31` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7144 | `0x44be31` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7145 | `0x44be31` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7146 | `0x44be31` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7147 | `0x44be31` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7148 | `0x44be31` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7149 | `0x44be31` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7150 | `0x44be31` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7151 | `0x44be31` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7152 | `0x44be31` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7153 | `0x44be31` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7154 | `0x44be31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7155 | `0x44be31` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7156 | `0x44be31` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7157 | `0x44be31` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7158 | `0x44be31` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| 7159 | `0x44be31` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7160 | `0x44be36` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 7161 | `0x44be3c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000181e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7162 | `0x44be3c` | **PTRSUB** | `(unique, 0x1000181e, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7163 | `0x44be44` | **CALL** | `` | `(ram, 0x449900, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 7164 | `0x44be44` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7165 | `0x44be44` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7166 | `0x44be44` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7167 | `0x44be44` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7168 | `0x44be44` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7169 | `0x44be44` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7170 | `0x44be44` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7171 | `0x44be44` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7172 | `0x44be44` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7173 | `0x44be44` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7174 | `0x44be44` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7175 | `0x44be44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7176 | `0x44be44` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7177 | `0x44be44` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7178 | `0x44be44` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 7179 | `0x44be44` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7180 | `0x44be53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7181 | `0x44be53` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 7182 | `0x44be53` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 7183 | `0x44be53` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 7184 | `0x44be53` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 7185 | `0x44be53` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 7186 | `0x44be53` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 7187 | `0x44be53` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 7188 | `0x44be53` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 7189 | `0x44be53` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 7190 | `0x44be53` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 7191 | `0x44be53` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 7192 | `0x44be53` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 7193 | `0x44be53` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7194 | `0x44be56` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7195 | `0x44be5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 7196 | `0x44be5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7197 | `0x44be5d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7198 | `0x44be5d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7199 | `0x44be5d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7200 | `0x44be5d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7201 | `0x44be5d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7202 | `0x44be5d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7203 | `0x44be5d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7204 | `0x44be5d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7205 | `0x44be5d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7206 | `0x44be5d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7207 | `0x44be5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7208 | `0x44be5d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7209 | `0x44be5d` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7210 | `0x44be5d` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7211 | `0x44be5d` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7212 | `0x44be5d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7213 | `0x44be5d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 7214 | `0x44be5d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7215 | `0x44be62` | **INT_ADD** | `(unique, 0x10001b7b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 7216 | `0x44be62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7217 | `0x44be62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7218 | `0x44be65` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x446d8000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7219 | `0x44be73` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7220 | `0x44be79` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7221 | `0x44be83` | **CALL** | `(unique, 0x10001b7f, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 7222 | `0x44be83` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7223 | `0x44be83` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7224 | `0x44be83` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7225 | `0x44be83` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7226 | `0x44be83` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7227 | `0x44be83` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7228 | `0x44be83` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7229 | `0x44be83` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7230 | `0x44be83` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7231 | `0x44be83` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7232 | `0x44be83` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7233 | `0x44be83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7234 | `0x44be83` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7235 | `0x44be83` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7236 | `0x44be83` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7237 | `0x44be83` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7238 | `0x44be83` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7239 | `0x44be83` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7240 | `0x44be83` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7241 | `0x44be83` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001b7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7242 | `0x44be88` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7243 | `0x44be94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 7244 | `0x44be94` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7245 | `0x44be94` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7246 | `0x44be94` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7247 | `0x44be94` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7248 | `0x44be94` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7249 | `0x44be94` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7250 | `0x44be94` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7251 | `0x44be94` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7252 | `0x44be94` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7253 | `0x44be94` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7254 | `0x44be94` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7255 | `0x44be94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7256 | `0x44be94` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7257 | `0x44be94` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7258 | `0x44be94` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7259 | `0x44be94` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7260 | `0x44be94` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7261 | `0x44be94` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 7262 | `0x44be94` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7263 | `0x44be99` | **INT_ADD** | `(unique, 0x10001b83, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7264 | `0x44be99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7265 | `0x44be99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7266 | `0x44be9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7267 | `0x44bea5` | **CALL** | `(unique, 0x10001b87, 10)` | `(ram, 0x447d80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 7268 | `0x44bea5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7269 | `0x44bea5` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7270 | `0x44bea5` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7271 | `0x44bea5` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7272 | `0x44bea5` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7273 | `0x44bea5` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7274 | `0x44bea5` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7275 | `0x44bea5` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7276 | `0x44bea5` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7277 | `0x44bea5` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7278 | `0x44bea5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7279 | `0x44bea5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7280 | `0x44bea5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7281 | `0x44bea5` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7282 | `0x44bea5` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7283 | `0x44bea5` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7284 | `0x44bea5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7285 | `0x44bea5` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7286 | `0x44bea5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 7287 | `0x44bea5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001b87, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7288 | `0x44beaa` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x41440000, 4)` | P-code operation |
| 7289 | `0x44beaa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 7290 | `0x44beb5` | **CBRANCH** | `` | `(ram, 0x44bef7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7291 | `0x44beb7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 7292 | `0x44beb7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 7293 | `0x44bec2` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7294 | `0x44becb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7295 | `0x44becb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7296 | `0x44becb` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7297 | `0x44becb` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7298 | `0x44becb` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7299 | `0x44becb` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7300 | `0x44becb` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7301 | `0x44becb` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7302 | `0x44becb` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7303 | `0x44becb` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7304 | `0x44becb` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7305 | `0x44becb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7306 | `0x44becb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7307 | `0x44becb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7308 | `0x44becb` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7309 | `0x44becb` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7310 | `0x44becb` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7311 | `0x44becb` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7312 | `0x44becb` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 7313 | `0x44becb` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7314 | `0x44bed3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7315 | `0x44bed5` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7316 | `0x44bede` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7317 | `0x44bede` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7318 | `0x44bede` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7319 | `0x44bede` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7320 | `0x44bede` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7321 | `0x44bede` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7322 | `0x44bede` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7323 | `0x44bede` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7324 | `0x44bede` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7325 | `0x44bede` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7326 | `0x44bede` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7327 | `0x44bede` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7328 | `0x44bede` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7329 | `0x44bede` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7330 | `0x44bede` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7331 | `0x44bede` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7332 | `0x44bede` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7333 | `0x44bede` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7334 | `0x44bede` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 7335 | `0x44bede` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7336 | `0x44bee3` | **INT_ADD** | `(unique, 0x10001b91, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 7337 | `0x44bee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7338 | `0x44bee3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7339 | `0x44beec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7340 | `0x44beef` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7341 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7342 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 7343 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7344 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7345 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 7346 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 7347 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 7348 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 7349 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 7350 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 7351 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7352 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7353 | `0x44bef9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 7354 | `0x44bef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 7355 | `0x44bef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7356 | `0x44bef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7357 | `0x44bef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7358 | `0x44bef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7359 | `0x44bef9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7360 | `0x44befc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7361 | `0x44befc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7362 | `0x44befc` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7363 | `0x44befc` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7364 | `0x44befc` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7365 | `0x44befc` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7366 | `0x44befc` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7367 | `0x44befc` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7368 | `0x44befc` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7369 | `0x44befc` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7370 | `0x44befc` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7371 | `0x44befc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7372 | `0x44befc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7373 | `0x44befc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7374 | `0x44befc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7375 | `0x44befc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7376 | `0x44befc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7377 | `0x44befc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7378 | `0x44befc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| 7379 | `0x44befc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7380 | `0x44bf04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7381 | `0x44bf06` | **CBRANCH** | `` | `(ram, 0x44c1c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7382 | `0x44bf0e` | **INT_ADD** | `(unique, 0x10001b95, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 7383 | `0x44bf0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7384 | `0x44bf0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7385 | `0x44bf11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7386 | `0x44bf13` | **CBRANCH** | `` | `(ram, 0x44c1c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7387 | `0x44bf1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7388 | `0x44bf1d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7389 | `0x44bf21` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100016c3, 4), (const, 0x2, 4)` | Integer addition |
| 7390 | `0x44bf21` | **INT_MULT** | `(unique, 0x100016c3, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 7391 | `0x44bf27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x44a210, 8), (unique, 0x17000, 1)` | Direct function call |
| 7392 | `0x44bf27` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7393 | `0x44bf27` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7394 | `0x44bf27` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7395 | `0x44bf27` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7396 | `0x44bf27` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7397 | `0x44bf27` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7398 | `0x44bf27` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7399 | `0x44bf27` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7400 | `0x44bf27` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7401 | `0x44bf27` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7402 | `0x44bf27` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7403 | `0x44bf27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7404 | `0x44bf27` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7405 | `0x44bf27` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7406 | `0x44bf27` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7407 | `0x44bf27` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7408 | `0x44bf27` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7409 | `0x44bf27` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| 7410 | `0x44bf27` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7411 | `0x44bf31` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10001b99, 4)` | Signed integer less-than (<) |
| 7412 | `0x44bf31` | **CBRANCH** | `` | `(ram, 0x44c1c3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7413 | `0x44bf31` | **CAST** | `(unique, 0x10001b99, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7414 | `0x44bf37` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7415 | `0x44bf3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7416 | `0x44bf43` | **CALL** | `` | `(ram, 0x449ff0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 7417 | `0x44bf43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7418 | `0x44bf43` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7419 | `0x44bf43` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7420 | `0x44bf43` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7421 | `0x44bf43` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7422 | `0x44bf43` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7423 | `0x44bf43` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7424 | `0x44bf43` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7425 | `0x44bf43` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7426 | `0x44bf43` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7427 | `0x44bf43` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7428 | `0x44bf43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7429 | `0x44bf43` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7430 | `0x44bf43` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7431 | `0x44bf43` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7432 | `0x44bf43` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7433 | `0x44bf43` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7434 | `0x44bf43` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7435 | `0x44bf43` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 7436 | `0x44bf43` | **COPY** | `(unique, 0x10001986, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7437 | `0x44bf4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7438 | `0x44bf4e` | **CBRANCH** | `` | `(ram, 0x44c045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7439 | `0x44bf54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7440 | `0x44bf54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7441 | `0x44bf57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7442 | `0x44bf59` | **CBRANCH** | `` | `(ram, 0x44bf64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7443 | `0x44bf5b` | **INT_ADD** | `(unique, 0x10001ba9, 4)` | `(unique, 0x10001ba5, 4), (const, 0x30, 4)` | Integer addition |
| 7444 | `0x44bf5b` | **CAST** | `(unique, 0x10001ba5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 7445 | `0x44bf5b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001ba9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7446 | `0x44bf62` | **BRANCH** | `` | `(ram, 0x44bf6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 7447 | `0x44bf64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7448 | `0x44bf6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7449 | `0x44bf6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7450 | `0x44bf6f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7451 | `0x44bf6f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7452 | `0x44bf6f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7453 | `0x44bf6f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7454 | `0x44bf6f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7455 | `0x44bf6f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7456 | `0x44bf6f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7457 | `0x44bf6f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7458 | `0x44bf6f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7459 | `0x44bf6f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7460 | `0x44bf6f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7461 | `0x44bf6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7462 | `0x44bf6f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7463 | `0x44bf6f` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7464 | `0x44bf6f` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7465 | `0x44bf6f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7466 | `0x44bf6f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 7467 | `0x44bf6f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7468 | `0x44bf74` | **INT_ADD** | `(unique, 0x10001bad, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7469 | `0x44bf74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7470 | `0x44bf74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7471 | `0x44bf7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7472 | `0x44bf7c` | **CBRANCH** | `` | `(ram, 0x44bf87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7473 | `0x44bf7e` | **INT_ADD** | `(unique, 0x10001bb5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7474 | `0x44bf7e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001bb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7475 | `0x44bf85` | **BRANCH** | `` | `(ram, 0x44bf8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 7476 | `0x44bf87` | **INT_ADD** | `(unique, 0x10001bb1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7477 | `0x44bf87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001bb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7478 | `0x44bf8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7479 | `0x44bf8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7480 | `0x44bf8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001986, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7481 | `0x44bf91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7482 | `0x44bf93` | **CBRANCH** | `` | `(ram, 0x44bf9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7483 | `0x44bf95` | **INT_ADD** | `(unique, 0x10001bbd, 4)` | `(unique, 0x10001bb9, 4), (const, 0x30, 4)` | Integer addition |
| 7484 | `0x44bf95` | **CAST** | `(unique, 0x10001bb9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 7485 | `0x44bf95` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001bbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7486 | `0x44bf9c` | **BRANCH** | `` | `(ram, 0x44bfa5, 1)` | Unconditional jump to target address |
| | | | | | |
| 7487 | `0x44bf9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001986, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7488 | `0x44bfa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7489 | `0x44bfa9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7490 | `0x44bfa9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7491 | `0x44bfa9` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7492 | `0x44bfa9` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7493 | `0x44bfa9` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7494 | `0x44bfa9` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7495 | `0x44bfa9` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7496 | `0x44bfa9` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7497 | `0x44bfa9` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7498 | `0x44bfa9` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7499 | `0x44bfa9` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7500 | `0x44bfa9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7501 | `0x44bfa9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7502 | `0x44bfa9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7503 | `0x44bfa9` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7504 | `0x44bfa9` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7505 | `0x44bfa9` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7506 | `0x44bfa9` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7507 | `0x44bfa9` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7508 | `0x44bfa9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| 7509 | `0x44bfa9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7510 | `0x44bfae` | **INT_ADD** | `(unique, 0x10001bc1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7511 | `0x44bfae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7512 | `0x44bfae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7513 | `0x44bfb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7514 | `0x44bfb6` | **INT_ADD** | `(unique, 0x10001bc5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7515 | `0x44bfb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7516 | `0x44bfb9` | **CBRANCH** | `` | `(ram, 0x44bfbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7517 | `0x44bfbb` | **INT_ADD** | `(unique, 0x10001bc9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7518 | `0x44bfbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7519 | `0x44bfbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7520 | `0x44bfbe` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7521 | `0x44bfbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001986, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7522 | `0x44bfc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7523 | `0x44bfc3` | **INT_ADD** | `(unique, 0x10001bd1, 4)` | `(unique, 0x10001bcd, 4), (const, 0x30, 4)` | Integer addition |
| 7524 | `0x44bfc3` | **CAST** | `(unique, 0x10001bcd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 7525 | `0x44bfc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7526 | `0x44bfc6` | **CBRANCH** | `` | `(ram, 0x44bfcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7527 | `0x44bfc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001986, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7528 | `0x44bfcb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7529 | `0x44bfcf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7530 | `0x44bfcf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7531 | `0x44bfcf` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7532 | `0x44bfcf` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7533 | `0x44bfcf` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7534 | `0x44bfcf` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7535 | `0x44bfcf` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7536 | `0x44bfcf` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7537 | `0x44bfcf` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7538 | `0x44bfcf` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7539 | `0x44bfcf` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7540 | `0x44bfcf` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7541 | `0x44bfcf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7542 | `0x44bfcf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7543 | `0x44bfcf` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7544 | `0x44bfcf` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7545 | `0x44bfcf` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7546 | `0x44bfcf` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7547 | `0x44bfcf` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7548 | `0x44bfcf` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 7549 | `0x44bfcf` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7550 | `0x44bfd4` | **INT_ADD** | `(unique, 0x10001bd5, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7551 | `0x44bfd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7552 | `0x44bfd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7553 | `0x44bfda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7554 | `0x44bfdc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7555 | `0x44bfdf` | **CBRANCH** | `` | `(ram, 0x44bfe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7556 | `0x44bfe1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7557 | `0x44bfe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7558 | `0x44bfe4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7559 | `0x44bfe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001986, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7560 | `0x44bfe7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7561 | `0x44bfe9` | **CBRANCH** | `` | `(ram, 0x44bff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7562 | `0x44bfeb` | **INT_ADD** | `(unique, 0x10001bdd, 4)` | `(unique, 0x10001bd9, 4), (const, 0x30, 4)` | Integer addition |
| 7563 | `0x44bfeb` | **CAST** | `(unique, 0x10001bd9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 7564 | `0x44bfeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bdd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7565 | `0x44bfee` | **BRANCH** | `` | `(ram, 0x44bff3, 1)` | Unconditional jump to target address |
| | | | | | |
| 7566 | `0x44bff0` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10001986, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7567 | `0x44bff3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7568 | `0x44bff7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7569 | `0x44bff7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7570 | `0x44bff7` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7571 | `0x44bff7` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7572 | `0x44bff7` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7573 | `0x44bff7` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7574 | `0x44bff7` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7575 | `0x44bff7` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7576 | `0x44bff7` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7577 | `0x44bff7` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7578 | `0x44bff7` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7579 | `0x44bff7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7580 | `0x44bff7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7581 | `0x44bff7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7582 | `0x44bff7` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7583 | `0x44bff7` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7584 | `0x44bff7` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7585 | `0x44bff7` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7586 | `0x44bff7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7587 | `0x44bff7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 7588 | `0x44bff7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7589 | `0x44bffc` | **INT_ADD** | `(unique, 0x10001be1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7590 | `0x44bffc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7591 | `0x44bffc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001be1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7592 | `0x44c002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7593 | `0x44c004` | **CBRANCH** | `` | `(ram, 0x44c00b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7594 | `0x44c006` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7595 | `0x44c009` | **BRANCH** | `` | `(ram, 0x44c00e, 1)` | Unconditional jump to target address |
| | | | | | |
| 7596 | `0x44c00b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7597 | `0x44c00e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7598 | `0x44c00e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7599 | `0x44c00e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7600 | `0x44c015` | **INT_ADD** | `(unique, 0x10001be5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7601 | `0x44c015` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7602 | `0x44c015` | **FLOAT_SUB** | `(unique, 0x100010d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7603 | `0x44c015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001be5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7604 | `0x44c01c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7605 | `0x44c01c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7606 | `0x44c023` | **INT_ADD** | `(unique, 0x10001be9, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 7607 | `0x44c023` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7608 | `0x44c023` | **FLOAT_SUB** | `(unique, 0x10001123, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7609 | `0x44c023` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001be9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7610 | `0x44c026` | **FLOAT_MULT** | `(unique, 0x100010df, 4)` | `(unique, 0x10001123, 4), (unique, 0x100010d7, 4)` | Floating-point multiplication |
| | | | | | |
| 7611 | `0x44c028` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe20, 4)` | Load value from memory address |
| | | | | | |
| 7612 | `0x44c02a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 7613 | `0x44c02a` | **FLOAT_SUB** | `(unique, 0x1000110b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 7614 | `0x44c02c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe28, 4)` | Load value from memory address |
| | | | | | |
| 7615 | `0x44c02e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe18, 4)` | Load value from memory address |
| 7616 | `0x44c02e` | **FLOAT_SUB** | `(unique, 0x10001117, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 7617 | `0x44c030` | **FLOAT_MULT** | `(unique, 0x10001103, 4)` | `(unique, 0x10001117, 4), (unique, 0x1000110b, 4)` | Floating-point multiplication |
| | | | | | |
| 7618 | `0x44c032` | **FLOAT_ADD** | `(unique, 0x100010f3, 4)` | `(unique, 0x10001103, 4), (unique, 0x100010df, 4)` | Floating-point addition |
| | | | | | |
| 7619 | `0x44c034` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100010f3, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 7620 | `0x44c03f` | **CBRANCH** | `` | `(ram, 0x44c13e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7621 | `0x44c045` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7622 | `0x44c045` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 7623 | `0x44c045` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7624 | `0x44c045` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7625 | `0x44c045` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 7626 | `0x44c045` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 7627 | `0x44c045` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 7628 | `0x44c045` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 7629 | `0x44c045` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 7630 | `0x44c045` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 7631 | `0x44c045` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7632 | `0x44c045` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7633 | `0x44c045` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 7634 | `0x44c045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 7635 | `0x44c045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7636 | `0x44c045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7637 | `0x44c045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7638 | `0x44c045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7639 | `0x44c045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7640 | `0x44c049` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7641 | `0x44c04b` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7642 | `0x44c051` | **INT_ADD** | `(unique, 0x10001bf1, 4)` | `(unique, 0x10001bed, 4), (const, 0x14, 4)` | Integer addition |
| 7643 | `0x44c051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7644 | `0x44c051` | **CAST** | `(unique, 0x10001bed, 4)` | `(stack, 0xfffffffffffffe30, 4)` | Type cast without changing bit representation |
| 7645 | `0x44c051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bf1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7646 | `0x44c054` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7647 | `0x44c056` | **CBRANCH** | `` | `(ram, 0x44c05d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7648 | `0x44c058` | **INT_ADD** | `(unique, 0x10001bfd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7649 | `0x44c058` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001bfd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7650 | `0x44c05b` | **BRANCH** | `` | `(ram, 0x44c060, 1)` | Unconditional jump to target address |
| | | | | | |
| 7651 | `0x44c05d` | **INT_ADD** | `(unique, 0x10001bf9, 4)` | `(unique, 0x10001bf5, 4), (const, 0x4, 4)` | Integer addition |
| 7652 | `0x44c05d` | **CAST** | `(unique, 0x10001bf5, 4)` | `(stack, 0xfffffffffffffe30, 4)` | Type cast without changing bit representation |
| 7653 | `0x44c05d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bf9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7654 | `0x44c060` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7655 | `0x44c068` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7656 | `0x44c068` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7657 | `0x44c068` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7658 | `0x44c068` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7659 | `0x44c068` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7660 | `0x44c068` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7661 | `0x44c068` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7662 | `0x44c068` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7663 | `0x44c068` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7664 | `0x44c068` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7665 | `0x44c068` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7666 | `0x44c068` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7667 | `0x44c068` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7668 | `0x44c068` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7669 | `0x44c068` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7670 | `0x44c068` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7671 | `0x44c068` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7672 | `0x44c068` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7673 | `0x44c068` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 7674 | `0x44c068` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7675 | `0x44c06d` | **INT_ADD** | `(unique, 0x10001c01, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7676 | `0x44c06d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7677 | `0x44c06d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7678 | `0x44c073` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7679 | `0x44c075` | **CBRANCH** | `` | `(ram, 0x44c080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7680 | `0x44c077` | **INT_ADD** | `(unique, 0x10001c09, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7681 | `0x44c077` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001c09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7682 | `0x44c07e` | **BRANCH** | `` | `(ram, 0x44c087, 1)` | Unconditional jump to target address |
| | | | | | |
| 7683 | `0x44c080` | **INT_ADD** | `(unique, 0x10001c05, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7684 | `0x44c080` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7685 | `0x44c087` | **INT_ADD** | `(unique, 0x10001c11, 4)` | `(unique, 0x10001c0d, 4), (const, 0x14, 4)` | Integer addition |
| 7686 | `0x44c087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7687 | `0x44c087` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7688 | `0x44c087` | **CAST** | `(unique, 0x10001c0d, 4)` | `(stack, 0xfffffffffffffe30, 4)` | Type cast without changing bit representation |
| 7689 | `0x44c087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7690 | `0x44c08a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7691 | `0x44c08c` | **CBRANCH** | `` | `(ram, 0x44c097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7692 | `0x44c08e` | **INT_ADD** | `(unique, 0x10001c1d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7693 | `0x44c08e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7694 | `0x44c095` | **BRANCH** | `` | `(ram, 0x44c09e, 1)` | Unconditional jump to target address |
| | | | | | |
| 7695 | `0x44c097` | **INT_ADD** | `(unique, 0x10001c19, 4)` | `(unique, 0x10001c15, 4), (const, 0x4, 4)` | Integer addition |
| 7696 | `0x44c097` | **CAST** | `(unique, 0x10001c15, 4)` | `(stack, 0xfffffffffffffe30, 4)` | Type cast without changing bit representation |
| 7697 | `0x44c097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7698 | `0x44c09e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7699 | `0x44c0a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7700 | `0x44c0a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7701 | `0x44c0a2` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7702 | `0x44c0a2` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7703 | `0x44c0a2` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7704 | `0x44c0a2` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7705 | `0x44c0a2` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7706 | `0x44c0a2` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7707 | `0x44c0a2` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7708 | `0x44c0a2` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7709 | `0x44c0a2` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7710 | `0x44c0a2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7711 | `0x44c0a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7712 | `0x44c0a2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7713 | `0x44c0a2` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7714 | `0x44c0a2` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7715 | `0x44c0a2` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7716 | `0x44c0a2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7717 | `0x44c0a2` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 7718 | `0x44c0a2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7719 | `0x44c0a7` | **INT_ADD** | `(unique, 0x10001c21, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7720 | `0x44c0a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7721 | `0x44c0a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7722 | `0x44c0ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7723 | `0x44c0af` | **INT_ADD** | `(unique, 0x10001c25, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7724 | `0x44c0af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7725 | `0x44c0b2` | **CBRANCH** | `` | `(ram, 0x44c0b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7726 | `0x44c0b4` | **INT_ADD** | `(unique, 0x10001c29, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7727 | `0x44c0b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7728 | `0x44c0b7` | **INT_ADD** | `(unique, 0x10001c31, 4)` | `(unique, 0x10001c2d, 4), (const, 0x14, 4)` | Integer addition |
| 7729 | `0x44c0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7730 | `0x44c0b7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7731 | `0x44c0b7` | **CAST** | `(unique, 0x10001c2d, 4)` | `(stack, 0xfffffffffffffe30, 4)` | Type cast without changing bit representation |
| 7732 | `0x44c0b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7733 | `0x44c0ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7734 | `0x44c0bc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7735 | `0x44c0bf` | **CBRANCH** | `` | `(ram, 0x44c0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7736 | `0x44c0c1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001c35, 4), (const, 0x4, 4)` | Integer addition |
| 7737 | `0x44c0c1` | **CAST** | `(unique, 0x10001c35, 4)` | `(stack, 0xfffffffffffffe30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7738 | `0x44c0c4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7739 | `0x44c0c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7740 | `0x44c0c8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7741 | `0x44c0c8` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7742 | `0x44c0c8` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7743 | `0x44c0c8` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7744 | `0x44c0c8` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7745 | `0x44c0c8` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7746 | `0x44c0c8` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7747 | `0x44c0c8` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7748 | `0x44c0c8` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7749 | `0x44c0c8` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7750 | `0x44c0c8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7751 | `0x44c0c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7752 | `0x44c0c8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7753 | `0x44c0c8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7754 | `0x44c0c8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7755 | `0x44c0c8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7756 | `0x44c0c8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7757 | `0x44c0c8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| 7758 | `0x44c0c8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7759 | `0x44c0cd` | **INT_ADD** | `(unique, 0x10001c39, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7760 | `0x44c0cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7761 | `0x44c0cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7762 | `0x44c0d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7763 | `0x44c0d5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7764 | `0x44c0d8` | **CBRANCH** | `` | `(ram, 0x44c0dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7765 | `0x44c0da` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7766 | `0x44c0dd` | **INT_ADD** | `(unique, 0x10001c41, 4)` | `(unique, 0x10001c3d, 4), (const, 0x14, 4)` | Integer addition |
| 7767 | `0x44c0dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7768 | `0x44c0dd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7769 | `0x44c0dd` | **CAST** | `(unique, 0x10001c3d, 4)` | `(stack, 0xfffffffffffffe30, 4)` | Type cast without changing bit representation |
| 7770 | `0x44c0dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7771 | `0x44c0e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7772 | `0x44c0e2` | **CBRANCH** | `` | `(ram, 0x44c0e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7773 | `0x44c0e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7774 | `0x44c0e7` | **BRANCH** | `` | `(ram, 0x44c0ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 7775 | `0x44c0e9` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10001c45, 4), (const, 0x4, 4)` | Integer addition |
| 7776 | `0x44c0e9` | **CAST** | `(unique, 0x10001c45, 4)` | `(stack, 0xfffffffffffffe30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7777 | `0x44c0ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7778 | `0x44c0f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7779 | `0x44c0f0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7780 | `0x44c0f0` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7781 | `0x44c0f0` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7782 | `0x44c0f0` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7783 | `0x44c0f0` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7784 | `0x44c0f0` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7785 | `0x44c0f0` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7786 | `0x44c0f0` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7787 | `0x44c0f0` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7788 | `0x44c0f0` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7789 | `0x44c0f0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7790 | `0x44c0f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7791 | `0x44c0f0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7792 | `0x44c0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7793 | `0x44c0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7794 | `0x44c0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7795 | `0x44c0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7796 | `0x44c0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| 7797 | `0x44c0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x10e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7798 | `0x44c0f5` | **INT_ADD** | `(unique, 0x10001c49, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7799 | `0x44c0f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7800 | `0x44c0f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7801 | `0x44c0fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7802 | `0x44c0fd` | **CBRANCH** | `` | `(ram, 0x44c104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7803 | `0x44c0ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7804 | `0x44c102` | **BRANCH** | `` | `(ram, 0x44c107, 1)` | Unconditional jump to target address |
| | | | | | |
| 7805 | `0x44c104` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7806 | `0x44c107` | **INT_ADD** | `(unique, 0x10001c4d, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 7807 | `0x44c107` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7808 | `0x44c107` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7809 | `0x44c107` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7810 | `0x44c10e` | **INT_ADD** | `(unique, 0x10001c51, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7811 | `0x44c10e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7812 | `0x44c10e` | **FLOAT_SUB** | `(unique, 0x10001167, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7813 | `0x44c10e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7814 | `0x44c115` | **INT_ADD** | `(unique, 0x10001c55, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 7815 | `0x44c115` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7816 | `0x44c115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7817 | `0x44c11c` | **INT_ADD** | `(unique, 0x10001c59, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 7818 | `0x44c11c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7819 | `0x44c11c` | **FLOAT_SUB** | `(unique, 0x100011b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7820 | `0x44c11c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7821 | `0x44c11f` | **FLOAT_MULT** | `(unique, 0x1000116f, 4)` | `(unique, 0x100011b3, 4), (unique, 0x10001167, 4)` | Floating-point multiplication |

---

[Next part →](pcode_10.md)