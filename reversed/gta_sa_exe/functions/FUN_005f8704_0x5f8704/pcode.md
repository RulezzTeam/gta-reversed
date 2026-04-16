# P-code Listing: `FUN_005f8704`

> **Function:** `FUN_005f8704` | **Entry:** `0x5f8704` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f76c0` | `0x5f76c0` | — | [method.md](../FUN_005f76c0_0x5f76c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f8707` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f76c0, 8), (register, 0x14, 4), (register, 0x1c,...` | Direct function call |
| | | | | | |
| 1 | `0x5f870c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5f870e` | **CBRANCH** | `` | `(ram, 0x5f8745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5f8710` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 4 | `0x5f8718` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f76c0, 8), (register, 0x14, 4), (register, 0x1c,...` | Direct function call |
| | | | | | |
| 5 | `0x5f871f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5f8721` | **CBRANCH** | `` | `(ram, 0x5f8743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5f8723` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xac, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5f872e` | **CALL** | `` | `(ram, 0x5f76c0, 8), (register, 0x14, 4), (register, 0x1c,...` | Direct function call |
| | | | | | |
| 9 | `0x5f8733` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x1ec, 4)` | Integer addition |
| | | | | | |
| 10 | `0x5f873e` | **CALL** | `` | `(ram, 0x5f76c0, 8), (register, 0x14, 4), (register, 0x1c,...` | Direct function call |
| | | | | | |
| 11 | `0x5f8745` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5f8749` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |