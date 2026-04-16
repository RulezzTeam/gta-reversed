_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005c0b70`

> **Function:** `FUN_005c0b70` | **Entry:** `0x5c0b70` | **Total ops:** 1235

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_005389b0` | `0x4ab250` | — | [method.md](../thunk_FUN_005389b0_0x4ab250/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004a9ca0` | `0x4a9ca0` | — | [method.md](../FUN_004a9ca0_0x4a9ca0/method.md) | No |
| `FUN_004a7b00` | `0x4a7b00` | — | [method.md](../FUN_004a7b00_0x4a7b00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40186a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x40186a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x5c0b84` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5c0b8f` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| | | | | | |
| 4 | `0x5c0b99` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5c0ba2` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| | | | | | |
| 6 | `0x5c0ba8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5c0bad` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5c0bba` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 9 | `0x5c0bba` | **COPY** | `(unique, 0x10000b16, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5c0bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5c0bc5` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 12 | `0x5c0bd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000fba, 4), (const, 0xff, 1)` | Store value to memory address |
| 13 | `0x5c0bd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c0bd0` | **CAST** | `(unique, 0x10000fba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5c0bd4` | **INT_ADD** | `(unique, 0x10000fc2, 4)` | `(unique, 0x10000fbe, 4), (const, 0x9, 4)` | Integer addition |
| 16 | `0x5c0bd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 17 | `0x5c0bd4` | **CAST** | `(unique, 0x10000fbe, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x5c0bd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5c0bd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9ca0, 8), (register, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 20 | `0x5c0bdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x5c0bdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5c0be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x5c0be4` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5c0bec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 25 | `0x5c0bec` | **CBRANCH** | `` | `(ram, 0x5c16c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5c0c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5c0c05` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5c0c0e` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5c0c16` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 30 | `0x5c0c16` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5c0c1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5c0c20` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5c0c2d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 34 | `0x5c0c2d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5c0c2d` | **COPY** | `(unique, 0x10000b12, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5c0c35` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b2a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5c0c3a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x5c0c3e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5c0c43` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x5c0c43` | **COPY** | `(unique, 0x10000eb2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 41 | `0x5c0c43` | **COPY** | `(unique, 0x10000fb2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5c0c45` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x5c0c45` | **CBRANCH** | `` | `(ram, 0x5c0c47, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5c0c45` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x5c0c45` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5c0c45` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5c0c45` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 48 | `0x5c0c45` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 49 | `0x5c0c45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 50 | `0x5c0c45` | **CBRANCH** | `` | `(ram, 0x5c0c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5c0c45` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5c0c45` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000eb2, 4), (unique, 0x10000eb6, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5c0c45` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fb2, 4), (unique, 0x10000fb6, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5c0c45` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5c0c45` | **COPY** | `(unique, 0x10000eb6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 56 | `0x5c0c45` | **COPY** | `(unique, 0x10000fb6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5c0c47` | **CBRANCH** | `` | `(ram, 0x5c0c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5c0c47` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x5c0c49` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5c0c4e` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x5c0c53` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b290, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5c0c58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x5c0c5c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5c0c61` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x5c0c61` | **COPY** | `(unique, 0x10000eaa, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 66 | `0x5c0c61` | **COPY** | `(unique, 0x10000faa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5c0c63` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x5c0c63` | **CBRANCH** | `` | `(ram, 0x5c0c65, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5c0c63` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 70 | `0x5c0c63` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5c0c63` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5c0c63` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 73 | `0x5c0c63` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 74 | `0x5c0c63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 75 | `0x5c0c63` | **CBRANCH** | `` | `(ram, 0x5c0c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5c0c63` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5c0c63` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000eaa, 4), (unique, 0x10000eae, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5c0c63` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000faa, 4), (unique, 0x10000fae, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5c0c63` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5c0c63` | **COPY** | `(unique, 0x10000eae, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 81 | `0x5c0c63` | **COPY** | `(unique, 0x10000fae, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5c0c65` | **CBRANCH** | `` | `(ram, 0x5c0c71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5c0c65` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x5c0c67` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5c0c6c` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x5c0c71` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b278, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5c0c76` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x5c0c7a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5c0c7f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 90 | `0x5c0c7f` | **COPY** | `(unique, 0x10000ea2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 91 | `0x5c0c7f` | **COPY** | `(unique, 0x10000fa2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5c0c81` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x5c0c81` | **CBRANCH** | `` | `(ram, 0x5c0c83, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5c0c81` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x5c0c81` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5c0c81` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5c0c81` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 98 | `0x5c0c81` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 99 | `0x5c0c81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 100 | `0x5c0c81` | **CBRANCH** | `` | `(ram, 0x5c0c81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5c0c81` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5c0c81` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ea2, 4), (unique, 0x10000ea6, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5c0c81` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fa2, 4), (unique, 0x10000fa6, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5c0c81` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5c0c81` | **COPY** | `(unique, 0x10000ea6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 106 | `0x5c0c81` | **COPY** | `(unique, 0x10000fa6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5c0c83` | **CBRANCH** | `` | `(ram, 0x5c0c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5c0c83` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x5c0c85` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5c0c8a` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x5c0c8f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5c0c94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x5c0c98` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5c0c9d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 115 | `0x5c0c9d` | **COPY** | `(unique, 0x10000e9a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 116 | `0x5c0c9d` | **COPY** | `(unique, 0x10000f9a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x5c0c9f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x5c0c9f` | **CBRANCH** | `` | `(ram, 0x5c0ca1, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5c0c9f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 120 | `0x5c0c9f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5c0c9f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5c0c9f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 123 | `0x5c0c9f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 124 | `0x5c0c9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 125 | `0x5c0c9f` | **CBRANCH** | `` | `(ram, 0x5c0c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5c0c9f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5c0c9f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e9a, 4), (unique, 0x10000e9e, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5c0c9f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f9a, 4), (unique, 0x10000f9e, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5c0c9f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5c0c9f` | **COPY** | `(unique, 0x10000e9e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 131 | `0x5c0c9f` | **COPY** | `(unique, 0x10000f9e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5c0ca1` | **CBRANCH** | `` | `(ram, 0x5c0cad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5c0ca1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x5c0ca3` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1010, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5c0ca8` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x5c0cad` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b24c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x5c0cb2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x5c0cb6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x5c0cbb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 140 | `0x5c0cbb` | **COPY** | `(unique, 0x10000e92, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 141 | `0x5c0cbb` | **COPY** | `(unique, 0x10000f92, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5c0cbd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x5c0cbd` | **CBRANCH** | `` | `(ram, 0x5c0cbf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5c0cbd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 145 | `0x5c0cbd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5c0cbd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5c0cbd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 148 | `0x5c0cbd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 149 | `0x5c0cbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 150 | `0x5c0cbd` | **CBRANCH** | `` | `(ram, 0x5c0cbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5c0cbd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5c0cbd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e92, 4), (unique, 0x10000e96, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5c0cbd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f92, 4), (unique, 0x10000f96, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5c0cbd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5c0cbd` | **COPY** | `(unique, 0x10000e96, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 156 | `0x5c0cbd` | **COPY** | `(unique, 0x10000f96, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5c0cbf` | **CBRANCH** | `` | `(ram, 0x5c0ccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5c0cbf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x5c0cc1` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1020, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5c0cc6` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x5c0ccb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x5c0cd0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x5c0cd4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x5c0cd9` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 165 | `0x5c0cd9` | **COPY** | `(unique, 0x10000e8a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 166 | `0x5c0cd9` | **COPY** | `(unique, 0x10000f8a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5c0cdb` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x5c0cdb` | **CBRANCH** | `` | `(ram, 0x5c0cdd, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5c0cdb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 170 | `0x5c0cdb` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5c0cdb` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x5c0cdb` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 173 | `0x5c0cdb` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 174 | `0x5c0cdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 175 | `0x5c0cdb` | **CBRANCH** | `` | `(ram, 0x5c0cdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5c0cdb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5c0cdb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e8a, 4), (unique, 0x10000e8e, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5c0cdb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f8a, 4), (unique, 0x10000f8e, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5c0cdb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5c0cdb` | **COPY** | `(unique, 0x10000e8e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 181 | `0x5c0cdb` | **COPY** | `(unique, 0x10000f8e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x5c0cdd` | **CBRANCH** | `` | `(ram, 0x5c0ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5c0cdd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x5c0cdf` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x5c0ce4` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x5c0ce9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b220, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5c0cee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x5c0cf2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x5c0cf7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 190 | `0x5c0cf7` | **COPY** | `(unique, 0x10000e82, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 191 | `0x5c0cf7` | **COPY** | `(unique, 0x10000f82, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5c0cf9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 193 | `0x5c0cf9` | **CBRANCH** | `` | `(ram, 0x5c0cfb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5c0cf9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 195 | `0x5c0cf9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x5c0cf9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5c0cf9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 198 | `0x5c0cf9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 199 | `0x5c0cf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 200 | `0x5c0cf9` | **CBRANCH** | `` | `(ram, 0x5c0cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5c0cf9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5c0cf9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e82, 4), (unique, 0x10000e86, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5c0cf9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f82, 4), (unique, 0x10000f86, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5c0cf9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5c0cf9` | **COPY** | `(unique, 0x10000e86, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 206 | `0x5c0cf9` | **COPY** | `(unique, 0x10000f86, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x5c0cfb` | **CBRANCH** | `` | `(ram, 0x5c0d07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5c0cfb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x5c0cfd` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x5c0d02` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x5c0d07` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b208, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x5c0d0c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x5c0d10` | **COPY** | `(register, 0x4, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x5c0d15` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 215 | `0x5c0d15` | **COPY** | `(unique, 0x10000e7a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 216 | `0x5c0d15` | **COPY** | `(unique, 0x10000f7a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x5c0d17` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 218 | `0x5c0d17` | **CBRANCH** | `` | `(ram, 0x5c0d19, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5c0d17` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 220 | `0x5c0d17` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5c0d17` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5c0d17` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 223 | `0x5c0d17` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 224 | `0x5c0d17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 225 | `0x5c0d17` | **CBRANCH** | `` | `(ram, 0x5c0d17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5c0d17` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5c0d17` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e7a, 4), (unique, 0x10000e7e, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5c0d17` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f7a, 4), (unique, 0x10000f7e, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5c0d17` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5c0d17` | **COPY** | `(unique, 0x10000e7e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 231 | `0x5c0d17` | **COPY** | `(unique, 0x10000f7e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x5c0d19` | **CBRANCH** | `` | `(ram, 0x5c0d25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 233 | `0x5c0d19` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x5c0d1b` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x5c0d20` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x5c0d25` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b1ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5c0d2a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x5c0d2e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x5c0d33` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 240 | `0x5c0d33` | **COPY** | `(unique, 0x10000e72, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 241 | `0x5c0d33` | **COPY** | `(unique, 0x10000f72, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x5c0d35` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x5c0d35` | **CBRANCH** | `` | `(ram, 0x5c0d37, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5c0d35` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 245 | `0x5c0d35` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5c0d35` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x5c0d35` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 248 | `0x5c0d35` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 249 | `0x5c0d35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 250 | `0x5c0d35` | **CBRANCH** | `` | `(ram, 0x5c0d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5c0d35` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5c0d35` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e72, 4), (unique, 0x10000e76, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5c0d35` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f72, 4), (unique, 0x10000f76, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5c0d35` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5c0d35` | **COPY** | `(unique, 0x10000e76, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 256 | `0x5c0d35` | **COPY** | `(unique, 0x10000f76, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x5c0d37` | **CBRANCH** | `` | `(ram, 0x5c0d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 258 | `0x5c0d37` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x5c0d39` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x1200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x5c0d3e` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x5c0d43` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b1d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x5c0d48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x5c0d4c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x5c0d51` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 265 | `0x5c0d51` | **COPY** | `(unique, 0x10000e6a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 266 | `0x5c0d51` | **COPY** | `(unique, 0x10000f6a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x5c0d53` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 268 | `0x5c0d53` | **CBRANCH** | `` | `(ram, 0x5c0d55, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5c0d53` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 270 | `0x5c0d53` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5c0d53` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5c0d53` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 273 | `0x5c0d53` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 274 | `0x5c0d53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 275 | `0x5c0d53` | **CBRANCH** | `` | `(ram, 0x5c0d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 276 | `0x5c0d53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5c0d53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e6a, 4), (unique, 0x10000e6e, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5c0d53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f6a, 4), (unique, 0x10000f6e, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5c0d53` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5c0d53` | **COPY** | `(unique, 0x10000e6e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 281 | `0x5c0d53` | **COPY** | `(unique, 0x10000f6e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x5c0d55` | **CBRANCH** | `` | `(ram, 0x5c0da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 283 | `0x5c0d55` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x5c0d57` | **INT2FLOAT** | `(unique, 0x100003c9, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 285 | `0x5c0d5e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100003c9, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 286 | `0x5c0d69` | **CBRANCH** | `` | `(ram, 0x5c0d9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x5c0d70` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x5c0d79` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 289 | `0x5c0d79` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x5c0d7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x5c0d83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x5c0d88` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x5c0d95` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 294 | `0x5c0d95` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5c0d95` | **COPY** | `(unique, 0x10000b1a, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x5c0d9d` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2001, 4)` | Direct copy/assignment of a value |
| 297 | `0x5c0d9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x5c0da2` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x5c0da7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b1b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x5c0dac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x5c0db0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x5c0db5` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 303 | `0x5c0db5` | **COPY** | `(unique, 0x10000e62, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 304 | `0x5c0db5` | **COPY** | `(unique, 0x10000f62, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x5c0db7` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 306 | `0x5c0db7` | **CBRANCH** | `` | `(ram, 0x5c0db9, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5c0db7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 308 | `0x5c0db7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x5c0db7` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x5c0db7` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 311 | `0x5c0db7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 312 | `0x5c0db7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 313 | `0x5c0db7` | **CBRANCH** | `` | `(ram, 0x5c0db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5c0db7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5c0db7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e62, 4), (unique, 0x10000e66, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5c0db7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f62, 4), (unique, 0x10000f66, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5c0db7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5c0db7` | **COPY** | `(unique, 0x10000e66, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 319 | `0x5c0db7` | **COPY** | `(unique, 0x10000f66, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x5c0db9` | **CBRANCH** | `` | `(ram, 0x5c0e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5c0db9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x5c0dbb` | **INT2FLOAT** | `(unique, 0x10000416, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 323 | `0x5c0dc2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000416, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 324 | `0x5c0dcd` | **CBRANCH** | `` | `(ram, 0x5c0e01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x5c0dd4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x5c0ddd` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 327 | `0x5c0ddd` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x5c0de2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x5c0de7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x5c0dec` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x5c0df9` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 332 | `0x5c0df9` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5c0df9` | **COPY** | `(unique, 0x10000b1e, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x5c0e01` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2002, 4)` | Direct copy/assignment of a value |
| 335 | `0x5c0e01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x5c0e06` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x5c0e0b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b1a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x5c0e10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x5c0e14` | **COPY** | `(register, 0x4, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x5c0e19` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 341 | `0x5c0e19` | **COPY** | `(unique, 0x10000e5a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 342 | `0x5c0e19` | **COPY** | `(unique, 0x10000f5a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x5c0e1b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 344 | `0x5c0e1b` | **CBRANCH** | `` | `(ram, 0x5c0e1d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5c0e1b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 346 | `0x5c0e1b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x5c0e1b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5c0e1b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 349 | `0x5c0e1b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 350 | `0x5c0e1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 351 | `0x5c0e1b` | **CBRANCH** | `` | `(ram, 0x5c0e1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5c0e1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5c0e1b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e5a, 4), (unique, 0x10000e5e, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5c0e1b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f5a, 4), (unique, 0x10000f5e, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5c0e1b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5c0e1b` | **COPY** | `(unique, 0x10000e5e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 357 | `0x5c0e1b` | **COPY** | `(unique, 0x10000f5e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x5c0e1d` | **CBRANCH** | `` | `(ram, 0x5c0e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5c0e1d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x5c0e1f` | **INT2FLOAT** | `(unique, 0x10000463, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 361 | `0x5c0e26` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000463, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 362 | `0x5c0e31` | **CBRANCH** | `` | `(ram, 0x5c0e65, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x5c0e38` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x5c0e41` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 365 | `0x5c0e41` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x5c0e46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x5c0e4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 368 | `0x5c0e50` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x5c0e5d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 370 | `0x5c0e5d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5c0e5d` | **COPY** | `(unique, 0x10000b22, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x5c0e65` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2004, 4)` | Direct copy/assignment of a value |
| 373 | `0x5c0e65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x5c0e6a` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 375 | `0x5c0e6f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x5c0e74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 377 | `0x5c0e78` | **COPY** | `(register, 0x4, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x5c0e7d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 379 | `0x5c0e7d` | **COPY** | `(unique, 0x10000e52, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 380 | `0x5c0e7d` | **COPY** | `(unique, 0x10000f52, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x5c0e7f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 382 | `0x5c0e7f` | **CBRANCH** | `` | `(ram, 0x5c0e81, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 383 | `0x5c0e7f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 384 | `0x5c0e7f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x5c0e7f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 386 | `0x5c0e7f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 387 | `0x5c0e7f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 388 | `0x5c0e7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 389 | `0x5c0e7f` | **CBRANCH** | `` | `(ram, 0x5c0e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 390 | `0x5c0e7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5c0e7f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e52, 4), (unique, 0x10000e56, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5c0e7f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f52, 4), (unique, 0x10000f56, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5c0e7f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5c0e7f` | **COPY** | `(unique, 0x10000e56, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 395 | `0x5c0e7f` | **COPY** | `(unique, 0x10000f56, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x5c0e81` | **CBRANCH** | `` | `(ram, 0x5c0ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 397 | `0x5c0e81` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x5c0e83` | **INT2FLOAT** | `(unique, 0x100004b0, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 399 | `0x5c0e8a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100004b0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 400 | `0x5c0e95` | **CBRANCH** | `` | `(ram, 0x5c0ec9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x5c0e9c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x5c0ea5` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 403 | `0x5c0ea5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x5c0eaa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x5c0eaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x5c0eb4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x5c0ec1` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 408 | `0x5c0ec1` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5c0ec1` | **COPY** | `(unique, 0x10000b26, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x5c0ec9` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2008, 4)` | Direct copy/assignment of a value |
| 411 | `0x5c0ec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x5c0ece` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 413 | `0x5c0ed3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x5c0ed8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x5c0edc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x5c0ee1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 417 | `0x5c0ee1` | **COPY** | `(unique, 0x10000e4a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 418 | `0x5c0ee1` | **COPY** | `(unique, 0x10000f4a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x5c0ee3` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 420 | `0x5c0ee3` | **CBRANCH** | `` | `(ram, 0x5c0ee5, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5c0ee3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 422 | `0x5c0ee3` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 423 | `0x5c0ee3` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 424 | `0x5c0ee3` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 425 | `0x5c0ee3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 426 | `0x5c0ee3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 427 | `0x5c0ee3` | **CBRANCH** | `` | `(ram, 0x5c0ee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 428 | `0x5c0ee3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5c0ee3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e4a, 4), (unique, 0x10000e4e, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5c0ee3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f4a, 4), (unique, 0x10000f4e, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5c0ee3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5c0ee3` | **COPY** | `(unique, 0x10000e4e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 433 | `0x5c0ee3` | **COPY** | `(unique, 0x10000f4e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x5c0ee5` | **CBRANCH** | `` | `(ram, 0x5c0f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 435 | `0x5c0ee5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x5c0ee7` | **INT2FLOAT** | `(unique, 0x100004fd, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 437 | `0x5c0eee` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100004fd, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 438 | `0x5c0ef9` | **CBRANCH** | `` | `(ram, 0x5c0f2d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x5c0f00` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x5c0f09` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 441 | `0x5c0f09` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x5c0f0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 443 | `0x5c0f13` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 444 | `0x5c0f18` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x5c0f25` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 446 | `0x5c0f25` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5c0f25` | **COPY** | `(unique, 0x10000b2a, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x5c0f2d` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2010, 4)` | Direct copy/assignment of a value |
| 449 | `0x5c0f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x5c0f32` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 451 | `0x5c0f37` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x5c0f3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x5c0f40` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x5c0f45` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 455 | `0x5c0f45` | **COPY** | `(unique, 0x10000e42, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 456 | `0x5c0f45` | **COPY** | `(unique, 0x10000f42, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x5c0f47` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x5c0f47` | **CBRANCH** | `` | `(ram, 0x5c0f49, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 459 | `0x5c0f47` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 460 | `0x5c0f47` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x5c0f47` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x5c0f47` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 463 | `0x5c0f47` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 464 | `0x5c0f47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 465 | `0x5c0f47` | **CBRANCH** | `` | `(ram, 0x5c0f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5c0f47` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5c0f47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e42, 4), (unique, 0x10000e46, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5c0f47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f42, 4), (unique, 0x10000f46, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5c0f47` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5c0f47` | **COPY** | `(unique, 0x10000e46, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 471 | `0x5c0f47` | **COPY** | `(unique, 0x10000f46, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x5c0f49` | **CBRANCH** | `` | `(ram, 0x5c0f9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 473 | `0x5c0f49` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x5c0f4b` | **INT2FLOAT** | `(unique, 0x1000054a, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 475 | `0x5c0f52` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x1000054a, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 476 | `0x5c0f5d` | **CBRANCH** | `` | `(ram, 0x5c0f91, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x5c0f64` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 478 | `0x5c0f6d` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 479 | `0x5c0f6d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x5c0f72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 481 | `0x5c0f77` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x5c0f7c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0x5c0f89` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 484 | `0x5c0f89` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5c0f89` | **COPY** | `(unique, 0x10000b2e, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x5c0f91` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2020, 4)` | Direct copy/assignment of a value |
| 487 | `0x5c0f91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 488 | `0x5c0f96` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 489 | `0x5c0f9b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b13c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x5c0fa0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x5c0fa4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x5c0fa9` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 493 | `0x5c0fa9` | **COPY** | `(unique, 0x10000e3a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 494 | `0x5c0fa9` | **COPY** | `(unique, 0x10000f3a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x5c0fab` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 496 | `0x5c0fab` | **CBRANCH** | `` | `(ram, 0x5c0fad, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 497 | `0x5c0fab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 498 | `0x5c0fab` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 499 | `0x5c0fab` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x5c0fab` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 501 | `0x5c0fab` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 502 | `0x5c0fab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 503 | `0x5c0fab` | **CBRANCH** | `` | `(ram, 0x5c0fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 504 | `0x5c0fab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5c0fab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e3a, 4), (unique, 0x10000e3e, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5c0fab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f3a, 4), (unique, 0x10000f3e, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5c0fab` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5c0fab` | **COPY** | `(unique, 0x10000e3e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 509 | `0x5c0fab` | **COPY** | `(unique, 0x10000f3e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x5c0fad` | **CBRANCH** | `` | `(ram, 0x5c0fff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5c0fad` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x5c0faf` | **INT2FLOAT** | `(unique, 0x10000597, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 513 | `0x5c0fb6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000597, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 514 | `0x5c0fc1` | **CBRANCH** | `` | `(ram, 0x5c0ff5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x5c0fc8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 516 | `0x5c0fd1` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 517 | `0x5c0fd1` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x5c0fd6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x5c0fdb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 520 | `0x5c0fe0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 521 | `0x5c0fed` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 522 | `0x5c0fed` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5c0fed` | **COPY** | `(unique, 0x10000b32, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x5c0ff5` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2040, 4)` | Direct copy/assignment of a value |
| 525 | `0x5c0ff5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x5c0ffa` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 527 | `0x5c0fff` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b124, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x5c1004` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 529 | `0x5c1008` | **COPY** | `(register, 0x4, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x5c100d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 531 | `0x5c100d` | **COPY** | `(unique, 0x10000e32, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 532 | `0x5c100d` | **COPY** | `(unique, 0x10000f32, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x5c100f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 534 | `0x5c100f` | **CBRANCH** | `` | `(ram, 0x5c1011, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 535 | `0x5c100f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 536 | `0x5c100f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 537 | `0x5c100f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 538 | `0x5c100f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 539 | `0x5c100f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 540 | `0x5c100f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 541 | `0x5c100f` | **CBRANCH** | `` | `(ram, 0x5c100f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 542 | `0x5c100f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5c100f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e32, 4), (unique, 0x10000e36, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5c100f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f32, 4), (unique, 0x10000f36, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5c100f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5c100f` | **COPY** | `(unique, 0x10000e36, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 547 | `0x5c100f` | **COPY** | `(unique, 0x10000f36, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x5c1011` | **CBRANCH** | `` | `(ram, 0x5c1063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 549 | `0x5c1011` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x5c1013` | **INT2FLOAT** | `(unique, 0x100005e4, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 551 | `0x5c101a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100005e4, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 552 | `0x5c1025` | **CBRANCH** | `` | `(ram, 0x5c1059, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x5c102c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x5c1035` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 555 | `0x5c1035` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x5c103a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x5c103f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 558 | `0x5c1044` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 559 | `0x5c1051` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 560 | `0x5c1051` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5c1051` | **COPY** | `(unique, 0x10000b36, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x5c1059` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2080, 4)` | Direct copy/assignment of a value |
| 563 | `0x5c1059` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x5c105e` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 565 | `0x5c1063` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b10c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x5c1068` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 567 | `0x5c106c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x5c1071` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 569 | `0x5c1071` | **COPY** | `(unique, 0x10000e2a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 570 | `0x5c1071` | **COPY** | `(unique, 0x10000f2a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x5c1073` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 572 | `0x5c1073` | **CBRANCH** | `` | `(ram, 0x5c1075, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 573 | `0x5c1073` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 574 | `0x5c1073` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x5c1073` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 576 | `0x5c1073` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 577 | `0x5c1073` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 578 | `0x5c1073` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 579 | `0x5c1073` | **CBRANCH** | `` | `(ram, 0x5c1073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 580 | `0x5c1073` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5c1073` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e2a, 4), (unique, 0x10000e2e, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5c1073` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f2a, 4), (unique, 0x10000f2e, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5c1073` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5c1073` | **COPY** | `(unique, 0x10000e2e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 585 | `0x5c1073` | **COPY** | `(unique, 0x10000f2e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x5c1075` | **CBRANCH** | `` | `(ram, 0x5c10c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 587 | `0x5c1075` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x5c1077` | **INT2FLOAT** | `(unique, 0x10000631, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 589 | `0x5c107e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000631, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 590 | `0x5c1089` | **CBRANCH** | `` | `(ram, 0x5c10bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x5c1090` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 592 | `0x5c1099` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 593 | `0x5c1099` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x5c109e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 595 | `0x5c10a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x5c10a8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x5c10b5` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 598 | `0x5c10b5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5c10b5` | **COPY** | `(unique, 0x10000b3a, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x5c10bd` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2100, 4)` | Direct copy/assignment of a value |
| 601 | `0x5c10bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 602 | `0x5c10c2` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 603 | `0x5c10c7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b0f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x5c10cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x5c10d0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x5c10d5` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 607 | `0x5c10d5` | **COPY** | `(unique, 0x10000e22, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 608 | `0x5c10d5` | **COPY** | `(unique, 0x10000f22, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x5c10d7` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 610 | `0x5c10d7` | **CBRANCH** | `` | `(ram, 0x5c10d9, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 611 | `0x5c10d7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 612 | `0x5c10d7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 613 | `0x5c10d7` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 614 | `0x5c10d7` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 615 | `0x5c10d7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 616 | `0x5c10d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 617 | `0x5c10d7` | **CBRANCH** | `` | `(ram, 0x5c10d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 618 | `0x5c10d7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5c10d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e22, 4), (unique, 0x10000e26, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5c10d7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f22, 4), (unique, 0x10000f26, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5c10d7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x5c10d7` | **COPY** | `(unique, 0x10000e26, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 623 | `0x5c10d7` | **COPY** | `(unique, 0x10000f26, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x5c10d9` | **CBRANCH** | `` | `(ram, 0x5c112b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 625 | `0x5c10d9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 626 | `0x5c10db` | **INT2FLOAT** | `(unique, 0x1000067e, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 627 | `0x5c10e2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x1000067e, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 628 | `0x5c10ed` | **CBRANCH** | `` | `(ram, 0x5c1121, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x5c10f4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 630 | `0x5c10fd` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 631 | `0x5c10fd` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 632 | `0x5c1102` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x5c1107` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 634 | `0x5c110c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 635 | `0x5c1119` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 636 | `0x5c1119` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5c1119` | **COPY** | `(unique, 0x10000b3e, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x5c1121` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2200, 4)` | Direct copy/assignment of a value |
| 639 | `0x5c1121` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x5c1126` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 641 | `0x5c112b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b0dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x5c1130` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 643 | `0x5c1134` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x5c1139` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 645 | `0x5c1139` | **COPY** | `(unique, 0x10000e1a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 646 | `0x5c1139` | **COPY** | `(unique, 0x10000f1a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x5c113b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 648 | `0x5c113b` | **CBRANCH** | `` | `(ram, 0x5c113d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 649 | `0x5c113b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 650 | `0x5c113b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 651 | `0x5c113b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 652 | `0x5c113b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 653 | `0x5c113b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 654 | `0x5c113b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 655 | `0x5c113b` | **CBRANCH** | `` | `(ram, 0x5c113b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 656 | `0x5c113b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5c113b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e1a, 4), (unique, 0x10000e1e, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5c113b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f1a, 4), (unique, 0x10000f1e, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5c113b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5c113b` | **COPY** | `(unique, 0x10000e1e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 661 | `0x5c113b` | **COPY** | `(unique, 0x10000f1e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x5c113d` | **CBRANCH** | `` | `(ram, 0x5c118f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 663 | `0x5c113d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 664 | `0x5c113f` | **INT2FLOAT** | `(unique, 0x100006cb, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 665 | `0x5c1146` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100006cb, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 666 | `0x5c1151` | **CBRANCH** | `` | `(ram, 0x5c1185, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x5c1158` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 668 | `0x5c1161` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 669 | `0x5c1161` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x5c1166` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 671 | `0x5c116b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 672 | `0x5c1170` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 673 | `0x5c117d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 674 | `0x5c117d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5c117d` | **COPY** | `(unique, 0x10000b42, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x5c1185` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x2400, 4)` | Direct copy/assignment of a value |
| 677 | `0x5c1185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 678 | `0x5c118a` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x5c118f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b0c4, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)