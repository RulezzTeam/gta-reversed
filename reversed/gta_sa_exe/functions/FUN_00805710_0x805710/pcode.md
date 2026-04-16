# P-code Listing: `FUN_00805710`

> **Function:** `FUN_00805710` | **Entry:** `0x805710` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00809ec0` | `0x809ec0` | — | [method.md](../FUN_00809ec0_0x809ec0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0080f070` | `0x80f070` | — | [method.md](../FUN_0080f070_0x80f070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x805718` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x80571a` | **CBRANCH** | `` | `(ram, 0x80572f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x805721` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x18, 4)` | Integer addition |
| 3 | `0x805721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x805721` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x805721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x805724` | **CBRANCH** | `` | `(ram, 0x80572f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x805727` | **CALL** | `` | `(ram, 0x809ec0, 8), (ram, 0xc9a6b0, 4)` | Direct function call |
| 8 | `0x805727` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x805727` | **INDIRECT** | `(ram, 0xc9bc40, 4)` | `(ram, 0xc9bc40, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x805727` | **INDIRECT** | `(ram, 0xc9bc48, 4)` | `(ram, 0xc9bc48, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x805727` | **INDIRECT** | `(ram, 0xc9bc50, 4)` | `(ram, 0xc9bc50, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x805727` | **INDIRECT** | `(ram, 0xc9bc54, 4)` | `(ram, 0xc9bc54, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x80572f` | **MULTIEQUAL** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (ram, 0xc9a6b0, 4), (ram, 0xc9a6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x80573d` | **COPY** | `(ram, 0xc9bc48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x805747` | **COPY** | `(ram, 0xc9bc40, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x80574d` | **COPY** | `(ram, 0xc9bc50, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x805752` | **COPY** | `(ram, 0xc9bc54, 4)` | `(ram, 0xc9a6b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x805758` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x805758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x805758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x80575b` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x80575b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x80575b` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x80575b` | **INDIRECT** | `(ram, 0xc9bc40, 4)` | `(ram, 0xc9bc40, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x80575b` | **INDIRECT** | `(ram, 0xc9bc48, 4)` | `(ram, 0xc9bc48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x80575b` | **INDIRECT** | `(ram, 0xc9bc50, 4)` | `(ram, 0xc9bc50, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x80575b` | **INDIRECT** | `(ram, 0xc9bc54, 4)` | `(ram, 0xc9bc54, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x80575b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x805763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x805766` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x805766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x805766` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 33 | `0x805766` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x805766` | **INDIRECT** | `(ram, 0xc9bc40, 4)` | `(ram, 0xc9bc40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x805766` | **INDIRECT** | `(ram, 0xc9bc48, 4)` | `(ram, 0xc9bc48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x805766` | **INDIRECT** | `(ram, 0xc9bc50, 4)` | `(ram, 0xc9bc50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x805766` | **INDIRECT** | `(ram, 0xc9bc54, 4)` | `(ram, 0xc9bc54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x805766` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xc9bc50, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x805766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x80576c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x80576e` | **CBRANCH** | `` | `(ram, 0x805776, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x805770` | **COPY** | `(ram, 0xc9bc48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x805776` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x805776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x805776` | **MULTIEQUAL** | `(ram, 0xc9bc48, 4)` | `(ram, 0xc9bc48, 4), (ram, 0xc9bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x805776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x80577a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 48 | `0x80577a` | **CBRANCH** | `` | `(ram, 0x80578f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x80577c` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x80577c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x80577c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x80577f` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x80577f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 54 | `0x80577f` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x80577f` | **INDIRECT** | `(ram, 0xc9bc40, 4)` | `(ram, 0xc9bc40, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x80577f` | **INDIRECT** | `(ram, 0xc9bc48, 4)` | `(ram, 0xc9bc48, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x80577f` | **INDIRECT** | `(ram, 0xc9bc50, 4)` | `(ram, 0xc9bc50, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x80577f` | **INDIRECT** | `(ram, 0xc9bc54, 4)` | `(ram, 0xc9bc54, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x80577f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x805787` | **CALL** | `` | `(ram, 0x80f070, 8), (unique, 0x17200, 4)` | Direct function call |
| 61 | `0x805787` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x805787` | **INDIRECT** | `(ram, 0xc9bc40, 4)` | `(ram, 0xc9bc40, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x805787` | **INDIRECT** | `(ram, 0xc9bc48, 4)` | `(ram, 0xc9bc48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x805787` | **INDIRECT** | `(ram, 0xc9bc50, 4)` | `(ram, 0xc9bc50, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x805787` | **INDIRECT** | `(ram, 0xc9bc54, 4)` | `(ram, 0xc9bc54, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x80578f` | **MULTIEQUAL** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (ram, 0xc9a6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x80578f` | **MULTIEQUAL** | `(ram, 0xc9bc48, 4)` | `(ram, 0xc9bc48, 4), (ram, 0xc9bc48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x805794` | **COPY** | `(ram, 0xc9bc40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x80579a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9bc48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x80579c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x80579c` | **INT_2COMP** | `(unique, 0x10000047, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 72 | `0x80579e` | **COPY** | `(ram, 0xc9bc50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x8057a4` | **COPY** | `(ram, 0xc9bc54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x8057aa` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x8057ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x8057ae` | **COPY** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4)` | Direct copy/assignment of a value |
| 77 | `0x8057ae` | **COPY** | `(ram, 0xc9bc40, 4)` | `(ram, 0xc9bc40, 4)` | Direct copy/assignment of a value |
| 78 | `0x8057ae` | **COPY** | `(ram, 0xc9bc48, 4)` | `(ram, 0xc9bc48, 4)` | Direct copy/assignment of a value |
| 79 | `0x8057ae` | **COPY** | `(ram, 0xc9bc50, 4)` | `(ram, 0xc9bc50, 4)` | Direct copy/assignment of a value |
| 80 | `0x8057ae` | **COPY** | `(ram, 0xc9bc54, 4)` | `(ram, 0xc9bc54, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |