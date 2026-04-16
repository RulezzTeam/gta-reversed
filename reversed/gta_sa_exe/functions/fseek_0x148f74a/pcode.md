# P-code Listing: `_fseek`

> **Function:** `_fseek` | **Entry:** `0x148f74a` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_ftell` | `0x14921e8` | — | [method.md](../ftell_0x14921e8/method.md) | No |
| `__flush` | `0x1491d82` | — | [method.md](../flush_0x1491d82/method.md) | No |
| `__lseek` | `0x149215c` | — | [method.md](../lseek_0x149215c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| long | long | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f74f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x148f74f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x148f752` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x148f752` | **INT_AND** | `(unique, 0x1000002c, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x148f755` | **CBRANCH** | `` | `(ram, 0x148f7c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x148f75b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x148f75d` | **CBRANCH** | `` | `(ram, 0x148f769, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x148f75f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x148f762` | **CBRANCH** | `` | `(ram, 0x148f769, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x148f764` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x148f767` | **CBRANCH** | `` | `(ram, 0x148f7c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x148f769` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x148f76c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x148f76f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x148f76f` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148f76f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x148f772` | **CBRANCH** | `` | `(ram, 0x148f781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x148f775` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14921e8, 8), (stack, 0x4, 4)` | Direct function call |
| 18 | `0x148f775` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x148f77a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 20 | `0x148f77f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x148f781` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x148f781` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x148f781` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x148f782` | **CALL** | `` | `(ram, 0x1491d82, 8), (stack, 0x4, 4)` | Direct function call |
| 25 | `0x148f782` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x148f787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x148f787` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x148f78a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 29 | `0x148f78a` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x148f78d` | **CBRANCH** | `` | `(ram, 0x148f797, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x148f78f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x148f792` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x148f792` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x148f792` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x148f795` | **BRANCH** | `` | `(ram, 0x148f7ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x148f797` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x148f797` | **INT_AND** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x148f799` | **CBRANCH** | `` | `(ram, 0x148f7ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x148f79b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x148f79b` | **INT_AND** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x148f79d` | **CBRANCH** | `` | `(ram, 0x148f7ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x148f79f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x148f79f` | **INT_AND** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x148f7a2` | **CBRANCH** | `` | `(ram, 0x148f7ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x148f7a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x200, 4)` | Store value to memory address |
| 46 | `0x148f7a4` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148f7a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x148f7ab` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x148f7b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x148f7b0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x148f7b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149215c, 8), (unique, 0x17200, 4), (stack, 0x8, 4...` | Direct function call |
| 52 | `0x148f7b3` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x148f7bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x148f7c0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x148f7c3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 56 | `0x148f7c6` | **BRANCH** | `` | `(ram, 0x148f7d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x148f7c8` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x148f7d2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x148f7d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x148f7d5` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x148f7d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x148f7d7` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |