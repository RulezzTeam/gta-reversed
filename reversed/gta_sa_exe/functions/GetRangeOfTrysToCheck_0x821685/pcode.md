# P-code Listing: `_GetRangeOfTrysToCheck`

> **Function:** `_GetRangeOfTrysToCheck` | **Entry:** `0x821685` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x827adf` | — | [method.md](../inconsistency_0x827adf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| int | int | — |
| uint * | uint | — |
| TryBlockMapEntry * | TryBlockMapEntry | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821689` | **INT_SLESS** | `(unique, 0x1000009f, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000ac, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x821693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x821693` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x821696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x821696` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x8216a1` | **CBRANCH** | `` | `(ram, 0x8216db, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 6 | `0x8216a1` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000067, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x8216a1` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x8216a1` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x8216a1` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (unique, 0x100000ac, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x8216a1` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 11 | `0x8216a1` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000bc, 4)` | Direct copy/assignment of a value |
| 12 | `0x8216a1` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x8216a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x8216a6` | **CBRANCH** | `` | `(ram, 0x8216ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x8216a8` | **CALL** | `` | `(ram, 0x827adf, 8)` | Direct function call |
| | | | | | |
| 16 | `0x8216b0` | **INT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x8216b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x8216b7` | **PTRADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000067, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 19 | `0x8216b7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x8216ba` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 21 | `0x8216ba` | **CBRANCH** | `` | `(ram, 0x8216c1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x8216bc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x8216bc` | **PTRADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (unique, 0x10000067, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 24 | `0x8216bc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x8216bf` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 26 | `0x8216bf` | **CBRANCH** | `` | `(ram, 0x8216c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x8216c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000067, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x8216c4` | **CBRANCH** | `` | `(ram, 0x8216d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x8216c4` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 30 | `0x8216c4` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x8216c9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 32 | `0x8216cf` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000067, 4)` | Direct copy/assignment of a value |
| 33 | `0x8216cf` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x8216de` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x8216df` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000008f, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x8216e4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100000a8, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x8216e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x8216e6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x8216e9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0xa300, 4), (unique, 0x100000a8, 4)` | Unsigned integer less-than (<) |
| 40 | `0x8216e9` | **CBRANCH** | `` | `(ram, 0x8216ef, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x8216ed` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100000a8, 4), (unique, 0x1000008f, 4)` | Unsigned integer less-than (<) |
| 42 | `0x8216ed` | **CBRANCH** | `` | `(ram, 0x8216f4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x8216ef` | **CALL** | `` | `(ram, 0x827adf, 8)` | Direct function call |
| | | | | | |
| 44 | `0x8216f9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 45 | `0x8216f9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000008f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x8216fe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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