# P-code Listing: `FUN_011376d0`

> **Function:** `FUN_011376d0` | **Entry:** `0x11376d0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011376b0` | `0x11376b0` | — | [method.md](../FUN_011376b0_0x11376b0/method.md) | No |
| `FUN_01097460` | `0x1097460` | — | [method.md](../FUN_01097460_0x1097460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11376da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11376b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x11376e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x11376e2` | **CBRANCH** | `` | `(ram, 0x11376ee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x11376e7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x208, 4)` | Integer addition |
| | | | | | |
| 4 | `0x11376ec` | **BRANCH** | `` | `(ram, 0x1137703, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x11376fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1097460, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x1137700` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x1137700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x1137700` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1137703` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1137706` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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