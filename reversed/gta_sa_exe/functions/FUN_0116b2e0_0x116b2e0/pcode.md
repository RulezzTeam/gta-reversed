# P-code Listing: `FUN_0116b2e0`

> **Function:** `FUN_0116b2e0` | **Entry:** `0x116b2e0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0116b050` | `0x116b050` | — | [method.md](../FUN_0116b050_0x116b050/method.md) | No |
| `FUN_0116b290` | `0x116b290` | — | [method.md](../FUN_0116b290_0x116b290/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116b2ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116b050, 8)` | Direct function call |
| | | | | | |
| 1 | `0x116b2fa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 2 | `0x116b2fa` | **CBRANCH** | `` | `(ram, 0x116b302, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x116b2fa` | **COPY** | `(unique, 0x1000002b, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x116b2ff` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x116b302` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x116b30f` | **CALL** | `` | `(ram, 0x116b290, 8), (const, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 7 | `0x116b317` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |