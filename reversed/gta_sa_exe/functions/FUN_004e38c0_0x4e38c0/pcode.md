# P-code Listing: `FUN_004e38c0`

> **Function:** `FUN_004e38c0` | **Entry:** `0x4e38c0` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005eff50` | `0x5eff50` | — | [method.md](../FUN_005eff50_0x5eff50/method.md) | No |
| `FUN_004e3870` | `0x4e3870` | — | [method.md](../FUN_004e3870_0x4e3870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e38c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613e6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e38c7` | **CBRANCH** | `` | `(ram, 0x4e38cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e38c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4e38cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x4e38cb` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 5 | `0x4e38cb` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 6 | `0x4e38cb` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 7 | `0x4e38cb` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4e38d1` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(stack, 0x4, 4), (const, 0x32e, 4)` | Integer addition |
| 9 | `0x4e38d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4e38d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e38d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4e38d9` | **CBRANCH** | `` | `(ram, 0x4e38df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4e38db` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4e38db` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4e38db` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4e38db` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4e38db` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4), (ram, 0xb61400, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x4e38de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x4e38de` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 20 | `0x4e38de` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 21 | `0x4e38de` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 22 | `0x4e38de` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4e38df` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x32d, 4)` | Integer addition |
| 24 | `0x4e38df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x4e38df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4e38e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4e38e7` | **CBRANCH** | `` | `(ram, 0x4e38db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4e38eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x4e38eb` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e38eb` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e38eb` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e38eb` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x4e38f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x4e38f5` | **CBRANCH** | `` | `(ram, 0x4e38db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4e38f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 36 | `0x4e38f9` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e38f9` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e38f9` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e38f9` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x4e38fe` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x0, 4), (const, 0x32d, 4)` | Integer addition |
| 41 | `0x4e38fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x4e38fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4e390c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4e390e` | **CBRANCH** | `` | `(ram, 0x4e38db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4e3912` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x4e3912` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e3912` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e3912` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e3912` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x4e3917` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x0, 4), (const, 0x32e, 4)` | Integer addition |
| 51 | `0x4e3917` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x4e3917` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4e3925` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4e3927` | **CBRANCH** | `` | `(ram, 0x4e38db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4e392e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4e3930` | **CBRANCH** | `` | `(ram, 0x4e38db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4e3937` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x4e3939` | **CBRANCH** | `` | `(ram, 0x4e38db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4e393d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eff50, 8)` | Direct function call |
| 60 | `0x4e393d` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e393d` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e393d` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e393d` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4e3942` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x4e3944` | **CBRANCH** | `` | `(ram, 0x4e38db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4e3946` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e3870, 8)` | Direct function call |
| 67 | `0x4e3946` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e3946` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e3946` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e3946` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x4e394b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x4e394d` | **CBRANCH** | `` | `(ram, 0x4e38db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4e394f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4e3951` | **COPY** | `(ram, 0xb61400, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4e3957` | **COPY** | `(ram, 0xb613fc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4e395d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x4e395d` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 78 | `0x4e395d` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 79 | `0x4e395d` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 80 | `0x4e395d` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |