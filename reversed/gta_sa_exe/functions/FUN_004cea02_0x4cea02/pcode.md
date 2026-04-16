# P-code Listing: `FUN_004cea02`

> **Function:** `FUN_004cea02` | **Entry:** `0x4cea02` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f4c0` | `0x72f4c0` | — | [method.md](../FUN_0072f4c0_0x72f4c0/method.md) | No |
| `FUN_004cfb70` | `0x4cfb70` | — | [method.md](../FUN_004cfb70_0x4cfb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cea02` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1 | `0x4cea07` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2 | `0x4cea08` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x4cea0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f4c0, 8), (register, 0x4, 4), (const, 0x40, 4),...` | Direct function call |
| | | | | | |
| 4 | `0x4cea18` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x4cea18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x4cea18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4cea1b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 8 | `0x4cea1b` | **CBRANCH** | `` | `(ram, 0x4cea31, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4cea20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x4cea25` | **CALL** | `` | `(ram, 0x4cfb70, 8)` | Direct function call |
| | | | | | |
| 11 | `0x4cea2d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x4cea2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4cea2e` | **CBRANCH** | `` | `(ram, 0x4cea20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4cea33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |