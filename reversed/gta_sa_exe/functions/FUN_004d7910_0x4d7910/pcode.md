# P-code Listing: `FUN_004d7910`

> **Function:** `FUN_004d7910` | **Entry:** `0x4d7910` | **Total ops:** 41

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7913` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4d7913` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4d7916` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4d7918` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 4 | `0x4d7918` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4d7918` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0x85f03c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4d791e` | **CBRANCH** | `` | `(ram, 0x4d7926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4d7920` | **INT_ADD** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 8 | `0x4d7926` | **LOAD** | `(unique, 0x1000003d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4d7926` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4d7926` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d7926` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d7929` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4d792b` | **CBRANCH** | `` | `(ram, 0x4d7933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d792d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x4d7930` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x4d7930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4d7930` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x4d7930` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d7930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d7933` | **LOAD** | `(unique, 0x10000045, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4d7933` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4d7933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4d7933` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d7936` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4d7938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x4d7938` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d7938` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4d793f` | **CBRANCH** | `` | `(ram, 0x4d7947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d7941` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x4d7944` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x4d7944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4d7944` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x4d7944` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d7944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d7947` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x4d7947` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d7947` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4d7947` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x4d794f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x4d794f` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |