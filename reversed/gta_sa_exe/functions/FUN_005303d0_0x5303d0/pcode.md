# P-code Listing: `FUN_005303d0`

> **Function:** `FUN_005303d0` | **Entry:** `0x5303d0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_0052f390` | `0x52f390` | — | [method.md](../FUN_0052f390_0x52f390/method.md) | No |
| `FUN_0052fe10` | `0x52fe10` | — | [method.md](../FUN_0052fe10_0x52fe10/method.md) | No |
| `FUN_0069db50` | `0x69db50` | — | [method.md](../FUN_0069db50_0x69db50/method.md) | No |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| undefined * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5303d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5303da` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x5303e1` | **CBRANCH** | `` | `(ram, 0x530422, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5303e5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x5303e8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xb88, 4)` | Integer addition |
| 5 | `0x5303e8` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 6 | `0x5303e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7 | `0x5303e8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5303ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5303f1` | **CBRANCH** | `` | `(ram, 0x530430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5303f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5303f3` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x53040d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100000a5, 4), (register, 0...` | Direct function call |
| 13 | `0x53040d` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53040d` | **COPY** | `(unique, 0x100000a5, 4)` | `(const, 0x863728, 4)` | Direct copy/assignment of a value |
| 15 | `0x53040d` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0xb7147c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x530413` | **CALL** | `` | `(ram, 0x69de90, 8), (register, 0x0, 4)` | Direct function call |
| 17 | `0x530413` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x53041b` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb7147c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x530420` | **BRANCH** | `` | `(ram, 0x53046a, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x530425` | **CALL** | `(unique, 0x100000ad, 4)` | `(ram, 0x52f390, 8), (register, 0x1c, 4)` | Direct function call |
| 21 | `0x530425` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x530425` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x53042c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x53042e` | **CBRANCH** | `` | `(ram, 0x53046a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x530430` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x530435` | **CALL** | `(unique, 0x100000b5, 4)` | `(ram, 0x52fe10, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| 27 | `0x530435` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x530435` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x53043c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x53043e` | **CBRANCH** | `` | `(ram, 0x53046a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x530445` | **CALL** | `(unique, 0x100000b9, 4)` | `(ram, 0x52fe10, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 32 | `0x530445` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x530445` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x53044c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x53044e` | **CBRANCH** | `` | `(ram, 0x53046a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x530452` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x530455` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb88, 4)` | Integer addition |
| 38 | `0x530455` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 39 | `0x530455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 40 | `0x530455` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x53045c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x53045e` | **CBRANCH** | `` | `(ram, 0x5303f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x530463` | **CALL** | `(unique, 0x100000c1, 4)` | `(ram, 0x52f390, 8), (register, 0x1c, 4)` | Direct function call |
| 44 | `0x530463` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x530463` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x53046a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x53046a` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x53046b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69db50, 8), (register, 0x18, 4)` | Direct function call |
| 49 | `0x53046b` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x530474` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x53047d` | **CALL** | `` | `(ram, 0x69db70, 8), (stack, 0x8, 4), (register, 0x18, 4),...` | Direct function call |
| 52 | `0x53047d` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x530488` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x530488` | **COPY** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |