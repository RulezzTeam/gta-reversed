# P-code Listing: `FUN_005b9340`

> **Function:** `FUN_005b9340` | **Entry:** `0x5b9340` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9346` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 1 | `0x5b9346` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5b9346` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5b934d` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(stack, 0x4, 2), (unique, 0x17100, 2)` | Unsigned integer less-than-or-equal (<=) |
| 4 | `0x5b934d` | **CBRANCH** | `` | `(ram, 0x5b9373, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5b934f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5b9353` | **CBRANCH** | `` | `(ram, 0x5b9373, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5b9355` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5b9357` | **BRANCH** | `` | `(ram, 0x5b9360, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x5b9360` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 10 | `0x5b9360` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 11 | `0x5b9360` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 12 | `0x5b9360` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x5b9360` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5b9360` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b9360` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5b9368` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5b936a` | **CBRANCH** | `` | `(ram, 0x5b937b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5b936c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5b9371` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 20 | `0x5b9371` | **CBRANCH** | `` | `(ram, 0x5b9360, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5b9373` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5b9378` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x5b937b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 24 | `0x5b937b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 25 | `0x5b937b` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 26 | `0x5b937b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x4, 2)` | Store value to memory address |
| 27 | `0x5b937b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5b9383` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 29 | `0x5b9383` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x5b9383` | **INT_SUB** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (stack, 0x4, 2)` | Integer subtraction |
| 31 | `0x5b9383` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 32 | `0x5b9383` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5b938b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |