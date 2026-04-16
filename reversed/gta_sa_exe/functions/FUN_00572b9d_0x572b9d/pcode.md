# P-code Listing: `FUN_00572b9d`

> **Function:** `FUN_00572b9d` | **Entry:** `0x572b9d` | **Total ops:** 29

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
| undefined4 | undefined4 | — |
| int | int | — |
| ushort | ushort | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572b9d` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x572b9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x572ba2` | **CBRANCH** | `` | `(ram, 0x572c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x572bb0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x572bb0` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x572bb6` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x572bb6` | **INT_MULT** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 7 | `0x572bb6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000037, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x572bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x572bbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x572bbf` | **CBRANCH** | `` | `(ram, 0x572bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x572bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x572bc1` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xba379c, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x572bc1` | **INT_MULT** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x572bc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4), (unique, 0x1000003f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x572bc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x572bc6` | **CBRANCH** | `` | `(ram, 0x572bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x572bce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572270, 8), (stack, 0x14, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x572bd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x572bd8` | **CBRANCH** | `` | `(ram, 0x572be7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x572bda` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 21 | `0x572bdb` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 2), (register, 0x18, 2)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 22 | `0x572bde` | **CBRANCH** | `` | `(ram, 0x572bb0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x572be3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x572be6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x572bea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x572bed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x572c38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x572c3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |