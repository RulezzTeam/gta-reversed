# P-code Listing: `FUN_00537f00`

> **Function:** `FUN_00537f00` | **Entry:** `0x537f00` | **Total ops:** 311

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x537f00` | **SUBPIECE** | `(stack, 0x34, 2)` | `(stack, 0x34, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x537f00` | **SUBPIECE** | `(stack, 0x36, 2)` | `(stack, 0x34, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x537f00` | **SUBPIECE** | `(stack, 0x38, 2)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x537f00` | **SUBPIECE** | `(stack, 0x3a, 1)` | `(stack, 0x38, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x537f00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x537f00` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 6 | `0x537f00` | **COPY** | `(unique, 0x10000126, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| 7 | `0x537f00` | **CAST** | `(unique, 0x1000012e, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x537f04` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x537f04` | **CBRANCH** | `` | `(ram, 0x537f06, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x537f04` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x537f04` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x537f04` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 13 | `0x537f04` | **BRANCH** | `` | `(ram, 0x537f04, 1)` | Unconditional jump to target address |
| 14 | `0x537f04` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x537f04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x537f04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x537f04` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x537f04` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x537f04` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x537f04` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x537f04` | **INDIRECT** | `(stack, 0x34, 2)` | `(stack, 0x34, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x34, 2)` | `(stack, 0x34, 2), (stack, 0x34, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x537f04` | **INDIRECT** | `(stack, 0x36, 2)` | `(stack, 0x36, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x36, 2)` | `(stack, 0x36, 2), (stack, 0x36, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x537f04` | **INDIRECT** | `(stack, 0x38, 2)` | `(stack, 0x38, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x38, 2)` | `(stack, 0x38, 2), (stack, 0x38, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x537f04` | **INDIRECT** | `(stack, 0x3a, 1)` | `(stack, 0x3a, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x3a, 1)` | `(stack, 0x3a, 1), (stack, 0x3a, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x537f04` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (stack, 0x3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x537f04` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x537f04` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x537f04` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x537f04` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x537f04` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x537f04` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x537f04` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x537f04` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x537f04` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x537f04` | **COPY** | `(unique, 0x1000010a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 50 | `0x537f04` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x537f0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x537f0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| | | | | | |
| 53 | `0x537f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 54 | `0x537f13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x537f1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 56 | `0x537f1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x537f21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 58 | `0x537f21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x537f24` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x29, 4)` | Integer addition |
| 60 | `0x537f24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x537f24` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 62 | `0x537f24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x537f27` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x537f2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x537f30` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x1000013a, 4)` | Direct copy/assignment of a value |
| 66 | `0x537f30` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 67 | `0x537f30` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x537f32` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x537f32` | **CBRANCH** | `` | `(ram, 0x537f34, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x537f32` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 71 | `0x537f32` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x537f32` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 73 | `0x537f32` | **BRANCH** | `` | `(ram, 0x537f32, 1)` | Unconditional jump to target address |
| 74 | `0x537f32` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x537f32` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x537f32` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x537f32` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x537f32` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x537f32` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 80 | `0x537f32` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x537f38` | **INT_RIGHT** | `(register, 0x4, 1)` | `(stack, 0x3c, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 82 | `0x537f3a` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 83 | `0x537f3c` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 84 | `0x537f3f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer subtraction |
| | | | | | |
| 85 | `0x537f42` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 86 | `0x537f44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x537f4a` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (const, 0x29, 4)` | Integer addition |
| 88 | `0x537f4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 89 | `0x537f4a` | **CAST** | `(unique, 0x1000013e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 90 | `0x537f4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x537f4d` | **CBRANCH** | `` | `(ram, 0x53807d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x537f54` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffe4, 4)` | Integer addition |
| | | | | | |
| 93 | `0x537f5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 94 | `0x537f5a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x537f5a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x537f5a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x537f5a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x537f5a` | **INDIRECT** | `(stack, 0x34, 2)` | `(stack, 0x34, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x537f5a` | **INDIRECT** | `(stack, 0x36, 2)` | `(stack, 0x36, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x537f5a` | **INDIRECT** | `(stack, 0x38, 2)` | `(stack, 0x38, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x537f5a` | **INDIRECT** | `(stack, 0x3a, 1)` | `(stack, 0x3a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x537f5a` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x537f5a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x537f5a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x537f5a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x537f5a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x537f5a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x537f5a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x537f5a` | **INDIRECT** | `(stack, 0x60, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x537f6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 111 | `0x537f6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x537f6e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x60, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 113 | `0x537f71` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(stack, 0x5c, 4), (const, 0x4c, 4)` | Integer addition |
| 114 | `0x537f71` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x537f74` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 116 | `0x537f74` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 117 | `0x537f74` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 118 | `0x537f74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x537f77` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x537f77` | **CBRANCH** | `` | `(ram, 0x537f79, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x537f77` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 122 | `0x537f77` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 123 | `0x537f77` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 124 | `0x537f77` | **BRANCH** | `` | `(ram, 0x537f77, 1)` | Unconditional jump to target address |
| 125 | `0x537f77` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x537f77` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x537f77` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x537f77` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x537f77` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x537f77` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 131 | `0x537f77` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x537f7b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x60, 4), (const, 0x3, 4)` | Bitwise AND |
| 133 | `0x537f7b` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 134 | `0x537f7b` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x537f7e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x537f7e` | **CBRANCH** | `` | `(ram, 0x537f80, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x537f7e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x537f7e` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001b6, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x537f7e` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x537f7e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c6, 4)` | Load value from memory address |
| 141 | `0x537f7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4), (unique, 0x12...` | Store value to memory address |
| 142 | `0x537f7e` | **BRANCH** | `` | `(ram, 0x537f7e, 1)` | Unconditional jump to target address |
| 143 | `0x537f7e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x537f7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x537f7e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x537f7e` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 147 | `0x537f7e` | **COPY** | `(unique, 0x10000112, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 148 | `0x537f7e` | **CAST** | `(unique, 0x100001b6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 149 | `0x537f7e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| 150 | `0x537f7e` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 151 | `0x537f7e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| 152 | `0x537f7e` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 153 | `0x537f7e` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x537f80` | **LOAD** | `(unique, 0x1000014e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x537f80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x537f80` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x537f88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x34, 2)` | Store value to memory address |
| | | | | | |
| 158 | `0x537f8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x537f8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x537f93` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 161 | `0x537f93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x36, 2)` | Store value to memory address |
| 162 | `0x537f93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x537f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x537f97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x537f9e` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 166 | `0x537f9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x3a, 1)` | Store value to memory address |
| 167 | `0x537f9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x537fa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x537fa6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x537fa9` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 171 | `0x537fa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x38, 2)` | Store value to memory address |
| 172 | `0x537fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x537fad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x537fad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x537fb0` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 176 | `0x537fb0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x537fb0` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 178 | `0x537fb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 179 | `0x537fb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x537fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x537fb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x537fb7` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 183 | `0x537fb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x537fb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x537fbc` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 186 | `0x537fbe` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 187 | `0x537fbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 188 | `0x537fbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x537fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x537fc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x537fc8` | **INT_RIGHT** | `(register, 0x0, 1)` | `(stack, 0x3c, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 192 | `0x537fcb` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 193 | `0x537fcb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x537fcb` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| 195 | `0x537fcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x537fd1` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 197 | `0x537fd3` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 198 | `0x537fd3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x537fd3` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| 200 | `0x537fd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 201 | `0x537fd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x537fdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x40, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x537fde` | **CBRANCH** | `` | `(ram, 0x537fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x537fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x537fe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x537fe3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x40, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 207 | `0x537fe3` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 208 | `0x537fe7` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 209 | `0x537fe7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 210 | `0x537fe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x537fea` | **BRANCH** | `` | `(ram, 0x537ff2, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x537fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x537fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x537fef` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 215 | `0x537fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x537fef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x537ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x44, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x537ff8` | **CBRANCH** | `` | `(ram, 0x538006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x537ffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x537ffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x537ffd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x44, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 222 | `0x537ffd` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 223 | `0x538001` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 224 | `0x538001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 225 | `0x538001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x538004` | **BRANCH** | `` | `(ram, 0x53800c, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x538006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x538006` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x538009` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 230 | `0x538009` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 231 | `0x538009` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x538010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x538012` | **CBRANCH** | `` | `(ram, 0x538020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x538014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x538014` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x538017` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x48, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 237 | `0x538017` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 238 | `0x53801b` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 239 | `0x53801b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 240 | `0x53801b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x53801e` | **BRANCH** | `` | `(ram, 0x538026, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x538020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x538020` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x538023` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 245 | `0x538023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x538023` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x53802a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x53802c` | **CBRANCH** | `` | `(ram, 0x53803a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x53802e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x53802e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x538031` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4c, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 252 | `0x538031` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 253 | `0x538035` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 254 | `0x538035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 255 | `0x538035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x538038` | **BRANCH** | `` | `(ram, 0x538040, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x53803a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x53803a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x53803d` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 260 | `0x53803d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 261 | `0x53803d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x538044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x50, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x538046` | **CBRANCH** | `` | `(ram, 0x538054, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x538048` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x538048` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x53804b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x50, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 267 | `0x53804b` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 268 | `0x53804f` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 269 | `0x53804f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 270 | `0x53804f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x538052` | **BRANCH** | `` | `(ram, 0x53805a, 1)` | Unconditional jump to target address |
| | | | | | |
| 272 | `0x538054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x538054` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x538057` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 275 | `0x538057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 276 | `0x538057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x53805a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x53805a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x53805d` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 280 | `0x53805d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 281 | `0x53805d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x538060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x538060` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x538063` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 285 | `0x538063` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x538063` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 287 | `0x538063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 288 | `0x538063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x538066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x538066` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x538069` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 292 | `0x538069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 293 | `0x538069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x53806c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x53806c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x53806f` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 297 | `0x53806f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 298 | `0x53806f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x538072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x538072` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x538075` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 302 | `0x538075` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x538075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x538078` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001ae, 4), (const, 0x29, 4)` | Integer addition |
| 305 | `0x538078` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x538078` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 307 | `0x538078` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 308 | `0x538078` | **CAST** | `(unique, 0x100001ae, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 309 | `0x538078` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x538083` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |