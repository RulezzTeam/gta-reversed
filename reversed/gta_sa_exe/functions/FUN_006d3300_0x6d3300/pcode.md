# P-code Listing: `FUN_006d3300`

> **Function:** `FUN_006d3300` | **Entry:** `0x6d3300` | **Total ops:** 31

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
| `FUN_0074a4c0` | `0x74a4c0` | — | [method.md](../FUN_0074a4c0_0x74a4c0/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3307` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732370, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6d330f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6d330f` | **INT_AND** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x6d3312` | **CBRANCH** | `` | `(ram, 0x6d3367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6d3315` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732260, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x6d331a` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 6 | `0x6d331a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6d331a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6d3324` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000003f, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6d3324` | **INT_RIGHT** | `(unique, 0x1000003f, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x6d3327` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x6d332d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x6d332f` | **CBRANCH** | `` | `(ram, 0x6d3367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6d3331` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000075, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 14 | `0x6d3331` | **INT_AND** | `(unique, 0x10000075, 2)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Bitwise AND |
| | | | | | |
| 15 | `0x6d3334` | **CBRANCH** | `` | `(ram, 0x6d3367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6d3338` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732260, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 17 | `0x6d333d` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 18 | `0x6d333d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6d333d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6d3340` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x6d3340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6d3340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6d3347` | **CALL** | `` | `(ram, 0x74a4c0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 24 | `0x6d334d` | **CALL** | `` | `(ram, 0x749dc0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 25 | `0x6d3353` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x6d335b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x6d335e` | **CBRANCH** | `` | `(ram, 0x6d3367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6d3362` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| | | | | | |
| 29 | `0x6d3368` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6d336b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |