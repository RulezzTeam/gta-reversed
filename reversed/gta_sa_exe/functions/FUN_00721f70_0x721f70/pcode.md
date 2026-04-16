# P-code Listing: `FUN_00721f70`

> **Function:** `FUN_00721f70` | **Entry:** `0x721f70` | **Total ops:** 283

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721f7b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x721f7f` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000007a, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x721f82` | **COPY** | `(register, 0x14, 4)` | `(const, 0xaa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x721f87` | **BRANCH** | `` | `(ram, 0x721f90, 1)` | Unconditional jump to target address |
| 4 | `0x721f87` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x721f90` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000a5, 4)` | Integer addition |
| 6 | `0x721f90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 7 | `0x721f90` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x721f90` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c628, 4)` | `(ram, 0xc7c628, 4), (ram, 0xc7c628, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c62c, 4)` | `(ram, 0xc7c62c, 4), (ram, 0xc7c62c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c630, 4)` | `(ram, 0xc7c630, 4), (ram, 0xc7c630, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c640, 4)` | `(ram, 0xc7c640, 4), (ram, 0xc7c640, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c64c, 4)` | `(ram, 0xc7c64c, 4), (ram, 0xc7c64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c650, 4)` | `(ram, 0xc7c650, 4), (ram, 0xc7c650, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c654, 4)` | `(ram, 0xc7c654, 4), (ram, 0xc7c654, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c664, 4)` | `(ram, 0xc7c664, 4), (ram, 0xc7c664, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c670, 4)` | `(ram, 0xc7c670, 4), (ram, 0xc7c670, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c674, 4)` | `(ram, 0xc7c674, 4), (ram, 0xc7c674, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c678, 4)` | `(ram, 0xc7c678, 4), (ram, 0xc7c678, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c688, 4)` | `(ram, 0xc7c688, 4), (ram, 0xc7c688, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c694, 4)` | `(ram, 0xc7c694, 4), (ram, 0xc7c694, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c698, 4)` | `(ram, 0xc7c698, 4), (ram, 0xc7c698, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c69c, 4)` | `(ram, 0xc7c69c, 4), (ram, 0xc7c69c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x721f90` | **MULTIEQUAL** | `(ram, 0xc7c6ac, 4)` | `(ram, 0xc7c6ac, 4), (ram, 0xc7c6ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x721f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x721f90` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Integer addition |
| 27 | `0x721f90` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 28 | `0x721f90` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x721f94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x721f96` | **CBRANCH** | `` | `(ram, 0x722116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x721f9c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Integer addition |
| 32 | `0x721f9c` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x7100, 4), (unique, 0x100000f5, 4)` | Integer addition |
| 33 | `0x721f9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 34 | `0x721f9c` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 35 | `0x721f9c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x721fa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x721fa2` | **CBRANCH** | `` | `(ram, 0x722116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x721fce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 39 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c628, 4)` | `(ram, 0xc7c628, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c62c, 4)` | `(ram, 0xc7c62c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c630, 4)` | `(ram, 0xc7c630, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c640, 4)` | `(ram, 0xc7c640, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c64c, 4)` | `(ram, 0xc7c64c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c650, 4)` | `(ram, 0xc7c650, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c654, 4)` | `(ram, 0xc7c654, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c664, 4)` | `(ram, 0xc7c664, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c670, 4)` | `(ram, 0xc7c670, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c674, 4)` | `(ram, 0xc7c674, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c678, 4)` | `(ram, 0xc7c678, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c688, 4)` | `(ram, 0xc7c688, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c694, 4)` | `(ram, 0xc7c694, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c698, 4)` | `(ram, 0xc7c698, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c69c, 4)` | `(ram, 0xc7c69c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x721fce` | **INDIRECT** | `(ram, 0xc7c6ac, 4)` | `(ram, 0xc7c6ac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x721ff6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 56 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c628, 4)` | `(ram, 0xc7c628, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c62c, 4)` | `(ram, 0xc7c62c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c630, 4)` | `(ram, 0xc7c630, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c640, 4)` | `(ram, 0xc7c640, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c64c, 4)` | `(ram, 0xc7c64c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c650, 4)` | `(ram, 0xc7c650, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c654, 4)` | `(ram, 0xc7c654, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c664, 4)` | `(ram, 0xc7c664, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c670, 4)` | `(ram, 0xc7c670, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c674, 4)` | `(ram, 0xc7c674, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c678, 4)` | `(ram, 0xc7c678, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c688, 4)` | `(ram, 0xc7c688, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c694, 4)` | `(ram, 0xc7c694, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c698, 4)` | `(ram, 0xc7c698, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c69c, 4)` | `(ram, 0xc7c69c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x721ff6` | **INDIRECT** | `(ram, 0xc7c6ac, 4)` | `(ram, 0xc7c6ac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x721ffb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000fd, 4)` | Load value from memory address |
| 73 | `0x721ffb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x721ffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x721ffb` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x721fff` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (const, 0x5, 4)` | Integer addition |
| 77 | `0x721fff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x721fff` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x721fff` | **CAST** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 80 | `0x721fff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x722007` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 82 | `0x72200a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 83 | `0x72200c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 84 | `0x72200f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 85 | `0x722011` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000109, 4), (const, 0x6, 4)` | Integer addition |
| 86 | `0x722011` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x722011` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x722011` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 89 | `0x722011` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x722015` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 91 | `0x722018` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x722020` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000111, 4)` | Load value from memory address |
| 93 | `0x722020` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x722020` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x722020` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x722024` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 97 | `0x722026` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0x5, 4)` | Integer addition |
| 98 | `0x722026` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x722026` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x722026` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 101 | `0x722026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x72202a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 103 | `0x72202d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 104 | `0x72202f` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (const, 0x6, 4)` | Integer addition |
| 105 | `0x72202f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x72202f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x72202f` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 108 | `0x72202f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x722033` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 110 | `0x722036` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x72203e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000125, 4)` | Load value from memory address |
| 112 | `0x72203e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x72203e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x72203e` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x722042` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x5, 4)` | Integer addition |
| 116 | `0x722042` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x722042` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x722042` | **CAST** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 119 | `0x722042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x722046` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 121 | `0x722049` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 122 | `0x72204b` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 123 | `0x72204e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 124 | `0x722050` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (const, 0x6, 4)` | Integer addition |
| 125 | `0x722050` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x722050` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x722050` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 128 | `0x722050` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x722054` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 130 | `0x722057` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 131 | `0x72205f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000139, 4)` | Load value from memory address |
| 132 | `0x72205f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x72205f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x72205f` | **CAST** | `(unique, 0x10000139, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x722063` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x1000013d, 4), (const, 0x6, 4)` | Integer addition |
| 136 | `0x722063` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x722063` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x722063` | **CAST** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 139 | `0x722063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x722067` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 141 | `0x722069` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (const, 0x5, 4)` | Integer addition |
| 142 | `0x722069` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x722069` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x722069` | **CAST** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 145 | `0x722069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x72206d` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 147 | `0x722070` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 148 | `0x722072` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 149 | `0x722075` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 150 | `0x72207d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x72207d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x722086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x72208d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x72208d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x722096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x722096` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x72209f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x72209f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7220a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x7220a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7220b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7220b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7220b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7220b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7220c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7220c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7220ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7220ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7220d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7220d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7220db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7220db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x7220e4` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 174 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c628, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c62c, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c630, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c640, 4)` | `(register, 0x8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c64c, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c650, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c654, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c664, 4)` | `(register, 0x8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c670, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c674, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c678, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c688, 4)` | `(register, 0x8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c694, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c698, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c69c, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7220e4` | **INDIRECT** | `(ram, 0xc7c6ac, 4)` | `(register, 0x8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x7220f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000099, 4), (const, 0x4,...` | Direct function call |
| 191 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c628, 4)` | `(ram, 0xc7c628, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c62c, 4)` | `(ram, 0xc7c62c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c630, 4)` | `(ram, 0xc7c630, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c640, 4)` | `(ram, 0xc7c640, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c64c, 4)` | `(ram, 0xc7c64c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c650, 4)` | `(ram, 0xc7c650, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c654, 4)` | `(ram, 0xc7c654, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c664, 4)` | `(ram, 0xc7c664, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c670, 4)` | `(ram, 0xc7c670, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c674, 4)` | `(ram, 0xc7c674, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c678, 4)` | `(ram, 0xc7c678, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c688, 4)` | `(ram, 0xc7c688, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c694, 4)` | `(ram, 0xc7c694, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c698, 4)` | `(ram, 0xc7c698, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c69c, 4)` | `(ram, 0xc7c69c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7220f4` | **INDIRECT** | `(ram, 0xc7c6ac, 4)` | `(ram, 0xc7c6ac, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7220f4` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0xc7c628, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x7220fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x7220fe` | **CBRANCH** | `` | `(ram, 0x722116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x722109` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000009d,...` | Direct function call |
| 211 | `0x722109` | **INDIRECT** | `(ram, 0xc7c628, 4)` | `(ram, 0xc7c628, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x722109` | **INDIRECT** | `(ram, 0xc7c62c, 4)` | `(ram, 0xc7c62c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x722109` | **INDIRECT** | `(ram, 0xc7c630, 4)` | `(ram, 0xc7c630, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x722109` | **INDIRECT** | `(ram, 0xc7c640, 4)` | `(ram, 0xc7c640, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x722109` | **INDIRECT** | `(ram, 0xc7c64c, 4)` | `(ram, 0xc7c64c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x722109` | **INDIRECT** | `(ram, 0xc7c650, 4)` | `(ram, 0xc7c650, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x722109` | **INDIRECT** | `(ram, 0xc7c654, 4)` | `(ram, 0xc7c654, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x722109` | **INDIRECT** | `(ram, 0xc7c664, 4)` | `(ram, 0xc7c664, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x722109` | **INDIRECT** | `(ram, 0xc7c670, 4)` | `(ram, 0xc7c670, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x722109` | **INDIRECT** | `(ram, 0xc7c674, 4)` | `(ram, 0xc7c674, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x722109` | **INDIRECT** | `(ram, 0xc7c678, 4)` | `(ram, 0xc7c678, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x722109` | **INDIRECT** | `(ram, 0xc7c688, 4)` | `(ram, 0xc7c688, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x722109` | **INDIRECT** | `(ram, 0xc7c694, 4)` | `(ram, 0xc7c694, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x722109` | **INDIRECT** | `(ram, 0xc7c698, 4)` | `(ram, 0xc7c698, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x722109` | **INDIRECT** | `(ram, 0xc7c69c, 4)` | `(ram, 0xc7c69c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x722109` | **INDIRECT** | `(ram, 0xc7c6ac, 4)` | `(ram, 0xc7c6ac, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x722109` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0xc7c6b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x722111` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 229 | `0x722111` | **INDIRECT** | `(ram, 0xc7c628, 4)` | `(ram, 0xc7c628, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x722111` | **INDIRECT** | `(ram, 0xc7c62c, 4)` | `(ram, 0xc7c62c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x722111` | **INDIRECT** | `(ram, 0xc7c630, 4)` | `(ram, 0xc7c630, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x722111` | **INDIRECT** | `(ram, 0xc7c640, 4)` | `(ram, 0xc7c640, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x722111` | **INDIRECT** | `(ram, 0xc7c64c, 4)` | `(ram, 0xc7c64c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x722111` | **INDIRECT** | `(ram, 0xc7c650, 4)` | `(ram, 0xc7c650, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x722111` | **INDIRECT** | `(ram, 0xc7c654, 4)` | `(ram, 0xc7c654, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x722111` | **INDIRECT** | `(ram, 0xc7c664, 4)` | `(ram, 0xc7c664, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x722111` | **INDIRECT** | `(ram, 0xc7c670, 4)` | `(ram, 0xc7c670, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x722111` | **INDIRECT** | `(ram, 0xc7c674, 4)` | `(ram, 0xc7c674, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x722111` | **INDIRECT** | `(ram, 0xc7c678, 4)` | `(ram, 0xc7c678, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x722111` | **INDIRECT** | `(ram, 0xc7c688, 4)` | `(ram, 0xc7c688, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x722111` | **INDIRECT** | `(ram, 0xc7c694, 4)` | `(ram, 0xc7c694, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x722111` | **INDIRECT** | `(ram, 0xc7c698, 4)` | `(ram, 0xc7c698, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x722111` | **INDIRECT** | `(ram, 0xc7c69c, 4)` | `(ram, 0xc7c69c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x722111` | **INDIRECT** | `(ram, 0xc7c6ac, 4)` | `(ram, 0xc7c6ac, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c628, 4)` | `(ram, 0xc7c628, 4), (ram, 0xc7c628, 4), (ram, 0xc7c628, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c62c, 4)` | `(ram, 0xc7c62c, 4), (ram, 0xc7c62c, 4), (ram, 0xc7c62c, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c630, 4)` | `(ram, 0xc7c630, 4), (ram, 0xc7c630, 4), (ram, 0xc7c630, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c640, 4)` | `(ram, 0xc7c640, 4), (ram, 0xc7c640, 4), (ram, 0xc7c640, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c64c, 4)` | `(ram, 0xc7c64c, 4), (ram, 0xc7c64c, 4), (ram, 0xc7c64c, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c650, 4)` | `(ram, 0xc7c650, 4), (ram, 0xc7c650, 4), (ram, 0xc7c650, 4...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c654, 4)` | `(ram, 0xc7c654, 4), (ram, 0xc7c654, 4), (ram, 0xc7c654, 4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c664, 4)` | `(ram, 0xc7c664, 4), (ram, 0xc7c664, 4), (ram, 0xc7c664, 4...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c670, 4)` | `(ram, 0xc7c670, 4), (ram, 0xc7c670, 4), (ram, 0xc7c670, 4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c674, 4)` | `(ram, 0xc7c674, 4), (ram, 0xc7c674, 4), (ram, 0xc7c674, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c678, 4)` | `(ram, 0xc7c678, 4), (ram, 0xc7c678, 4), (ram, 0xc7c678, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c688, 4)` | `(ram, 0xc7c688, 4), (ram, 0xc7c688, 4), (ram, 0xc7c688, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c694, 4)` | `(ram, 0xc7c694, 4), (ram, 0xc7c694, 4), (ram, 0xc7c694, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c698, 4)` | `(ram, 0xc7c698, 4), (ram, 0xc7c698, 4), (ram, 0xc7c698, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c69c, 4)` | `(ram, 0xc7c69c, 4), (ram, 0xc7c69c, 4), (ram, 0xc7c69c, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x722116` | **MULTIEQUAL** | `(ram, 0xc7c6ac, 4)` | `(ram, 0xc7c6ac, 4), (ram, 0xc7c6ac, 4), (ram, 0xc7c6ac, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x72211a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 262 | `0x72211b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffab, 4)` | Integer addition |
| | | | | | |
| 263 | `0x722127` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 264 | `0x722127` | **CBRANCH** | `` | `(ram, 0x721f90, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 265 | `0x722127` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x722134` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 267 | `0x722134` | **COPY** | `(ram, 0xc7c628, 4)` | `(ram, 0xc7c628, 4)` | Direct copy/assignment of a value |
| 268 | `0x722134` | **COPY** | `(ram, 0xc7c62c, 4)` | `(ram, 0xc7c62c, 4)` | Direct copy/assignment of a value |
| 269 | `0x722134` | **COPY** | `(ram, 0xc7c630, 4)` | `(ram, 0xc7c630, 4)` | Direct copy/assignment of a value |
| 270 | `0x722134` | **COPY** | `(ram, 0xc7c640, 4)` | `(ram, 0xc7c640, 4)` | Direct copy/assignment of a value |
| 271 | `0x722134` | **COPY** | `(ram, 0xc7c64c, 4)` | `(ram, 0xc7c64c, 4)` | Direct copy/assignment of a value |
| 272 | `0x722134` | **COPY** | `(ram, 0xc7c650, 4)` | `(ram, 0xc7c650, 4)` | Direct copy/assignment of a value |
| 273 | `0x722134` | **COPY** | `(ram, 0xc7c654, 4)` | `(ram, 0xc7c654, 4)` | Direct copy/assignment of a value |
| 274 | `0x722134` | **COPY** | `(ram, 0xc7c664, 4)` | `(ram, 0xc7c664, 4)` | Direct copy/assignment of a value |
| 275 | `0x722134` | **COPY** | `(ram, 0xc7c670, 4)` | `(ram, 0xc7c670, 4)` | Direct copy/assignment of a value |
| 276 | `0x722134` | **COPY** | `(ram, 0xc7c674, 4)` | `(ram, 0xc7c674, 4)` | Direct copy/assignment of a value |
| 277 | `0x722134` | **COPY** | `(ram, 0xc7c678, 4)` | `(ram, 0xc7c678, 4)` | Direct copy/assignment of a value |
| 278 | `0x722134` | **COPY** | `(ram, 0xc7c688, 4)` | `(ram, 0xc7c688, 4)` | Direct copy/assignment of a value |
| 279 | `0x722134` | **COPY** | `(ram, 0xc7c694, 4)` | `(ram, 0xc7c694, 4)` | Direct copy/assignment of a value |
| 280 | `0x722134` | **COPY** | `(ram, 0xc7c698, 4)` | `(ram, 0xc7c698, 4)` | Direct copy/assignment of a value |
| 281 | `0x722134` | **COPY** | `(ram, 0xc7c69c, 4)` | `(ram, 0xc7c69c, 4)` | Direct copy/assignment of a value |
| 282 | `0x722134` | **COPY** | `(ram, 0xc7c6ac, 4)` | `(ram, 0xc7c6ac, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |