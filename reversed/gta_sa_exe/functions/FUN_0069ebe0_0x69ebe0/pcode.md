# P-code Listing: `FUN_0069ebe0`

> **Function:** `FUN_0069ebe0` | **Entry:** `0x69ebe0` | **Total ops:** 215

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ebe5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x69ebe5` | **COPY** | `(unique, 0x10000088, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x69ebe7` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x69ebe9` | **COPY** | `(unique, 0x100000b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x69ebee` | **COPY** | `(unique, 0x10000083, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x69ebf2` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x69ebf4` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x69ebf4` | **MULTIEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000088, 1), (unique, 0x10000087, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x69ebf4` | **MULTIEQUAL** | `(unique, 0x1000006f, 1)` | `(unique, 0x10000083, 1), (unique, 0x1000007a, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x69ebf4` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69ebf4` | **MULTIEQUAL** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b4, 1), (unique, 0x100000a5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x69ebf8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 12 | `0x69ebf8` | **CBRANCH** | `` | `(ram, 0x69ec84, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x69ec00` | **CBRANCH** | `` | `(ram, 0x69ec8c, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x69ec06` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x69ec09` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x69ec0c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x69ec0c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 18 | `0x69ec15` | **LOAD** | `(unique, 0x100001a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x69ec15` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x69ec15` | **INT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer multiplication |
| 21 | `0x69ec15` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 22 | `0x69ec15` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x69ec1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x69ec1d` | **CBRANCH** | `` | `(ram, 0x69ec6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x69ec1d` | **COPY** | `(unique, 0x1000019b, 1)` | `(unique, 0x1000006a, 1)` | Direct copy/assignment of a value |
| 26 | `0x69ec1d` | **COPY** | `(unique, 0x1000019d, 1)` | `(unique, 0x1000006f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x69ec1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x69ec25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 29 | `0x69ec25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x69ec28` | **CBRANCH** | `` | `(ram, 0x69ec66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x69ec28` | **COPY** | `(unique, 0x1000019c, 1)` | `(unique, 0x1000006f, 1)` | Direct copy/assignment of a value |
| 32 | `0x69ec28` | **COPY** | `(unique, 0x1000019e, 1)` | `(unique, 0x1000006f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x69ec2a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x69ec2a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 35 | `0x69ec33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x69ec33` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x69ec33` | **INT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer multiplication |
| 38 | `0x69ec33` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4), (unique, 0x10000103, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x69ec3d` | **COPY** | `(unique, 0x100001a1, 1)` | `(unique, 0x1000006f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x69ec41` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x69ec41` | **MULTIEQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x100001a1, 1), (unique, 0x100001a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x69ec41` | **MULTIEQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000b1, 1), (unique, 0x100000aa, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x69ec43` | **CBRANCH** | `` | `(ram, 0x69ec76, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 44 | `0x69ec43` | **COPY** | `(unique, 0x100001a8, 1)` | `(unique, 0x1000007e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x69ec45` | **PTRADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (unique, 0x1000010b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x69ec45` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100001ad, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x69ec45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 48 | `0x69ec45` | **INT_SUB** | `(unique, 0x1000010b, 4)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 49 | `0x69ec45` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x69ec49` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x69ec4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x69ec4c` | **CBRANCH** | `` | `(ram, 0x69ec58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x69ec4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 54 | `0x69ec4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x69ec50` | **CBRANCH** | `` | `(ram, 0x69ec58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x69ec52` | **COPY** | `(unique, 0x10000085, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x69ec54` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x69ec58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 59 | `0x69ec58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 60 | `0x69ec58` | **MULTIEQUAL** | `(unique, 0x10000084, 1)` | `(unique, 0x100001a8, 1), (unique, 0x100001a8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x69ec58` | **MULTIEQUAL** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000a9, 1), (unique, 0x100000a9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x69ec5a` | **CBRANCH** | `` | `(ram, 0x69ec41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x69ec5a` | **COPY** | `(unique, 0x100001a2, 1)` | `(unique, 0x10000084, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x69ec62` | **CBRANCH** | `` | `(ram, 0x69ec7a, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 65 | `0x69ec62` | **BOOL_NEGATE** | `(unique, 0x10000094, 1)` | `(unique, 0x10000084, 1)` | Boolean NOT (logical negation) |
| 66 | `0x69ec62` | **COPY** | `(unique, 0x100001a5, 1)` | `(unique, 0x10000084, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x69ec6a` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| 68 | `0x69ec6a` | **MULTIEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x1000019b, 1), (unique, 0x1000019c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x69ec6a` | **MULTIEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x1000019d, 1), (unique, 0x1000019e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x69ec6a` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000b1, 1), (unique, 0x100000b1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x69ec6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x69ec6f` | **CBRANCH** | `` | `(ram, 0x69ec7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 73 | `0x69ec6f` | **COPY** | `(unique, 0x100001a6, 1)` | `(unique, 0x1000006c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x69ec71` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x69ec73` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 76 | `0x69ec74` | **BRANCH** | `` | `(ram, 0x69ec7a, 1)` | Unconditional jump to target address |
| 77 | `0x69ec74` | **COPY** | `(unique, 0x100001a7, 1)` | `(unique, 0x1000006c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x69ec7a` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69ec7a` | **MULTIEQUAL** | `(unique, 0x1000007a, 1)` | `(unique, 0x100001a2, 1), (unique, 0x10000072, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x69ec7a` | **MULTIEQUAL** | `(unique, 0x10000087, 1)` | `(unique, 0x100001a5, 1), (unique, 0x100001a6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x69ec7a` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2), (register, 0x8, 2...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69ec7a` | **MULTIEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x100000aa, 1), (unique, 0x100000ad, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x69ec7e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x7, 2)` | Signed integer less-than (<) |
| 84 | `0x69ec7e` | **CBRANCH** | `` | `(ram, 0x69ebf4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x69ec84` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x69ec84` | **MULTIEQUAL** | `(unique, 0x1000006b, 1)` | `(unique, 0x1000006a, 1), (unique, 0x10000087, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x69ec84` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x69ec84` | **MULTIEQUAL** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000b1, 1), (unique, 0x100000a5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x69ec86` | **CBRANCH** | `` | `(ram, 0x69ed68, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x69ec8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 91 | `0x69ec8c` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x69ec8c` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x69ec8c` | **MULTIEQUAL** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000b1, 1), (unique, 0x100000a4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x69ec8f` | **CBRANCH** | `` | `(ram, 0x69ed01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x69ec91` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 96 | `0x69ec9a` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x69ec9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x69ec9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x69ec9c` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x69ec9c` | **INT_MULT** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 101 | `0x69ec9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4), (unique, 0x1000010f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x69eca2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x69ecb0` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x69ecb0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x69ecb0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x69ecb3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 107 | `0x69ecbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x69ecbb` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0xc1a9a0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x69ecbb` | **INT_MULT** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 110 | `0x69ecbb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4), (unique, 0x10000117, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x69ecc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x69ecc3` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0xc1a9a0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x69ecc3` | **INT_MULT** | `(unique, 0x1000011f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 114 | `0x69ecc3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4), (unique, 0x1000011f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x69ecc9` | **CBRANCH** | `` | `(ram, 0x69ecdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x69eccb` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 117 | `0x69ecd0` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x69ecd0` | **INT_MULT** | `(unique, 0x10000127, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 119 | `0x69ecd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4), (unique, 0x10000127, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x69ecd6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 121 | `0x69ecd6` | **COPY** | `(unique, 0x10000183, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 122 | `0x69ecd6` | **COPY** | `(unique, 0x10000193, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x69ecdb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x69ecdb` | **CBRANCH** | `` | `(ram, 0x69ecdd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x69ecdb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 126 | `0x69ecdb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 127 | `0x69ecdb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 128 | `0x69ecdb` | **BRANCH** | `` | `(ram, 0x69ecdb, 1)` | Unconditional jump to target address |
| 129 | `0x69ecdb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x69ecdb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000187, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x69ecdb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000197, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x69ecdb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x69ecdb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x69ecdb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x69ecdb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x69ecdb` | **COPY** | `(unique, 0x10000187, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 137 | `0x69ecdb` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x69ecdd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 139 | `0x69ecdd` | **CBRANCH** | `` | `(ram, 0x69ecb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x69ecdf` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x69ecdf` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x69ecdf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x69ecdf` | **COPY** | `(unique, 0x10000177, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x69ece2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 145 | `0x69ecef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x69ecef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x69ecef` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x69ecef` | **INT_MULT** | `(unique, 0x10000137, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 149 | `0x69ecef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4), (unique, 0x10000137, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x69ecf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 151 | `0x69ecf9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x69ecf9` | **PTRSUB** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4), (const, 0xc1a97c, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x69ecf9` | **INT_MULT** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 154 | `0x69ecf9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4), (unique, 0x1000013f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x69ecff` | **BRANCH** | `` | `(ram, 0x69ed68, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x69ed01` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x69ed04` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 158 | `0x69ed07` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x69ed0a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 160 | `0x69ed16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x69ed16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x69ed16` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x69ed16` | **INT_MULT** | `(unique, 0x10000147, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 164 | `0x69ed16` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4), (unique, 0x10000147, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x69ed22` | **INT_SLESS** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c1, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 166 | `0x69ed22` | **CBRANCH** | `` | `(ram, 0x69ed53, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 167 | `0x69ed22` | **MULTIEQUAL** | `(unique, 0x100000c1, 2)` | `(register, 0x1c, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x69ed22` | **MULTIEQUAL** | `(unique, 0x100000c3, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x69ed24` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 170 | `0x69ed27` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 171 | `0x69ed2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x69ed2f` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0xc1a9a0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x69ed2f` | **INT_MULT** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 174 | `0x69ed2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4), (unique, 0x1000014f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x69ed35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x69ed37` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0xc1a9a0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x69ed37` | **INT_MULT** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 178 | `0x69ed37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4), (unique, 0x10000157, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x69ed3d` | **CBRANCH** | `` | `(ram, 0x69ed53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x69ed3f` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000c1, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 181 | `0x69ed44` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x69ed44` | **INT_MULT** | `(unique, 0x1000015f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 183 | `0x69ed44` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4), (unique, 0x1000015f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x69ed4a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 185 | `0x69ed4a` | **COPY** | `(unique, 0x1000017b, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 186 | `0x69ed4a` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x69ed4f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x69ed4f` | **CBRANCH** | `` | `(ram, 0x69ed51, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x69ed4f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 190 | `0x69ed4f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 191 | `0x69ed4f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 192 | `0x69ed4f` | **BRANCH** | `` | `(ram, 0x69ed4f, 1)` | Unconditional jump to target address |
| 193 | `0x69ed4f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x69ed4f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000017f, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x69ed4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x69ed4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x69ed4f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100000c3, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x69ed4f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x69ed4f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x69ed4f` | **COPY** | `(unique, 0x1000017f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 201 | `0x69ed4f` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x69ed53` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 203 | `0x69ed56` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 204 | `0x69ed5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 205 | `0x69ed5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100000c3, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x69ed5e` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x69ed5e` | **INT_MULT** | `(unique, 0x1000016f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 208 | `0x69ed5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4), (unique, 0x1000016f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x69ed68` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x69ed68` | **MULTIEQUAL** | `(unique, 0x100000a1, 1)` | `(unique, 0x100000a4, 1), (unique, 0x100000a3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x69ed6e` | **CBRANCH** | `` | `(ram, 0x69ebe5, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 212 | `0x69ed6e` | **BOOL_NEGATE** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000a1, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 213 | `0x69ed79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 214 | `0x69ed79` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |