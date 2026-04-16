# P-code Listing: `FUN_004c6b70`

> **Function:** `FUN_004c6b70` | **Entry:** `0x4c6b70` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6b75` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x4c6b75` | **CAST** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4c6b7e` | **CALL** | `(unique, 0x10000070, 4)` | `(ram, 0x538900, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 3 | `0x4c6b7e` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c6b7e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4c6b87` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x10000074, 4)` | Signed integer less-than (<) |
| 6 | `0x4c6b87` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c6b8f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4), (const, 0x1b, 4)` | Integer addition |
| 8 | `0x4c6b8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4), (unique, 0x19...` | Store value to memory address |
| 9 | `0x4c6b8f` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x4c6b8f` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4c6b92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0xa08c, 4)` | Direct function call |
| | | | | | |
| 12 | `0x4c6b9b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2823, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4c6ba0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x4c6ba0` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4c6ba2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4c6ba2` | **CBRANCH** | `` | `(ram, 0x4c6ba4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c6ba2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x4c6ba2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4c6ba2` | **BRANCH** | `` | `(ram, 0x4c6ba2, 1)` | Unconditional jump to target address |
| 20 | `0x4c6ba2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4c6ba2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4c6ba2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4c6ba2` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4c6ba4` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (const, 0x1b, 4)` | Integer addition |
| 25 | `0x4c6ba4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4c6ba4` | **CAST** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x4c6ba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4c6baa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4c6bac` | **CBRANCH** | `` | `(ram, 0x4c6bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4c6bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x4c6bb7` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| | | | | | |
| 32 | `0x4c6bbd` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 33 | `0x4c6bc5` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (const, 0x1b, 4)` | Integer addition |
| 34 | `0x4c6bc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4c6bc5` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 36 | `0x4c6bc5` | **CAST** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 37 | `0x4c6bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4c6bcb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |