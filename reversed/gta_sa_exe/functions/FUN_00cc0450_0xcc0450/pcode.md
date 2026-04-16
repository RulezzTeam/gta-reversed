# P-code Listing: `FUN_00cc0450`

> **Function:** `FUN_00cc0450` | **Entry:** `0xcc0450` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301848, 4)` | — | — | Yes |
| `FUN_00cc3df0` | `0xcc3df0` | — | [method.md](../FUN_00cc3df0_0xcc3df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc045c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301848, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcc045c` | **INDIRECT** | `(ram, 0x1301848, 4)` | `(ram, 0x1301848, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0xcc0465` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0xcc0469` | **CBRANCH** | `` | `(ram, 0xcc0477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc046f` | **CALL** | `` | `(ram, 0xcc3df0, 8), (register, 0x0, 4)` | Direct function call |
| 5 | `0xcc046f` | **INDIRECT** | `(ram, 0x1301848, 4)` | `(ram, 0x1301848, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcc0477` | **MULTIEQUAL** | `(ram, 0x1301848, 4)` | `(ram, 0x1301848, 4), (ram, 0x1301848, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0xcc0478` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 8 | `0xcc0478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0xcc0478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xcc0481` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 11 | `0xcc0481` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 12 | `0xcc0481` | **COPY** | `(ram, 0x1301848, 4)` | `(ram, 0x1301848, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |