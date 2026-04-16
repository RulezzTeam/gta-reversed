# P-code Listing: `FUN_01169680`

> **Function:** `FUN_01169680` | **Entry:** `0x1169680` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108a710` | `0x108a710` | — | [method.md](../FUN_0108a710_0x108a710/method.md) | No |
| `FUN_0108a750` | `0x108a750` | — | [method.md](../FUN_0108a750_0x108a750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1169694` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a710, 8)` | Direct function call |
| | | | | | |
| 1 | `0x116969c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x116969c` | **CBRANCH** | `` | `(ram, 0x11696a2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x116969e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11696a0` | **BRANCH** | `` | `(ram, 0x11696ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x11696b3` | **CALL** | `(unique, 0x10000022, 4)` | `(ram, 0x108a750, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x11696b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x11696b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x11696ba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x11696bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |