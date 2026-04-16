# P-code Listing: `FUN_00454ae7`

> **Function:** `FUN_00454ae7` | **Entry:** `0x454ae7` | **Total ops:** 49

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
| uint | uint | — |
| char | char | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x454aed` | **CBRANCH** | `` | `(ram, 0x454b05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x454aef` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5c8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x454af6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x454af8` | **CBRANCH** | `` | `(ram, 0x454b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x454afa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5bc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x454b01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x454b03` | **CBRANCH** | `` | `(ram, 0x454b0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x454b05` | **COPY** | `(register, 0x0, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 9 | `0x454b05` | **COPY** | `(register, 0x0, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x454b0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x454b0a` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 12 | `0x454b0a` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 13 | `0x454b0a` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 14 | `0x454b0a` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| 15 | `0x454b0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x454b0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x172, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x454b10` | **CBRANCH** | `` | `(ram, 0x454b18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x454b12` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x454b17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x454b17` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 21 | `0x454b17` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x454b18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x454b1c` | **CBRANCH** | `` | `(ram, 0x454b35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x454b1e` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 25 | `0x454b1e` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x454b1e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000027, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x454b1e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x454b25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x454b29` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x454b29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x454b29` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x454b29` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x454b29` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x454b29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x454b2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x454b2e` | **CBRANCH** | `` | `(ram, 0x454b35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x454b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x454b30` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 39 | `0x454b30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x454b34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x454b34` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 42 | `0x454b34` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x454b35` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x454b35` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x454b35` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x454b38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x454b38` | **COPY** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2)` | Direct copy/assignment of a value |
| 48 | `0x454b38` | **COPY** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |