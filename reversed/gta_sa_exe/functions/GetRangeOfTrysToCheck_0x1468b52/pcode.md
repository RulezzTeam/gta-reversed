# P-code Listing: `_GetRangeOfTrysToCheck`

> **Function:** `_GetRangeOfTrysToCheck` | **Entry:** `0x1468b52` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x146c37f` | — | [method.md](../inconsistency_0x146c37f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| TryBlockMapEntry * | TryBlockMapEntry | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1468b56` | **INT_SLESS** | `(unique, 0x1000009f, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000ac, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x1468b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1468b60` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1468b63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1468b63` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1468b6e` | **CBRANCH** | `` | `(ram, 0x1468ba8, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 6 | `0x1468b6e` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000067, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1468b6e` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1468b6e` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1468b6e` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (unique, 0x100000ac, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1468b6e` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 11 | `0x1468b6e` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000bc, 4)` | Direct copy/assignment of a value |
| 12 | `0x1468b6e` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1468b70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1468b73` | **CBRANCH** | `` | `(ram, 0x1468b7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1468b75` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| | | | | | |
| 16 | `0x1468b7d` | **INT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x1468b84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1468b84` | **PTRADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000067, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 19 | `0x1468b84` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1468b87` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 21 | `0x1468b87` | **CBRANCH** | `` | `(ram, 0x1468b8e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1468b89` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x1468b89` | **PTRADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (unique, 0x10000067, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 24 | `0x1468b89` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1468b8c` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 26 | `0x1468b8c` | **CBRANCH** | `` | `(ram, 0x1468b93, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1468b8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000067, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1468b91` | **CBRANCH** | `` | `(ram, 0x1468b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x1468b91` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 30 | `0x1468b91` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1468b96` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 32 | `0x1468b9c` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000067, 4)` | Direct copy/assignment of a value |
| 33 | `0x1468b9c` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1468bab` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x1468bac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000008f, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x1468bb1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100000a8, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x1468bb3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x1468bb3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x1468bb6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0xa300, 4), (unique, 0x100000a8, 4)` | Unsigned integer less-than (<) |
| 40 | `0x1468bb6` | **CBRANCH** | `` | `(ram, 0x1468bbc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1468bba` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100000a8, 4), (unique, 0x1000008f, 4)` | Unsigned integer less-than (<) |
| 42 | `0x1468bba` | **CBRANCH** | `` | `(ram, 0x1468bc1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1468bbc` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| | | | | | |
| 44 | `0x1468bc6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 45 | `0x1468bc6` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000008f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x1468bcb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |