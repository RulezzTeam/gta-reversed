# P-code Listing: `FUN_005696c0`

> **Function:** `FUN_005696c0` | **Entry:** `0x5696c0` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5696dd` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5696e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5696e6` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5696ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5696ef` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5696f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5696fd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 7 | `0x5696fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5696fd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5696fd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5696fd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5696fd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5696fd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5696fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5696fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5696fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x569705` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x56970b` | **CBRANCH** | `` | `(ram, 0x56972c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x56970d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x56970f` | **CBRANCH** | `` | `(ram, 0x569714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x569711` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 21 | `0x569718` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x56971a` | **CBRANCH** | `` | `(ram, 0x569722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x56971c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0x569722` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 25 | `0x56972b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 26 | `0x56972c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x56972e` | **CBRANCH** | `` | `(ram, 0x569733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x569730` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x569737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x569739` | **CBRANCH** | `` | `(ram, 0x569741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x56973f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 32 | `0x569741` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| | | | | | |
| 33 | `0x569748` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |