# P-code Listing: `FUN_007f08a0`

> **Function:** `FUN_007f08a0` | **Entry:** `0x7f08a0` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0830` | `0x7f0830` | — | [method.md](../FUN_007f0830_0x7f0830/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f08a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7f08a7` | **CBRANCH** | `` | `(ram, 0x7f0909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f08a9` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3 | `0x7f08a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7f08a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7f08af` | **INT_NOTEQUAL** | `(unique, 0x10000042, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7f08b1` | **CBRANCH** | `` | `(ram, 0x7f08ca, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f08b1` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f08b1` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f08b1` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7f08b1` | **COPY** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7f08b4` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x1000003e, 4), (const, 0x9c, 4)` | Integer addition |
| 12 | `0x7f08b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7f08b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7f08bb` | **CALL** | `` | `(ram, 0x7f0830, 8), (unique, 0x1000003e, 4)` | Direct function call |
| 15 | `0x7f08bb` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(unique, 0x10000047, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f08bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000043, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7f08c7` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7f08d0` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000003a, 4), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x7f08d0` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(unique, 0x10000047, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f08d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000043, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f08d0` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x8e2270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x7f08d5` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 23 | `0x7f08d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7f08d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7f08db` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 26 | `0x7f08db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7f08dd` | **CBRANCH** | `` | `(ram, 0x7f08f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7f08df` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x7f08df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7f08df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7f08e2` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x7f08e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7f08e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7f08e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 35 | `0x7f08e5` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f08e5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7f08e7` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x7f08e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7f08e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7f08ea` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x7f08ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7f08ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7f08ed` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x7f08ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x7f08ed` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f08ed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f08ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7f08f0` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7f08f0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x7f08fc` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 51 | `0x7f08fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x7f08fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7f0900` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 54 | `0x7f0900` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x7f0900` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 56 | `0x7f0900` | **INDIRECT** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f0900` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f0900` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7f0909` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 60 | `0x7f0909` | **MULTIEQUAL** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4), (ram, 0xc9796c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7f0909` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x7f090f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x7f090f` | **COPY** | `(ram, 0xc9796c, 4)` | `(ram, 0xc9796c, 4)` | Direct copy/assignment of a value |
| 64 | `0x7f090f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |