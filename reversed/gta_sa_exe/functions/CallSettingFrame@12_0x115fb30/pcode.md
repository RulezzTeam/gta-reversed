# P-code Listing: `__CallSettingFrame@12`

> **Function:** `__CallSettingFrame@12` | **Entry:** `0x115fb30` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__NLG_Notify1` | `0x115bdad` | — | [method.md](../NLG_Notify1_0x115bdad/method.md) | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115fb4e` | **CALL** | `(unique, 0x10000048, 4)` | `(ram, 0x115bdad, 8), (stack, 0xc, 4)` | Direct function call |
| 1 | `0x115fb4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x115fb55` | **CALLIND** | `` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 3 | `0x115fb62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x115fb68` | **CBRANCH** | `` | `(ram, 0x115fb6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x115fb6a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x115fb6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x115fb70` | **CALL** | `` | `(ram, 0x115bdad, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x115fb79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |