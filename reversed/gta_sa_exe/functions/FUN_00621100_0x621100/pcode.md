# P-code Listing: `FUN_00621100`

> **Function:** `FUN_00621100` | **Entry:** `0x621100` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x621108` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x621108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4100000...` | Store value to memory address |
| 2 | `0x621108` | **INDIRECT** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x621108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x621115` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 5 | `0x621115` | **INDIRECT** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x62111a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x62111c` | **CBRANCH** | `` | `(ram, 0x621150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x621129` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x621129` | **INDIRECT** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x62112e` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 11 | `0x62112e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x62112e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x62112e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x621132` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x621137` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 16 | `0x621137` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x621139` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x62113c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x62113d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x621145` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x621145` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xc170d4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x621145` | **INT_MULT** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer multiplication |
| 23 | `0x621145` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000033, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x62114b` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 25 | `0x62114b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 26 | `0x62114b` | **INDIRECT** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x62114b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x62114e` | **BRANCH** | `` | `(ram, 0x621159, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x621156` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 30 | `0x621156` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc170d4, 4)` | Store value to memory address |
| 31 | `0x621156` | **INDIRECT** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x621156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x621159` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x621159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x621159` | **MULTIEQUAL** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (ram, 0xc170d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x621159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x62115c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x62115e` | **CBRANCH** | `` | `(ram, 0x621182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x621160` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x621160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x621160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x621163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x621165` | **CBRANCH** | `` | `(ram, 0x62116c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x621167` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 45 | `0x621167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x62116a` | **BRANCH** | `` | `(ram, 0x62116f, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x62116c` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x62116c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x62116f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 50 | `0x62116f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x621171` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x621171` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x621174` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x621174` | **INDIRECT** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x621176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x621176` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x621179` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x621179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 59 | `0x621179` | **INDIRECT** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x621179` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x62117c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x62117c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x62117f` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x62117f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 65 | `0x62117f` | **INDIRECT** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x62117f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x621182` | **MULTIEQUAL** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4), (ram, 0xc170d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x621184` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x621184` | **COPY** | `(ram, 0xc170d4, 4)` | `(ram, 0xc170d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |