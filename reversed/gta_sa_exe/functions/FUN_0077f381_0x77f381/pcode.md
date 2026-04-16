# P-code Listing: `FUN_0077f381`

> **Function:** `FUN_0077f381` | **Entry:** `0x77f381` | **Total ops:** 124

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f389` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 1 | `0x77f389` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x77f389` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x77f389` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x77f38d` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000ef, 4), (const, 0x6, 4)` | Integer addition |
| 5 | `0x77f38d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x77f38d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x77f38d` | **CAST** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x77f38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x77f391` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x77f394` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 11 | `0x77f396` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4)` | Load value from memory address |
| 12 | `0x77f396` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x77f396` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x77f396` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x77f39a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x77f39e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 17 | `0x77f3a4` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100000fb, 4), (const, 0xb, 4)` | Signed integer remainder / modulo |
| 18 | `0x77f3a4` | **CAST** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x77f3a6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x77f3a6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x77f3a6` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 22 | `0x77f3a6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x77f3aa` | **BRANCH** | `` | `(ram, 0x77f3d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x77f3ac` | **LOAD** | `(unique, 0x10000103, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 25 | `0x77f3ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x77f3b2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x77f3b5` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x77f3b5` | **COPY** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 29 | `0x77f3b5` | **COPY** | `(unique, 0x100000e3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x77f3b7` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x77f3b7` | **CBRANCH** | `` | `(ram, 0x77f3b9, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 32 | `0x77f3b7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x77f3b7` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 34 | `0x77f3b7` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x77f3b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 36 | `0x77f3b7` | **CBRANCH** | `` | `(ram, 0x77f3b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x77f3b7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x77f3b7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x77f3b7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x77f3b7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x77f3b7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x77f3b7` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x77f3b7` | **COPY** | `(unique, 0x100000cf, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 44 | `0x77f3b7` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x77f3b9` | **CBRANCH** | `` | `(ram, 0x77f3ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x77f3b9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x77f3c0` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x77f3c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x77f3c4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x77f3c4` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 51 | `0x77f3c4` | **COPY** | `(unique, 0x100000d3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x77f3c6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x77f3c6` | **CBRANCH** | `` | `(ram, 0x77f3c8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x77f3c6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x77f3c6` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 56 | `0x77f3c6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x77f3c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 58 | `0x77f3c6` | **CBRANCH** | `` | `(ram, 0x77f3c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x77f3c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x77f3c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x77f3c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x77f3c6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x77f3c6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x77f3c6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x77f3c6` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 66 | `0x77f3c6` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x77f3c8` | **CBRANCH** | `` | `(ram, 0x77f3fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x77f3c8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x77f3cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x77f3d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 71 | `0x77f3d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x77f3d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x77f3d3` | **CBRANCH** | `` | `(ram, 0x77f3ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x77f3d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x28, 4)` | Direct function call |
| | | | | | |
| 75 | `0x77f3dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x77f3df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000010...` | Store value to memory address |
| 77 | `0x77f3df` | **CAST** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x77f3e1` | **CBRANCH** | `` | `(ram, 0x77f400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x77f3e1` | **COPY** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x77f3e7` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 81 | `0x77f3e7` | **COPY** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 82 | `0x77f3e7` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x77f3e8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x77f3e8` | **CBRANCH** | `` | `(ram, 0x77f3ea, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x77f3e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x77f3e8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 87 | `0x77f3e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 88 | `0x77f3e8` | **BRANCH** | `` | `(ram, 0x77f3e8, 1)` | Unconditional jump to target address |
| 89 | `0x77f3e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x77f3e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x77f3e8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x77f3e8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x77f3e8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x77f3e8` | **COPY** | `(unique, 0x100000c7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 95 | `0x77f3e8` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x77f3ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x77f3ef` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x77f3ef` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x77f3f2` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 100 | `0x77f3f2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 101 | `0x77f3f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 102 | `0x77f3f2` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x77f3f2` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x77f3f3` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 105 | `0x77f3f3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 106 | `0x77f3f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 107 | `0x77f3f3` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x77f3f3` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x77f3f4` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 110 | `0x77f3f4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 111 | `0x77f3f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 112 | `0x77f3f4` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x77f3f4` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x77f3f5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 115 | `0x77f3f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| | | | | | |
| 116 | `0x77f3f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x77f3f8` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 118 | `0x77f3f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x77f3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x77f3fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x77f3fe` | **INT_2COMP** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 122 | `0x77f400` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x77f404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_SREM** | Signed integer remainder / modulo |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |