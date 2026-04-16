# P-code Listing: `thunk_FUN_01565690`

> **Function:** `thunk_FUN_01565690` | **Entry:** `0x44de00` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044db60` | `0x44db60` | — | [method.md](../FUN_0044db60_0x44db60/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156569d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15656a2` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x15656a2` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x96efcf, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x15656a2` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 4 | `0x15656a2` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| 5 | `0x15656a2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x15656a7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x15656a7` | **CBRANCH** | `` | `(ram, 0x15656a9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x15656a7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x15656a7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x15656a7` | **BRANCH** | `` | `(ram, 0x15656a7, 1)` | Unconditional jump to target address |
| 11 | `0x15656a7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x15656a7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x15656a7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x15656a7` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x15656c4` | **CALL** | `` | `(ram, 0x44db60, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 16 | `0x15656c9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x15656cb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x96efd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x15656d0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x15656d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x15656d0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x15656d2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x63a7, 4)` | Integer addition |
| | | | | | |
| 22 | `0x15656d8` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Integer addition |
| 23 | `0x15656d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x15656d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x15656d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x15656d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x15656d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x15656dc` | **CBRANCH** | `` | `(ram, 0x15656e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x15656e1` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 30 | `0x15656e9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x15656ea` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 32 | `0x15656f0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 33 | `0x15656f0` | **CBRANCH** | `` | `(ram, 0x15656d8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x15656f2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 35 | `0x15656f5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x15656fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x96f010, 4)` | Signed integer less-than (<) |
| 37 | `0x15656fc` | **CBRANCH** | `` | `(ram, 0x15656d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1565702` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |