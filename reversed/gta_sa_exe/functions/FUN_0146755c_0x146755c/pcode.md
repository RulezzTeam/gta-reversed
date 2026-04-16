# P-code Listing: `FUN_0146755c`

> **Function:** `FUN_0146755c` | **Entry:** `0x146755c` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146753c` | `0x146753c` | — | [method.md](../FUN_0146753c_0x146753c/method.md) | No |
| `FUN_01467afc` | `0x1467afc` | — | [method.md](../FUN_01467afc_0x1467afc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467566` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146753c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x146756e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x146756e` | **CBRANCH** | `` | `(ram, 0x146757a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1467573` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x208, 4)` | Integer addition |
| | | | | | |
| 4 | `0x1467578` | **BRANCH** | `` | `(ram, 0x146758f, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1467587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467afc, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x146758c` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x146758c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x146758c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x146758f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1467592` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |