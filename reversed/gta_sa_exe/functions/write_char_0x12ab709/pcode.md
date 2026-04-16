# P-code Listing: `write_char`

> **Function:** `write_char` | **Entry:** `0x12ab709` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_fputwc` | `0x12ad1ca` | — | [method.md](../fputwc_0x12ad1ca/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| FILE * | FILE | — |
| typedef wint_t ushort | typedef wint_t ushort | — |
| wchar_t | wchar_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ab709` | **LOAD** | `(unique, 0x1000002e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x12ab709` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000002e, 4), (const, 0x40, 4)` | Bitwise AND |
| 2 | `0x12ab709` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x12ab709` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12ab70d` | **CBRANCH** | `` | `(ram, 0x12ab715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12ab70f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x12ab70f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x12ab70f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x12ab713` | **CBRANCH** | `` | `(ram, 0x12ab72b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12ab71a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x12ad1ca, 8), (stack, 0x4, 2), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x12ab71f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x12ab725` | **CBRANCH** | `` | `(ram, 0x12ab72b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x12ab727` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 13 | `0x12ab72a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x12ab72b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 15 | `0x12ab72b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x12ab72b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x12ab72d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |