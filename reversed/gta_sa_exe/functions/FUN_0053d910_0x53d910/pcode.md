# P-code Listing: `FUN_0053d910`

> **Function:** `FUN_0053d910` | **Entry:** `0x53d910` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053bb80` | `0x53bb80` | — | [method.md](../FUN_0053bb80_0x53bb80/method.md) | No |
| `FUN_007f9d50` | `0x7f9d50` | — | [method.md](../FUN_007f9d50_0x7f9d50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006195e0` | `0x6195e0` | — | [method.md](../FUN_006195e0_0x6195e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d910` | **CALL** | `` | `(ram, 0x53bb80, 8)` | Direct function call |
| 1 | `0x53d910` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x53d91a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x53d91c` | **CBRANCH** | `` | `(ram, 0x53d93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x53d91e` | **CALL** | `(unique, 0x10000036, 4)` | `(ram, 0x7f9d50, 8)` | Direct function call |
| 5 | `0x53d91e` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x53d91e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x53d923` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x53d925` | **CBRANCH** | `` | `(ram, 0x53d936, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x53d927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x53d933` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 11 | `0x53d933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x53d933` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 13 | `0x53d933` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53d933` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xc8d4c8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x53d933` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x53d936` | **COPY** | `(ram, 0xc920c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x53d93d` | **CALL** | `` | `(ram, 0x6195e0, 8)` | Direct function call |
| 18 | `0x53d93d` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x53d93d` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53d93d` | **COPY** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1)` | Direct copy/assignment of a value |
| 21 | `0x53d93d` | **MULTIEQUAL** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (ram, 0xc920c8, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |