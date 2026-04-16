# P-code Listing: `FUN_00cbfda0`

> **Function:** `FUN_00cbfda0` | **Entry:** `0xcbfda0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `FUN_00cbef80` | `0xcbef80` | — | [method.md](../FUN_00cbef80_0xcbef80/method.md) | No |
| `?` | `(ram, 0x1301344, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbfdac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0xcbfdac` | **INDIRECT** | `(ram, 0x1301344, 4)` | `(ram, 0x1301344, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0xcbfdb4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0xcbfdb6` | **CBRANCH** | `` | `(ram, 0xcbfdde, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcbfdd6` | **CALL** | `` | `(ram, 0xcbef80, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0xcbfdd6` | **INDIRECT** | `(ram, 0x1301344, 4)` | `(ram, 0x1301344, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcbfdde` | **MULTIEQUAL** | `(ram, 0x1301344, 4)` | `(ram, 0x1301344, 4), (ram, 0x1301344, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0xcbfde2` | **CALLIND** | `` | `(ram, 0x1301344, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 8 | `0xcbfde2` | **INDIRECT** | `(ram, 0x1301344, 4)` | `(ram, 0x1301344, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xcbfdec` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 10 | `0xcbfdec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0xcbfdec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0xcbfdf5` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 13 | `0xcbfdf5` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 14 | `0xcbfdf5` | **COPY** | `(ram, 0x1301344, 4)` | `(ram, 0x1301344, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |