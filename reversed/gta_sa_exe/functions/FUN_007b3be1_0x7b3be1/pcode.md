# P-code Listing: `FUN_007b3be1`

> **Function:** `FUN_007b3be1` | **Entry:** `0x7b3be1` | **Total ops:** 136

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
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_007b25ab` | `0x7b25ab` | — | [method.md](../FUN_007b25ab_0x7b25ab/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3be4` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x7b3be4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7b3be4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7b3be4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7b3be4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7b3be9` | **CBRANCH** | `` | `(ram, 0x7b3cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7b3bef` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 7 | `0x7b3bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x7b3bef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7b3bef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7b3bf6` | **CBRANCH** | `` | `(ram, 0x7b3cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7b3bfc` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 12 | `0x7b3bfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7b3bfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7b3c02` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 15 | `0x7b3c02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x7b3c02` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x7b3c02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7b3c08` | **CBRANCH** | `` | `(ram, 0x7b3c65, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7b3c0d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x7b3c11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x7b3c18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x7b3c1b` | **CBRANCH** | `` | `(ram, 0x7b3c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7b3c27` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 24 | `0x7b3c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x7b3c27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b3c30` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x7b3c34` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 28 | `0x7b3c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7b3c34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7b3c3d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100000b3, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7b3c3d` | **CAST** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7b3c40` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 33 | `0x7b3c40` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7b3c42` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x7b3c42` | **CBRANCH** | `` | `(ram, 0x7b3c44, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7b3c42` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x7b3c42` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 38 | `0x7b3c42` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 39 | `0x7b3c42` | **BRANCH** | `` | `(ram, 0x7b3c42, 1)` | Unconditional jump to target address |
| 40 | `0x7b3c42` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7b3c42` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7b3c42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7b3c42` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7b3c42` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7b3c42` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 46 | `0x7b3c42` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7b3c46` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x7b3c46` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 49 | `0x7b3c46` | **COPY** | `(unique, 0x1000008b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7b3c49` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x7b3c49` | **CBRANCH** | `` | `(ram, 0x7b3c4b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7b3c49` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x7b3c49` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x7b3c49` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x7b3c49` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 56 | `0x7b3c49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4), (unique, 0x12...` | Store value to memory address |
| 57 | `0x7b3c49` | **BRANCH** | `` | `(ram, 0x7b3c49, 1)` | Unconditional jump to target address |
| 58 | `0x7b3c49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7b3c49` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7b3c49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7b3c49` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 62 | `0x7b3c49` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 63 | `0x7b3c49` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 64 | `0x7b3c49` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| 65 | `0x7b3c49` | **CAST** | `(unique, 0x100000bf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 66 | `0x7b3c49` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| 67 | `0x7b3c49` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 68 | `0x7b3c49` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7b3c4b` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 70 | `0x7b3c4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x7b3c4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7b3c51` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 73 | `0x7b3c51` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 74 | `0x7b3c65` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 75 | `0x7b3c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x7b3c65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7b3c6b` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 78 | `0x7b3c6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x7b3c6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7b3c71` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 81 | `0x7b3c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x7b3c71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7b3c7a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| 84 | `0x7b3c7a` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 85 | `0x7b3c7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 86 | `0x7b3c7a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7b3c7d` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 88 | `0x7b3c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x7b3c7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7b3c83` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 91 | `0x7b3c83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x7b3c83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7b3c89` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 94 | `0x7b3c89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x7b3c89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7b3c8f` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 97 | `0x7b3c95` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x7b3c95` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| 99 | `0x7b3c95` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 100 | `0x7b3c95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 101 | `0x7b3c95` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7b3c99` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7b3c9b` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 104 | `0x7b3c9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x7b3c9b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7b3c9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7b3ca1` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 108 | `0x7b3ca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x7b3ca1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7b3caa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 111 | `0x7b3caa` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 112 | `0x7b3cad` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 113 | `0x7b3cad` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 114 | `0x7b3cad` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 115 | `0x7b3cad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 116 | `0x7b3cad` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7b3cb2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 118 | `0x7b3cb3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 119 | `0x7b3cb6` | **CBRANCH** | `` | `(ram, 0x7b3c9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7b3cb8` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 121 | `0x7b3cb8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x7b3cb8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 123 | `0x7b3cb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 124 | `0x7b3cb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7b3cbe` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 126 | `0x7b3cbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x7b3cbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7b3cca` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 129 | `0x7b3cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 130 | `0x7b3cca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7b3cd0` | **CALL** | `` | `(ram, 0x7b25ab, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 132 | `0x7b3cd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x7b3cd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7b3cd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 135 | `0x7b3cd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |