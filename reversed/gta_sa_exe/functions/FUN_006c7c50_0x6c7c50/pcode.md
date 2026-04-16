# P-code Listing: `FUN_006c7c50`

> **Function:** `FUN_006c7c50` | **Entry:** `0x6c7c50` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c58e0` | `0x6c58e0` | — | [method.md](../FUN_006c58e0_0x6c58e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7c56` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6c7c58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c96c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6c7c5b` | **CBRANCH** | `` | `(ram, 0x6c7d03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6c7c61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6c7c63` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer multiplication |
| 5 | `0x6c7c63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6c7c63` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6c7c63` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x6c7c76` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6c7c76` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0xc1c9d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6c7c7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6c7c7d` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0xc1c9c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6c7c86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6c7c86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6c7c86` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0xc1c9b5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x6c7c8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6c7c8c` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0xc1c9b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6c7c95` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6c7c95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x6c7c95` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0xc1c9b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x6c7c9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x6c7c9c` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0xc1c9ac, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c7c9c` | **INT_MULT** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 23 | `0x6c7c9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000092, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6c7ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6c7ca3` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xc1c9a8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c7ca3` | **INT_MULT** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 27 | `0x6c7ca3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4), (unique, 0x1000009a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6c7cab` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0xc1c99c, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c7cab` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 30 | `0x6c7cab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6c7cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x6c7cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6c7cba` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xc1c9a0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c7cba` | **INT_MULT** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 35 | `0x6c7cba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4), (unique, 0x100000aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6c7cbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6c7cbd` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xc1c9a4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6c7cbd` | **INT_MULT** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 39 | `0x6c7cbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (unique, 0x100000b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x6c7cc6` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0xc1c990, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c7cc6` | **INT_MULT** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 42 | `0x6c7cc6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4), (unique, 0x100000ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x6c7ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x6c7cd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6c7cd5` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0xc1c994, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c7cd5` | **INT_MULT** | `(unique, 0x100000c2, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 47 | `0x6c7cd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4), (unique, 0x100000c2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x6c7cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6c7cd8` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0xc1c998, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6c7cd8` | **INT_MULT** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 51 | `0x6c7cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4), (unique, 0x100000ca, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6c7ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x6c7ce1` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0xc1c9b0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c7ce1` | **INT_MULT** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer multiplication |
| 55 | `0x6c7ce1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4), (unique, 0x100000d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6c7ce8` | **CALL** | `` | `(ram, 0x6c58e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 57 | `0x6c7ce8` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x6c7cf6` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 59 | `0x6c7cf8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x6c7cfb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xc1c96c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 61 | `0x6c7cfd` | **CBRANCH** | `` | `(ram, 0x6c7c63, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6c7d03` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x6c7d05` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x6c7d05` | **COPY** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |