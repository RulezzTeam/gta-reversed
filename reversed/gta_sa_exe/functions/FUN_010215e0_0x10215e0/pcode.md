# P-code Listing: `FUN_010215e0`

> **Function:** `FUN_010215e0` | **Entry:** `0x10215e0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01021620` | `0x1021620` | — | [method.md](../FUN_01021620_0x1021620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10215e9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10215f0` | **BRANCH** | `` | `(ram, 0x10215fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x10215f5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x10215fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x10215ff` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 5 | `0x10215ff` | **CBRANCH** | `` | `(ram, 0x102160f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1021608` | **CALL** | `` | `(ram, 0x1021620, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1021612` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |