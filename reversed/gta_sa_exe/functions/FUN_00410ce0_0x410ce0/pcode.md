# P-code Listing: `FUN_00410ce0`

> **Function:** `FUN_00410ce0` | **Entry:** `0x410ce0` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf50` | `0x4104e0` | — | [method.md](../thunk_FUN_0156cf50_0x4104e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410cf0` | **CALL** | `` | `(ram, 0x4104e0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x410cf0` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x410cfd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x410d02` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x410d09` | **COPY** | `(unique, 0x1000011f, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x410d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x410d10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000011f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x410d10` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x410d10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x410d10` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x410d10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x410d13` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x410d13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x410d13` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 14 | `0x410d13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x410d13` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x410d17` | **CBRANCH** | `` | `(ram, 0x410db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x410d17` | **COPY** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x410d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x410d1f` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 20 | `0x410d1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x410d1f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x410d21` | **CBRANCH** | `` | `(ram, 0x410db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x410d21` | **COPY** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x410d27` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000137, 4), (const, 0x29, 4)` | Integer addition |
| 25 | `0x410d27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x410d27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x410d27` | **CAST** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 28 | `0x410d27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x410d2a` | **CBRANCH** | `` | `(ram, 0x410db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x410d2a` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x410d30` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000013f, 4), (const, 0x29, 4)` | Integer addition |
| 32 | `0x410d30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x410d30` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x410d30` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 35 | `0x410d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x410d33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x410d35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x410d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x410d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x410d3a` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (const, 0xc2dc0000, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x410d46` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005e, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 42 | `0x410d4d` | **CBRANCH** | `` | `(ram, 0x410db0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x410d4d` | **COPY** | `(unique, 0x1000011b, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x410d4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x410d4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x410d52` | **FLOAT_SUB** | `(unique, 0x1000004a, 4)` | `(unique, 0xa900, 4), (const, 0x42dc0000, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x410d5e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000004a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x410d61` | **CBRANCH** | `` | `(ram, 0x410db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x410d63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x410d63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x410d66` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (const, 0xc2dc0000, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x410d72` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000076, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 53 | `0x410d75` | **CBRANCH** | `` | `(ram, 0x410db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x410d77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x410d77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x410d7a` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (const, 0x42dc0000, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x410d80` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x1000008e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x410d89` | **CBRANCH** | `` | `(ram, 0x410db2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x410d8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000147, 4)` | Load value from memory address |
| 60 | `0x410d8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x410d8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x410d8b` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x410d8e` | **CBRANCH** | `` | `(ram, 0x410db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x410d96` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 65 | `0x410d96` | **CBRANCH** | `` | `(ram, 0x410ded, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x410da0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| 67 | `0x410da0` | **COPY** | `(unique, 0x1000012b, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x410da3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x410da3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x410da3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x410da3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000012b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x410da3` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x410da3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x410da6` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 75 | `0x410da6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 76 | `0x410da6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 77 | `0x410da6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x410da6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x410daa` | **CBRANCH** | `` | `(ram, 0x410dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x410dac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x410dae` | **BRANCH** | `` | `(ram, 0x410dd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x410db7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 83 | `0x410db7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x410db7` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x410dba` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 86 | `0x410dc1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2bd3, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 87 | `0x410dc1` | **CBRANCH** | `` | `(ram, 0x410d10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x410dc9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x410dcf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x410dcf` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x410dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x410dd2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 93 | `0x410dd4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x410dd4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x410dd5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| | | | | | |
| 96 | `0x410dd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x410dda` | **CBRANCH** | `` | `(ram, 0x410de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x410dda` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x410ddc` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Integer addition |
| 100 | `0x410ddc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x410ddc` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x410ddc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x410ddf` | **COPY** | `(unique, 0x10000127, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x410de5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000127, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x410de5` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x410deb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x2bd4, 4)` | Signed integer less-than (<) |
| 107 | `0x410deb` | **CBRANCH** | `` | `(ram, 0x410da3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x410ded` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x410def` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x410df5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x410df5` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |