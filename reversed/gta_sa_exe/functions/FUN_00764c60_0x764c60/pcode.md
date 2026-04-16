# P-code Listing: `FUN_00764c60`

> **Function:** `FUN_00764c60` | **Entry:** `0x764c60` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007675b5` | `0x7675ee` | — | [method.md](../thunk_FUN_007675b5_0x7675ee/method.md) | No |
| `thunk_FUN_007f1930` | `0x7f1920` | — | [method.md](../thunk_FUN_007f1930_0x7f1920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764c6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x764c6e` | **CBRANCH** | `` | `(ram, 0x764cf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x764c74` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x764c74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x764c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x764c79` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x764c7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x20000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x764c85` | **CBRANCH** | `` | `(ram, 0x764cf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x764c87` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000020, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x764c8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 10 | `0x764c8a` | **SUBPIECE** | `(unique, 0x10000020, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x764c8c` | **CBRANCH** | `` | `(ram, 0x764c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x764c97` | **CALL** | `` | `(ram, 0x7675ee, 8), (stack, 0x4, 4), (unique, 0x1000005f, 4)` | Direct function call |
| 13 | `0x764c97` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x764c97` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x764c97` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x764c97` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x764c97` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x764c97` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x764c97` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x8d7390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x764c9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x764c9e` | **COPY** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4)` | Direct copy/assignment of a value |
| 22 | `0x764c9e` | **COPY** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4)` | Direct copy/assignment of a value |
| 23 | `0x764c9e` | **COPY** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4)` | Direct copy/assignment of a value |
| 24 | `0x764c9e` | **COPY** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4)` | Direct copy/assignment of a value |
| 25 | `0x764c9e` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 26 | `0x764c9e` | **COPY** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x764ca4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c7c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x764ca6` | **CBRANCH** | `` | `(ram, 0x764ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x764cae` | **CALL** | `` | `(ram, 0x7f1920, 8), (unique, 0x10000063, 4), (ram, 0xc94c...` | Direct function call |
| 30 | `0x764cae` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x764cae` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x764cae` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x764cae` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x764cae` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x764cae` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x764cae` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x8d7450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x764cbb` | **COPY** | `(ram, 0x8d745c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x764cc5` | **COPY** | `(ram, 0x8d746c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x764ccf` | **COPY** | `(ram, 0x8d747c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x764cd9` | **COPY** | `(ram, 0x8d748c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x764ce3` | **PTRSUB** | `(ram, 0xc94c7c, 4)` | `(const, 0x0, 4), (const, 0x8d7450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x764ce8` | **MULTIEQUAL** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (ram, 0x8d745c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x764ce8` | **MULTIEQUAL** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (ram, 0x8d746c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x764ce8` | **MULTIEQUAL** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (ram, 0x8d747c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x764ce8` | **MULTIEQUAL** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (ram, 0x8d748c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x764ce8` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x764ce8` | **MULTIEQUAL** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (ram, 0xc94c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x764ced` | **CALL** | `` | `(ram, 0x7675ee, 8), (stack, 0x4, 4), (ram, 0xc94c7c, 4)` | Direct function call |
| 49 | `0x764ced` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x764ced` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x764ced` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x764ced` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x764ced` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x764ced` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x764cf4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x764cf4` | **COPY** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4)` | Direct copy/assignment of a value |
| 57 | `0x764cf4` | **COPY** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4)` | Direct copy/assignment of a value |
| 58 | `0x764cf4` | **COPY** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4)` | Direct copy/assignment of a value |
| 59 | `0x764cf4` | **COPY** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4)` | Direct copy/assignment of a value |
| 60 | `0x764cf4` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 61 | `0x764cf4` | **COPY** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x764cf9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x764cfe` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8753d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x764d03` | **COPY** | `(unique, 0x1000007f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 65 | `0x764d03` | **COPY** | `(unique, 0x10000087, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x764d05` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x764d05` | **CBRANCH** | `` | `(ram, 0x764d07, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x764d05` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x764d05` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 70 | `0x764d05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 71 | `0x764d05` | **BRANCH** | `` | `(ram, 0x764d05, 1)` | Unconditional jump to target address |
| 72 | `0x764d05` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x764d05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x764d05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x764d05` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x764d05` | **MULTIEQUAL** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (ram, 0x8d745c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x764d05` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x764d05` | **MULTIEQUAL** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (ram, 0x8d746c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x764d05` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x764d05` | **MULTIEQUAL** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (ram, 0x8d747c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x764d05` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x764d05` | **MULTIEQUAL** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (ram, 0x8d748c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x764d05` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x764d05` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x764d05` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x764d05` | **MULTIEQUAL** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (ram, 0xc94c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x764d05` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x764d05` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x764d05` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 90 | `0x764d05` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x764d08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x764d08` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x764d08` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x764d08` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x764d08` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x764d08` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x764d08` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x764d08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x764d0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x764d0b` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x764d0b` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x764d0b` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x764d0b` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x764d0b` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x764d0b` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x764d0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x764d0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x764d0e` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x764d0e` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x764d0e` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x764d0e` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x764d0e` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x764d0e` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x764d0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x764d11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 116 | `0x764d11` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x764d11` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x764d11` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x764d11` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x764d11` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x764d11` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x764d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x764d1a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x764d1a` | **COPY** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4)` | Direct copy/assignment of a value |
| 125 | `0x764d1a` | **COPY** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4)` | Direct copy/assignment of a value |
| 126 | `0x764d1a` | **COPY** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4)` | Direct copy/assignment of a value |
| 127 | `0x764d1a` | **COPY** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4)` | Direct copy/assignment of a value |
| 128 | `0x764d1a` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 129 | `0x764d1a` | **COPY** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |