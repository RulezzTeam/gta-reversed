# P-code Listing: `FUN_007c8980`

> **Function:** `FUN_007c8980` | **Entry:** `0x7c8980` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007cb2b0` | `0x7cb2b0` | — | [method.md](../FUN_007cb2b0_0x7cb2b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8985` | **INT_AND** | `(unique, 0xad400, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x7c8985` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7c8987` | **COPY** | `(register, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7c898c` | **CBRANCH** | `` | `(ram, 0x7c899e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7c898e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cb2b0, 8)` | Direct function call |
| 5 | `0x7c898e` | **INDIRECT** | `(ram, 0xc978c4, 4)` | `(ram, 0xc978c4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x7c8993` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7c899e` | **MULTIEQUAL** | `(ram, 0xc978c4, 4)` | `(ram, 0xc978c4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7c899e` | **MULTIEQUAL** | `(register, 0x18, 1)` | `(register, 0x18, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7c899e` | **COPY** | `(register, 0x0, 1)` | `(register, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7c89a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 11 | `0x7c89a1` | **COPY** | `(ram, 0xc978c4, 4)` | `(ram, 0xc978c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |