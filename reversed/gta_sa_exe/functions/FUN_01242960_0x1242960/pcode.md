# P-code Listing: `FUN_01242960`

> **Function:** `FUN_01242960` | **Entry:** `0x1242960` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012428e0` | `0x12428e0` | — | [method.md](../FUN_012428e0_0x12428e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_012907c0` | `0x12907c0` | — | [method.md](../FUN_012907c0_0x12907c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x124296a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12428e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1242972` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1242974` | **CBRANCH** | `` | `(ram, 0x124298c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x124297e` | **LOAD** | `(unique, 0x1000003b, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 4 | `0x124297e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1242983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 6 | `0x1242983` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000037, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x1242983` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x154c9d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1242985` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8c8301be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x124298a` | **BRANCH** | `` | `(ram, 0x12429a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x12429a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12907c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 11 | `0x12429a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x12429a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |