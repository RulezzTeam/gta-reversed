# P-code Listing: `FUN_00750d30`

> **Function:** `FUN_00750d30` | **Entry:** `0x750d30` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750d37` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x750d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x750d37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x750d3a` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 4 | `0x750d3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x750d3d` | **INT_NOTEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000026, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x750d3f` | **CBRANCH** | `` | `(ram, 0x750d83, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 7 | `0x750d3f` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x750d3f` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x750d3f` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(ram, 0xc9259c, 4), (ram, 0xc9259c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x750d3f` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x750d41` | **LOAD** | `(unique, 0x10000057, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x750d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x750d41` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x750d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x750d46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x750d49` | **LOAD** | `(unique, 0x1000005b, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| 17 | `0x750d49` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x750d4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 19 | `0x750d4b` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(unique, 0x1000002f, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x750d4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000002b, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x750d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x750d51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x750d51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x750d54` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x750d54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x750d54` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x750d54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x750d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x750d57` | **LOAD** | `(unique, 0x10000063, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x750d57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 31 | `0x750d57` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x750d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x750d5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 34 | `0x750d5c` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x750d5c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x750d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x750d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x750d60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x750d63` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x750d63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x750d63` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x750d63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x750d63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x750d71` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9259c, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x750d71` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 46 | `0x750d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 47 | `0x750d71` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x750d76` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 49 | `0x750d76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x750d76` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 51 | `0x750d76` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x750d76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x750d76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x750d81` | **COPY** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x750d83` | **COPY** | `(ram, 0xc9259c, 4)` | `(unique, 0x1000002f, 4)` | Direct copy/assignment of a value |
| 56 | `0x750d83` | **COPY** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000002b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x750d84` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x750d88` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x750d88` | **COPY** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4)` | Direct copy/assignment of a value |
| 60 | `0x750d88` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |