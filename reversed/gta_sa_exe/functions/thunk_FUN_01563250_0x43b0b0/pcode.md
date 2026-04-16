# P-code Listing: `thunk_FUN_01563250`

> **Function:** `thunk_FUN_01563250` | **Entry:** `0x43b0b0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0043ac40` | `0x43ac40` | — | [method.md](../FUN_0043ac40_0x43ac40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563256` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9691e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x156325b` | **BRANCH** | `` | `(ram, 0x1563260, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x1563260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x1563260` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x1563260` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x1563262` | **CBRANCH** | `` | `(ram, 0x156327c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1563264` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x156326d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000026, 4), (const, 0x969368, 4)` | Signed integer less-than (<) |
| 8 | `0x156326d` | **CBRANCH** | `` | `(ram, 0x1563260, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 9 | `0x156326d` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1563276` | **CALL** | `` | `(ram, 0x43ac40, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 11 | `0x156327b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x156328a` | **CALL** | `` | `(ram, 0x43ac40, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 13 | `0x156328f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |