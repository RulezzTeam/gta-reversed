# P-code Listing: `FUN_00774602`

> **Function:** `FUN_00774602` | **Entry:** `0x774602` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00774602` | `0x774602` | — | [method.md](../FUN_00774602_0x774602/method.md) | No |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77460a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x77460a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (unique, 0x17200, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x77460c` | **CBRANCH** | `` | `(ram, 0x77464c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x77460e` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x77460e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x77460e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x774611` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x774614` | **CBRANCH** | `` | `(ram, 0x774629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x774616` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x774616` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x774616` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x77461b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x774602, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x774620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x774622` | **CBRANCH** | `` | `(ram, 0x774671, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x774624` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x774624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x774624` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x774627` | **BRANCH** | `` | `(ram, 0x77460a, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x774629` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x77462c` | **CBRANCH** | `` | `(ram, 0x774647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x77462f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x774630` | **CBRANCH** | `` | `(ram, 0x77463d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x774632` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x774633` | **CBRANCH** | `` | `(ram, 0x774665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x774636` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x774637` | **CBRANCH** | `` | `(ram, 0x774642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x77463a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x77463b` | **CBRANCH** | `` | `(ram, 0x774651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x77463d` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x77463d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x77463d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x774640` | **BRANCH** | `` | `(ram, 0x77460a, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x774642` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 33 | `0x774642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x774642` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x774645` | **BRANCH** | `` | `(ram, 0x77460a, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x774647` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x774647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x774647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x77464a` | **BRANCH** | `` | `(ram, 0x77460a, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x77465b` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 41 | `0x774665` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x774665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x774665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x774668` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 45 | `0x77466a` | **CBRANCH** | `` | `(ram, 0x774671, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x77466f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 47 | `0x77466f` | **CBRANCH** | `` | `(ram, 0x77464c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x774673` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x774673` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x774673` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x774673` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x774673` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x774675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x774675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x774675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x774675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x774675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |