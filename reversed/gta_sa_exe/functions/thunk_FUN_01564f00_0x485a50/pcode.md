# P-code Listing: `thunk_FUN_01564f00`

> **Function:** `thunk_FUN_01564f00` | **Entry:** `0x485a50` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e550` | `0x56e550` | — | [method.md](../FUN_0056e550_0x56e550/method.md) | No |
| `FUN_0056e560` | `0x56e560` | — | [method.md](../FUN_0056e560_0x56e560/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1564f03` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0xd3, 4)` | Integer addition |
| 1 | `0x1564f03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x1564f03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1564f09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x1564f0b` | **CBRANCH** | `` | `(ram, 0x1564fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1564f16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa476ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1564f18` | **CBRANCH** | `` | `(ram, 0x1564fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1564f1e` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (ram, 0xa476ac, 4)` | Integer addition |
| 8 | `0x1564f1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x1564f1e` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1564f1e` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| 11 | `0x1564f1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1564f2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1564f2c` | **CBRANCH** | `` | `(ram, 0x1564fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1564f45` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56e550, 8)` | Direct function call |
| 15 | `0x1564f45` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1564f45` | **INDIRECT** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x1564f4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x1564f4c` | **CBRANCH** | `` | `(ram, 0x1564f6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1564f61` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56e560, 8)` | Direct function call |
| 20 | `0x1564f61` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1564f61` | **INDIRECT** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1564f66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1564f68` | **CBRANCH** | `` | `(ram, 0x1564fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1564f6a` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 25 | `0x1564f6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x1564f6a` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1564f6a` | **MULTIEQUAL** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4), (ram, 0x15604f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1564f6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1564f6e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 30 | `0x1564f6e` | **CBRANCH** | `` | `(ram, 0x1564f7f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1564f70` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 32 | `0x1564f70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x1564f70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1564f74` | **INT_SUB** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer subtraction |
| 35 | `0x1564f74` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x1564f79` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x1, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| 37 | `0x1564f79` | **CBRANCH** | `` | `(ram, 0x1564f74, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1564f7b` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 39 | `0x1564f7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 40 | `0x1564f7b` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1564f7b` | **INDIRECT** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1564f7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1564f7f` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 44 | `0x1564f7f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x1564f7f` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 46 | `0x1564f7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 47 | `0x1564f7f` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1564f7f` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1564f7f` | **INDIRECT** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1564f7f` | **MULTIEQUAL** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4), (ram, 0x15604f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1564f7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1564f83` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 53 | `0x1564f83` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x1564f83` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x1564f83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1564f87` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 57 | `0x1564f87` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x1564f87` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 59 | `0x1564f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x1564f87` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x1564f8b` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x1564f8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x1564f8b` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1564f8b` | **INDIRECT** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1564f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x1564fa0` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 67 | `0x1564fa0` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 68 | `0x1564fab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x1564fab` | **COPY** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4)` | Direct copy/assignment of a value |
| 70 | `0x1564fab` | **COPY** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x1564fcd` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4), (ram, 0xa476ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1564fcd` | **MULTIEQUAL** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4), (ram, 0x15604f4, 4), (ram, 0x15604f4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x1564fce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x1564fce` | **COPY** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4)` | Direct copy/assignment of a value |
| 75 | `0x1564fce` | **COPY** | `(ram, 0x15604f4, 4)` | `(ram, 0x15604f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |