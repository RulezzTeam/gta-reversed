# P-code Listing: `FUN_0074fff0`

> **Function:** `FUN_0074fff0` | **Entry:** `0x74fff0` | **Total ops:** 55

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
| 0 | `0x74fff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x74fff4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x74fff7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x74fff9` | **CBRANCH** | `` | `(ram, 0x75003b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x74fffb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x74fffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x74fffe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x750000` | **CBRANCH** | `` | `(ram, 0x75003b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x750002` | **LOAD** | `(unique, 0x10000033, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x750002` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x750002` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x750005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x750005` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x750009` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 14 | `0x750009` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x750009` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x75000b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x75000b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x75000e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x75000e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x750011` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x750011` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x750011` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x750011` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x750011` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x750014` | **LOAD** | `(unique, 0x1000003b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x750014` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x750014` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x750017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x750019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 30 | `0x750019` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x750019` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x75001b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x75001d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x75001d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x750020` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x750020` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 37 | `0x750020` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x750020` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x750020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x75002e` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(ram, 0xc9259c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 41 | `0x75002e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x75002e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x750032` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 44 | `0x750032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x750032` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x750032` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x750032` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x750032` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x75003b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x75003b` | **MULTIEQUAL** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (ram, 0xc9259c, 4), (ram, 0xc9259c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x75003b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x750040` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x750040` | **COPY** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4)` | Direct copy/assignment of a value |
| 54 | `0x750040` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |