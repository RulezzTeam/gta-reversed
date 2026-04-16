# P-code Listing: `FUN_0145c47c`

> **Function:** `FUN_0145c47c` | **Entry:** `0x145c47c` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145c1ec` | `0x145c1ec` | — | [method.md](../FUN_0145c1ec_0x145c1ec/method.md) | No |
| `FUN_0145c42c` | `0x145c42c` | — | [method.md](../FUN_0145c42c_0x145c42c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145c488` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c1ec, 8)` | Direct function call |
| | | | | | |
| 1 | `0x145c496` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 2 | `0x145c496` | **CBRANCH** | `` | `(ram, 0x145c49e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x145c496` | **COPY** | `(unique, 0x1000002b, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x145c49b` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x145c49e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x145c4ab` | **CALL** | `` | `(ram, 0x145c42c, 8), (const, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 7 | `0x145c4b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |