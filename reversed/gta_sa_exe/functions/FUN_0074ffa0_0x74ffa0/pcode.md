# P-code Listing: `FUN_0074ffa0`

> **Function:** `FUN_0074ffa0` | **Entry:** `0x74ffa0` | **Total ops:** 46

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
| 0 | `0x74ffa5` | **LOAD** | `(unique, 0x10000029, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x74ffa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x74ffa5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74ffa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x74ffa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x74ffab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 6 | `0x74ffab` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74ffab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x74ffad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x74ffad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x74ffb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x74ffb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x74ffb3` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x74ffb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x74ffb3` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74ffb3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74ffb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x74ffb6` | **LOAD** | `(unique, 0x10000031, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x74ffb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x74ffb6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x74ffb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x74ffbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 22 | `0x74ffbb` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x74ffbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x74ffbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x74ffbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x74ffbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x74ffc2` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x74ffc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x74ffc2` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74ffc2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x74ffc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x74ffd0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9259c, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x74ffd0` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 34 | `0x74ffd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 35 | `0x74ffd0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x74ffd5` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 37 | `0x74ffd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x74ffd5` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x74ffd5` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x74ffd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x74ffd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x74ffde` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x74ffe3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x74ffe3` | **COPY** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4)` | Direct copy/assignment of a value |
| 45 | `0x74ffe3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |