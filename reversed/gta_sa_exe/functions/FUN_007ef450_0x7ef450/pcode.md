# P-code Listing: `FUN_007ef450`

> **Function:** `FUN_007ef450` | **Entry:** `0x7ef450` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_00805710` | `0x805710` | — | [method.md](../FUN_00805710_0x805710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef45d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x10001, 4)` | Unsigned integer less-than (<) |
| 1 | `0x7ef45d` | **CBRANCH** | `` | `(ram, 0x7ef486, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7ef461` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7ef469` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x32, 4)` | Direct function call |
| 4 | `0x7ef469` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7ef469` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7ef469` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7ef472` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7ef477` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 9 | `0x7ef477` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7ef477` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7ef477` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7ef477` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x7ef47f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7ef47f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7ef47f` | **MULTIEQUAL** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc9c078, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7ef485` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x7ef485` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ef485` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7ef498` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x38, 4)` | Integer addition |
| 20 | `0x7ef498` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 21 | `0x7ef498` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 22 | `0x7ef498` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x7ef498` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7ef498` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7ef498` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7ef4a8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x3c, 4)` | Integer addition |
| 27 | `0x7ef4a8` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 28 | `0x7ef4a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 4)` | Store value to memory address |
| 29 | `0x7ef4a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7ef4a8` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7ef4a8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7ef4b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x40, 4)` | Integer addition |
| 33 | `0x7ef4b7` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 34 | `0x7ef4b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x24, 4)` | Store value to memory address |
| 35 | `0x7ef4b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7ef4b7` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7ef4b7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7ef4cf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x48, 4)` | Integer addition |
| 39 | `0x7ef4cf` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 40 | `0x7ef4cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xc, 4)` | Store value to memory address |
| 41 | `0x7ef4cf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7ef4cf` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7ef4cf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7ef4e2` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 45 | `0x7ef4e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x44, 4)` | Integer addition |
| 46 | `0x7ef4e5` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 47 | `0x7ef4e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 48 | `0x7ef4e5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7ef4e5` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7ef4e5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7ef4f4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x38, 4)` | Integer addition |
| 52 | `0x7ef4f4` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 53 | `0x7ef4f8` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 54 | `0x7ef4f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 55 | `0x7ef4f8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7ef4fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805710, 8), (unique, 0x17200, 4), (unique, 0x7400...` | Direct function call |
| 57 | `0x7ef4fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7ef4fd` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x7ef505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x7ef507` | **CBRANCH** | `` | `(ram, 0x7ef47f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7ef50d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7ef513` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x7ef513` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 64 | `0x7ef513` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |