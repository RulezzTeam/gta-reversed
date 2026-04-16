# P-code Listing: `FUN_006d3370`

> **Function:** `FUN_006d3370` | **Entry:** `0x6d3370` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732370` | `0x732370` | — | [method.md](../FUN_00732370_0x732370/method.md) | No |
| `FUN_00732260` | `0x732260` | — | [method.md](../FUN_00732260_0x732260/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3376` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732370, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6d337e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6d337e` | **INT_AND** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x6d3381` | **CBRANCH** | `` | `(ram, 0x6d33a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6d3384` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732260, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x6d338b` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 6 | `0x6d338b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6d338b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6d338b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6d3393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x6d339b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000026, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x6d339b` | **INT_AND** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4), (const, 0x7c00, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x6d339e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x6d33a0` | **CBRANCH** | `` | `(ram, 0x6d33a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6d33a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 15 | `0x6d33a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6d33a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6d33a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x6d33a9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6d33ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |