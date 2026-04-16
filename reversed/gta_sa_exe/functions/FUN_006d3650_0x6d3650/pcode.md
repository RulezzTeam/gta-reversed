# P-code Listing: `FUN_006d3650`

> **Function:** `FUN_006d3650` | **Entry:** `0x6d3650` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_00732250` | `0x732250` | — | [method.md](../FUN_00732250_0x732250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3659` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6d3660` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x6d3660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6d3660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d3669` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6d366d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6d3675` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 7 | `0x6d3675` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6d3675` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6d3675` | **INDIRECT** | `(ram, 0x8cd770, 2)` | `(ram, 0x8cd770, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d3675` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d3675` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d3675` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x6d3370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x6d3681` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x6d3683` | **CBRANCH** | `` | `(ram, 0x6d3696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6d3686` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732250, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 16 | `0x6d3686` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d3686` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6d3686` | **INDIRECT** | `(ram, 0x8cd770, 2)` | `(ram, 0x8cd770, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6d3686` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6d3686` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x6d3693` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x6d3693` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 23 | `0x6d3693` | **COPY** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2)` | Direct copy/assignment of a value |
| 24 | `0x6d3693` | **COPY** | `(ram, 0x8cd770, 2)` | `(ram, 0x8cd770, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6d3698` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x6d369b` | **CBRANCH** | `` | `(ram, 0x6d36d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6d369d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x6d369e` | **CBRANCH** | `` | `(ram, 0x6d36bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6d36a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6d36a1` | **CBRANCH** | `` | `(ram, 0x6d36f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6d36a3` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x42e, 4)` | Integer addition |
| 32 | `0x6d36a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x6d36a3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 34 | `0x6d36a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x6d36a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6d36aa` | **CBRANCH** | `` | `(ram, 0x6d36f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6d36ac` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd770, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x6d36b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x6d36b8` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 40 | `0x6d36b8` | **COPY** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2)` | Direct copy/assignment of a value |
| 41 | `0x6d36b8` | **COPY** | `(ram, 0x8cd770, 2)` | `(ram, 0x8cd770, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6d36bb` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 43 | `0x6d36bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x6d36bb` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 45 | `0x6d36bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x6d36bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6d36c5` | **CBRANCH** | `` | `(ram, 0x6d36f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6d36c7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd76c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x6d36d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x6d36d3` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 51 | `0x6d36d3` | **COPY** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2)` | Direct copy/assignment of a value |
| 52 | `0x6d36d3` | **COPY** | `(ram, 0x8cd770, 2)` | `(ram, 0x8cd770, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6d36d6` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 54 | `0x6d36d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6d36d6` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 56 | `0x6d36d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x6d36d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6d36e0` | **CBRANCH** | `` | `(ram, 0x6d36f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6d36e2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd760, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x6d36ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x6d36ee` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 62 | `0x6d36ee` | **COPY** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2)` | Direct copy/assignment of a value |
| 63 | `0x6d36ee` | **COPY** | `(ram, 0x8cd770, 2)` | `(ram, 0x8cd770, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6d36f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6d36f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x6d36f9` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 67 | `0x6d36f9` | **COPY** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2)` | Direct copy/assignment of a value |
| 68 | `0x6d36f9` | **COPY** | `(ram, 0x8cd770, 2)` | `(ram, 0x8cd770, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |