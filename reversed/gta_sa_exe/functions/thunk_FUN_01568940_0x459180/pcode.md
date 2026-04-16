# P-code Listing: `thunk_FUN_01568940`

> **Function:** `thunk_FUN_01568940` | **Entry:** `0x459180` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00458a80` | `0x458a80` | — | [method.md](../FUN_00458a80_0x458a80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1568940` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x1568940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1568940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1568943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1568946` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5 | `0x1568949` | **CBRANCH** | `` | `(ram, 0x156895a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156894b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x156894e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x1568955` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x1568955` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1568958` | **BRANCH** | `` | `(ram, 0x1568962, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x156895a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 12 | `0x156895f` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x156895f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1568962` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1568962` | **MULTIEQUAL** | `(unique, 0x10000025, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1568962` | **MULTIEQUAL** | `(unique, 0x10000029, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1568966` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000025, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x1568966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x1568966` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1568969` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x1568976` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000029, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x1568976` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x1568976` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x156897c` | **CALL** | `` | `(ram, 0x458a80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 25 | `0x1568985` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |