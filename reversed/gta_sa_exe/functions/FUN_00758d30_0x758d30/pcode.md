# P-code Listing: `FUN_00758d30`

> **Function:** `FUN_00758d30` | **Entry:** `0x758d30` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0x8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758d37` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x758d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x758d37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x758d3c` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x758d3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x758d3c` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x758d3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x758d41` | **INT_EQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x758d43` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x758d43` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 10 | `0x758d47` | **CBRANCH** | `` | `(ram, 0x758d63, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 11 | `0x758d47` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x758d47` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x758d50` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x1000002f, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x758d51` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x1000002b, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| | | | | | |
| 15 | `0x758d58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x758d5a` | **CBRANCH** | `` | `(ram, 0x758d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x758d5c` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000002b, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 18 | `0x758d65` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 19 | `0x758d65` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x758d69` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x758d69` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |