# P-code Listing: `FUN_0062f397`

> **Function:** `FUN_0062f397` | **Entry:** `0x62f397` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_006923f0` | `0x6923f0` | — | [method.md](../FUN_006923f0_0x6923f0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62f397` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x62f397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 2 | `0x62f397` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x62f397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x62f39a` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x62f39a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x62f39a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x62f39a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x62f39d` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x62f39d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x62f39d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x62f39d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x62f3a1` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 13 | `0x62f3a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x62f3a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x62f3a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x62f3a7` | **INT_AND** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x62f3aa` | **CBRANCH** | `` | `(ram, 0x62f43a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x62f3b4` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| 19 | `0x62f3b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x62f3b9` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 21 | `0x62f3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x62f3b9` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 23 | `0x62f3b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x62f3b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x62f3c3` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x18, 4), (const, 0x538, 4)` | Integer addition |
| 26 | `0x62f3c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 27 | `0x62f3c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x62f3c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x62f3cd` | **CBRANCH** | `` | `(ram, 0x62f410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x62f3d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x0, 4)` | Direct function call |
| 31 | `0x62f3d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x62f3dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x62f3de` | **CBRANCH** | `` | `(ram, 0x62f410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x62f3f2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x62f3ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x62f402` | **CALL** | `` | `(ram, 0x6010a0, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x62f402` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x62f402` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x62f402` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x62f409` | **CALL** | `` | `(ram, 0x6923f0, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 41 | `0x62f409` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x62f40e` | **BRANCH** | `` | `(ram, 0x62f429, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x62f410` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 44 | `0x62f410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x62f410` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x62f410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x62f413` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x18, 4), (const, 0x4d4, 4)` | Integer addition |
| 48 | `0x62f413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x62f413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x62f419` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 51 | `0x62f419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x62f419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x62f421` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 54 | `0x62f421` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x62f429` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 56 | `0x62f429` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x62f429` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x62f429` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x62f42f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x62f431` | **CBRANCH** | `` | `(ram, 0x62f43a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x62f433` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x62f433` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x62f433` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x62f433` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x62f43a` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 66 | `0x62f43a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x62f43a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 68 | `0x62f43a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x62f43a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x62f43a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x62f444` | **CBRANCH** | `` | `(ram, 0x62f487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x62f44e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x0, 4)` | Direct function call |
| 73 | `0x62f44e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x62f453` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x62f455` | **CBRANCH** | `` | `(ram, 0x62f487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x62f469` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x62f476` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x62f479` | **CALL** | `` | `(ram, 0x6010a0, 8), (const, 0x0, 4)` | Direct function call |
| 79 | `0x62f479` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x62f479` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x62f479` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x62f480` | **CALL** | `` | `(ram, 0x6923f0, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 83 | `0x62f480` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x62f485` | **BRANCH** | `` | `(ram, 0x62f490, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x62f487` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x62f48b` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| 87 | `0x62f48b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x62f490` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x1c, 4), (const, 0x19, 4)` | Integer addition |
| 89 | `0x62f490` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x62f490` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x62f490` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x62f493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x62f495` | **CBRANCH** | `` | `(ram, 0x62f4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x62f497` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 95 | `0x62f497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x62f497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x62f49d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x3, 4)` | Direct function call |
| 98 | `0x62f49d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x62f4a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x62f4a7` | **CBRANCH** | `` | `(ram, 0x62f4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x62f4a9` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 102 | `0x62f4a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x62f4a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x62f4ac` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 105 | `0x62f4ac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than |
| 106 | `0x62f4ac` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f7d70a4, 4)` | Floating-point equality comparison |
| 107 | `0x62f4ac` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x62f4ac` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 109 | `0x62f4ac` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x62f4ac` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 111 | `0x62f4ac` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 112 | `0x62f4ac` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x62f4ac` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 114 | `0x62f4ac` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 115 | `0x62f4b2` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x62f4b2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 117 | `0x62f4b2` | **INT_RIGHT** | `(unique, 0x100000cb, 4)` | `(unique, 0x1000010f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x62f4b2` | **CAST** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x62f4b4` | **INT_EQUAL** | `(unique, 0x100000b7, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 120 | `0x62f4b4` | **INT_EQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x62f4b7` | **CBRANCH** | `` | `(ram, 0x62f4c3, 1), (unique, 0x100000c4, 1)` | Conditional branch based on boolean condition |
| 122 | `0x62f4b7` | **BOOL_AND** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000bc, 1), (unique, 0x100000b7, 1)` | Boolean AND |
| | | | | | |
| 123 | `0x62f4ba` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000cf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 124 | `0x62f4ba` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 125 | `0x62f4ba` | **INT_RIGHT** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 126 | `0x62f4c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x62f4c0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x62f4c3` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 129 | `0x62f4c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x62f4c3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x62f4c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x62f4c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x62f4c8` | **CBRANCH** | `` | `(ram, 0x62f50a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x62f4ca` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x62f4ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x62f4ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x62f4cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x62f4cf` | **CBRANCH** | `` | `(ram, 0x62f50a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x62f4d1` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x1c, 4), (const, 0x15, 4)` | Integer addition |
| 140 | `0x62f4d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x62f4d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x62f4d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x62f4d6` | **CBRANCH** | `` | `(ram, 0x62f4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x62f4de` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 145 | `0x62f4de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 146 | `0x62f4de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x62f4de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x62f4e1` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x1c, 4), (const, 0x15, 4)` | Integer addition |
| 149 | `0x62f4e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x62f4e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x62f4e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x62f4e5` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 153 | `0x62f4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x62f4e5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x62f4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x62f4e8` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 157 | `0x62f4e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x62f4e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x62f4f1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 160 | `0x62f4f3` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000012f, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 161 | `0x62f4f3` | **CAST** | `(unique, 0x1000012f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x62f4fb` | **CBRANCH** | `` | `(ram, 0x62f50a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x62f4fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x62f507` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 165 | `0x62f507` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x62f50a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x62f50b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x62f511` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 169 | `0x62f511` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |