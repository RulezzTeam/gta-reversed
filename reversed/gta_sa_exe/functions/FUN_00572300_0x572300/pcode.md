# P-code Listing: `FUN_00572300`

> **Function:** `FUN_00572300` | **Entry:** `0x572300` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572270` | `0x572270` | — | [method.md](../FUN_00572270_0x572270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572300` | **COPY** | `(unique, 0x10000034, 2)` | `(ram, 0xba1900, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x57230b` | **COPY** | `(register, 0x18, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x572318` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (ram, 0xba1900, 2)` | Unsigned integer less-than (<) |
| 3 | `0x572318` | **CBRANCH** | `` | `(ram, 0x57233f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x572320` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x572320` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x572320` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x572320` | **MULTIEQUAL** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (ram, 0xba1927, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x572326` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xba1908, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x572326` | **INT_MULT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 10 | `0x572326` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000024, 4), (unique, 0x1000002c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x57232d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572270, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 12 | `0x57232d` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x57232d` | **INDIRECT** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x572335` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x572337` | **CBRANCH** | `` | `(ram, 0x572348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x572339` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 17 | `0x57233a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (unique, 0x10000034, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x57233d` | **CBRANCH** | `` | `(ram, 0x572320, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x57233f` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x57233f` | **MULTIEQUAL** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1), (ram, 0xba1927, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x57233f` | **COPY** | `(register, 0x0, 1)` | `(ram, 0xba1927, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x572347` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 23 | `0x572347` | **COPY** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2)` | Direct copy/assignment of a value |
| 24 | `0x572347` | **COPY** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x572348` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x57234c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x572355` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x572355` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x572355` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 30 | `0x572355` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xba1927, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x57235b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 32 | `0x57235b` | **COPY** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2)` | Direct copy/assignment of a value |
| 33 | `0x57235b` | **COPY** | `(ram, 0xba1927, 1)` | `(ram, 0xba1927, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |