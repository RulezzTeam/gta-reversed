# P-code Listing: `FUN_005fc4c0`

> **Function:** `FUN_005fc4c0` | **Entry:** `0x5fc4c0` | **Total ops:** 463

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7760` | `0x5f7760` | — | [method.md](../FUN_005f7760_0x5f7760/method.md) | No |
| `FUN_005f77a0` | `0x5f77a0` | — | [method.md](../FUN_005f77a0_0x5f77a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005f7800` | `0x5f7800` | — | [method.md](../FUN_005f7800_0x5f7800/method.md) | No |
| `FUN_005fc440` | `0x5fc440` | — | [method.md](../FUN_005fc440_0x5fc440/method.md) | No |
| `FUN_004ae100` | `0x4ae100` | — | [method.md](../FUN_004ae100_0x4ae100/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fc4c0` | **CBRANCH** | `` | `(ram, 0x5fc4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x5fc4c4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7760, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5fc4c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5fc4cb` | **CBRANCH** | `` | `(ram, 0x5fc4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5fc4cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f77a0, 8)` | Direct function call |
| | | | | | |
| 5 | `0x5fc4d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5fc4d6` | **CBRANCH** | `` | `(ram, 0x5fc4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5fc4d8` | **LOAD** | `(unique, 0x10000305, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5fc4d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5fc4d8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5fc4db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5fc4dd` | **CBRANCH** | `` | `(ram, 0x5fc4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5fc4df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000309, 4)` | Load value from memory address |
| 13 | `0x5fc4df` | **CAST** | `(unique, 0x10000309, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5fc4e3` | **LOAD** | `(unique, 0x1000030d, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 15 | `0x5fc4e3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x5fc4e3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5fc4e5` | **LOAD** | `(unique, 0x10000311, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x5fc4e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5fc4e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5fc4eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5fc4ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 22 | `0x5fc4ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5fc4f0` | **CBRANCH** | `` | `(ram, 0x5fc4f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5fc4f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000315, 4)` | Load value from memory address |
| 25 | `0x5fc4f2` | **CAST** | `(unique, 0x10000315, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5fc4f6` | **LOAD** | `(unique, 0x10000319, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 27 | `0x5fc4f6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x5fc4f6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5fc4f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 30 | `0x5fc4f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5fc4fe` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x5fc4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5fc4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5fc501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5fc501` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5fc506` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x5fc508` | **CBRANCH** | `` | `(ram, 0x5fc521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5fc50a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x5fc50a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5fc50d` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x5fc50d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5fc50d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5fc510` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 44 | `0x5fc510` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5fc516` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x5fc516` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5fc516` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5fc519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x5fc519` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x7b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5fc521` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x5fc521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5fc521` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5fc524` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5fc524` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 55 | `0x5fc524` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5fc527` | **CBRANCH** | `` | `(ram, 0x5fc540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5fc529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 58 | `0x5fc529` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5fc52c` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x5fc52c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5fc52c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5fc52f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x5fc52f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5fc535` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x5fc535` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5fc535` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5fc538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x5fc538` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x80, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5fc540` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 70 | `0x5fc540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5fc540` | **BOOL_OR** | `(register, 0x0, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean OR |
| 72 | `0x5fc540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5fc543` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5fc543` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 75 | `0x5fc543` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5fc546` | **CBRANCH** | `` | `(ram, 0x5fc55f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5fc548` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 78 | `0x5fc548` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x5fc54b` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 80 | `0x5fc54b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5fc54b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5fc54e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 83 | `0x5fc54e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5fc554` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 85 | `0x5fc554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5fc554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5fc557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x5fc557` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x85, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5fc55f` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 90 | `0x5fc55f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5fc55f` | **BOOL_OR** | `(register, 0x0, 1)` | `(register, 0x206, 1), (register, 0x0, 1)` | Boolean OR |
| 92 | `0x5fc55f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5fc562` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5fc562` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 95 | `0x5fc562` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x5fc565` | **CBRANCH** | `` | `(ram, 0x5fc57e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5fc567` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 98 | `0x5fc567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x5fc56a` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 100 | `0x5fc56a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5fc56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5fc56d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 103 | `0x5fc56d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5fc573` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 105 | `0x5fc573` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x5fc573` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5fc576` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 108 | `0x5fc576` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x8a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x5fc57e` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x5fc57e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x5fc57e` | **BOOL_OR** | `(register, 0x0, 1)` | `(register, 0x206, 1), (register, 0x0, 1)` | Boolean OR |
| 112 | `0x5fc57e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5fc581` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x5fc581` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 115 | `0x5fc581` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5fc584` | **CBRANCH** | `` | `(ram, 0x5fc59d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5fc586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 118 | `0x5fc586` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x5fc589` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x5fc589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x5fc589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5fc58c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 123 | `0x5fc58c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5fc592` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x5fc592` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5fc592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5fc595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 128 | `0x5fc595` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x8f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x5fc59d` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 130 | `0x5fc59d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x5fc59d` | **BOOL_OR** | `(register, 0x0, 1)` | `(register, 0x206, 1), (register, 0x0, 1)` | Boolean OR |
| 132 | `0x5fc59d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5fc5a0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5fc5a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 135 | `0x5fc5a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x5fc5a3` | **CBRANCH** | `` | `(ram, 0x5fc5bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5fc5a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 138 | `0x5fc5a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x5fc5a8` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 140 | `0x5fc5a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x5fc5a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5fc5ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 143 | `0x5fc5ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x5fc5b1` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 145 | `0x5fc5b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x5fc5b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5fc5b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 148 | `0x5fc5b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x5fc5bc` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 150 | `0x5fc5bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x5fc5bc` | **BOOL_OR** | `(register, 0x0, 1)` | `(register, 0x206, 1), (register, 0x0, 1)` | Boolean OR |
| 152 | `0x5fc5bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5fc5bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x5fc5bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 155 | `0x5fc5bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x5fc5c5` | **CBRANCH** | `` | `(ram, 0x5fc5e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5fc5c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 158 | `0x5fc5c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x5fc5cd` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 160 | `0x5fc5cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5fc5cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5fc5d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 163 | `0x5fc5d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x5fc5d6` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 165 | `0x5fc5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x5fc5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5fc5d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 168 | `0x5fc5d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x99, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5fc5e1` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 170 | `0x5fc5e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x5fc5e1` | **BOOL_OR** | `(register, 0x0, 1)` | `(register, 0x206, 1), (register, 0x0, 1)` | Boolean OR |
| 172 | `0x5fc5e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x5fc5e4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x5fc5e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 175 | `0x5fc5e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x5fc5ea` | **CBRANCH** | `` | `(ram, 0x5fc606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x5fc5ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x5fc5ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x5fc5f2` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 180 | `0x5fc5f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x5fc5f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5fc5f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 183 | `0x5fc5f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x5fc5fb` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 185 | `0x5fc5fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x5fc5fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x5fc5fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 188 | `0x5fc5fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x9e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x5fc604` | **BRANCH** | `` | `(ram, 0x5fc60e, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x5fc606` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x10000375, 1)` | Integer inequality comparison (!=) |
| 191 | `0x5fc606` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 192 | `0x5fc606` | **CAST** | `(unique, 0x10000375, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5fc608` | **CBRANCH** | `` | `(ram, 0x5fc69f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5fc60e` | **LOAD** | `(unique, 0x1000037e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x5fc60e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x5fc60e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5fc614` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x5fc616` | **CBRANCH** | `` | `(ram, 0x5fc620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x5fc618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 200 | `0x5fc61b` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 201 | `0x5fc61b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x5fc61b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 203 | `0x5fc61b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5fc61e` | **BRANCH** | `` | `(ram, 0x5fc69f, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x5fc620` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x7c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x5fc626` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x5fc62b` | **BRANCH** | `` | `(ram, 0x5fc630, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x5fc630` | **LOAD** | `(unique, 0x10000382, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 209 | `0x5fc630` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5fc630` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5fc630` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x5fc632` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x5fc634` | **CBRANCH** | `` | `(ram, 0x5fc63c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5fc636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000386, 4)` | Load value from memory address |
| 215 | `0x5fc636` | **CAST** | `(unique, 0x10000386, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5fc63a` | **LOAD** | `(unique, 0x1000038a, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 217 | `0x5fc63a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 218 | `0x5fc63a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5fc63c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 220 | `0x5fc63e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x5fc641` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 222 | `0x5fc641` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x5fc642` | **CBRANCH** | `` | `(ram, 0x5fc630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x5fc644` | **LOAD** | `(unique, 0x1000038e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x5fc644` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x5fc644` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5fc64a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x5fc64c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x5fc650` | **LOAD** | `(unique, 0x10000392, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 230 | `0x5fc650` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 231 | `0x5fc650` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x5fc654` | **CALL** | `` | `(ram, 0x5f7800, 8)` | Direct function call |
| | | | | | |
| 233 | `0x5fc659` | **LOAD** | `(unique, 0x10000396, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x5fc659` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| 235 | `0x5fc659` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5fc659` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5fc65c` | **CBRANCH** | `` | `(ram, 0x5fc69f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x5fc65e` | **LOAD** | `(unique, 0x1000039a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x5fc65e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 240 | `0x5fc65e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x5fc65e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5fc664` | **CBRANCH** | `` | `(ram, 0x5fc692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x5fc666` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x5fc669` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x5fc670` | **LOAD** | `(unique, 0x1000039e, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 246 | `0x5fc670` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5fc670` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5fc670` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x5fc672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x5fc674` | **CBRANCH** | `` | `(ram, 0x5fc67c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x5fc676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a2, 4)` | Load value from memory address |
| 252 | `0x5fc676` | **CAST** | `(unique, 0x100003a2, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5fc67a` | **LOAD** | `(unique, 0x100003a6, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 254 | `0x5fc67a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 255 | `0x5fc67a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x5fc67c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 257 | `0x5fc67e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x5fc681` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 259 | `0x5fc681` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x5fc682` | **CBRANCH** | `` | `(ram, 0x5fc670, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x5fc684` | **LOAD** | `(unique, 0x100003aa, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x5fc684` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x5fc684` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5fc68a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x5fc68d` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 266 | `0x5fc68d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x5fc68d` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 268 | `0x5fc68d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x5fc690` | **BRANCH** | `` | `(ram, 0x5fc69f, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x5fc694` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fc440, 8)` | Direct function call |
| | | | | | |
| 271 | `0x5fc699` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 272 | `0x5fc699` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x5fc69f` | **LOAD** | `(unique, 0x100003b6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x5fc69f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x5fc69f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5fc6a2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x5fc6a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x5fc6a6` | **CBRANCH** | `` | `(ram, 0x5fc768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x5fc6ac` | **LOAD** | `(unique, 0x100003ba, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x5fc6ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x5fc6ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5fc6af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x5fc6b1` | **CBRANCH** | `` | `(ram, 0x5fc72f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x5fc6b3` | **LOAD** | `(unique, 0x100003be, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x5fc6b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5fc6b3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x5fc6b6` | **LOAD** | `(unique, 0x100003c2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x5fc6b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x5fc6b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x5fc6b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x5fc6bb` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 292 | `0x5fc6bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x5fc6bb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 294 | `0x5fc6bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5fc6be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x5fc6c6` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 297 | `0x5fc6c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x5fc6c6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 299 | `0x5fc6c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x5fc6cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x5fc6cf` | **CBRANCH** | `` | `(ram, 0x5fc6e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x5fc6d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x5fc6d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x5fc6d4` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 305 | `0x5fc6d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x5fc6d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5fc6d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x5fc6d9` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 309 | `0x5fc6d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x5fc6d9` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 311 | `0x5fc6d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5fc6dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x5fc6de` | **CBRANCH** | `` | `(ram, 0x5fc6f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x5fc6e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x5fc6e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x5fc6e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ae100, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 317 | `0x5fc6ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x5fc6ee` | **CBRANCH** | `` | `(ram, 0x5fc72f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x5fc6f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x5fc6f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x5fc6f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x5fc6f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x5fc6f6` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 324 | `0x5fc6f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x5fc6f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x5fc6f9` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 327 | `0x5fc6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x5fc6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x5fc6fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 330 | `0x5fc6fe` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 331 | `0x5fc6fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x5fc6fe` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 333 | `0x5fc6fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x5fc701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 335 | `0x5fc709` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 336 | `0x5fc709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x5fc709` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 338 | `0x5fc709` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x5fc710` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x5fc712` | **CBRANCH** | `` | `(ram, 0x5fc768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x5fc714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x5fc714` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x5fc717` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 344 | `0x5fc717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x5fc717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x5fc71a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 347 | `0x5fc71c` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 348 | `0x5fc71c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x5fc71c` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 350 | `0x5fc71c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x5fc71f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x5fc721` | **CBRANCH** | `` | `(ram, 0x5fc768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x5fc723` | **LOAD** | `(unique, 0x10000406, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x5fc723` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x5fc723` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x5fc726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 357 | `0x5fc728` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 358 | `0x5fc728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x5fc728` | **CALLIND** | `(unique, 0x1000040e, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 360 | `0x5fc728` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 361 | `0x5fc728` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x5fc72d` | **BRANCH** | `` | `(ram, 0x5fc768, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x5fc72f` | **LOAD** | `(unique, 0x100003d6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x5fc72f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5fc72f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x5fc732` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x5fc734` | **CBRANCH** | `` | `(ram, 0x5fc73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x5fc736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003da, 4)` | Load value from memory address |
| 369 | `0x5fc736` | **CAST** | `(unique, 0x100003da, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x5fc73a` | **LOAD** | `(unique, 0x100003de, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 371 | `0x5fc73a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 372 | `0x5fc73a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x5fc73c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x5fc73c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x5fc73f` | **LOAD** | `(unique, 0x100003e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x5fc73f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x5fc73f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x5fc745` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x5fc747` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 380 | `0x5fc747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x5fc74a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 382 | `0x5fc74a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x5fc74d` | **CBRANCH** | `` | `(ram, 0x5fc755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x5fc74f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003e6, 4)` | Load value from memory address |
| 385 | `0x5fc74f` | **CAST** | `(unique, 0x100003e6, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x5fc753` | **LOAD** | `(unique, 0x100003ea, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 387 | `0x5fc753` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 388 | `0x5fc753` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x5fc757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 390 | `0x5fc757` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x5fc75d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fc440, 8)` | Direct function call |
| | | | | | |
| 392 | `0x5fc762` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 393 | `0x5fc762` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x5fc768` | **LOAD** | `(unique, 0x10000412, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x5fc768` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5fc768` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 397 | `0x5fc768` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x5fc76e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x5fc770` | **CBRANCH** | `` | `(ram, 0x5fc792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x5fc772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 401 | `0x5fc775` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 402 | `0x5fc775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x5fc775` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 404 | `0x5fc775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x5fc778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x5fc77a` | **CBRANCH** | `` | `(ram, 0x5fc792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x5fc77c` | **LOAD** | `(unique, 0x1000041a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 408 | `0x5fc77c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 409 | `0x5fc77c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x5fc782` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 411 | `0x5fc784` | **CBRANCH** | `` | `(ram, 0x5fc78c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x5fc786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041e, 4)` | Load value from memory address |
| 413 | `0x5fc786` | **CAST** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5fc78a` | **LOAD** | `(unique, 0x10000422, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 415 | `0x5fc78a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 416 | `0x5fc78a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x5fc78c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 418 | `0x5fc78c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x5fc792` | **LOAD** | `(unique, 0x10000426, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x5fc792` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x5fc792` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x5fc795` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x5fc797` | **CBRANCH** | `` | `(ram, 0x5fc7a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x5fc799` | **LOAD** | `(unique, 0x1000042a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x5fc799` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 426 | `0x5fc799` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x5fc799` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x5fc79c` | **CBRANCH** | `` | `(ram, 0x5fc7a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x5fc79e` | **LOAD** | `(unique, 0x1000042e, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 430 | `0x5fc79e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x5fc7a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 432 | `0x5fc7a2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 433 | `0x5fc7a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 434 | `0x5fc7a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x5fc7a7` | **LOAD** | `(unique, 0x10000432, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 436 | `0x5fc7a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 437 | `0x5fc7a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 438 | `0x5fc7a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x5fc7ad` | **CBRANCH** | `` | `(ram, 0x5fc7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x5fc7af` | **LOAD** | `(unique, 0x10000436, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x5fc7af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| 442 | `0x5fc7af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 443 | `0x5fc7af` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x5fc7b2` | **CBRANCH** | `` | `(ram, 0x5fc7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x5fc7b4` | **LOAD** | `(unique, 0x1000043a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x5fc7b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 447 | `0x5fc7b4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x5fc7ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x5fc7bc` | **CBRANCH** | `` | `(ram, 0x5fc7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x5fc7be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 451 | `0x5fc7c1` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 452 | `0x5fc7c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x5fc7c1` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 454 | `0x5fc7c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x5fc7c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x5fc7c6` | **CBRANCH** | `` | `(ram, 0x5fc7d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x5fc7cb` | **CALL** | `` | `(ram, 0x5f7470, 8), (register, 0x14, 4)` | Direct function call |
| | | | | | |
| 458 | `0x5fc7d0` | **LOAD** | `(unique, 0x10000442, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 459 | `0x5fc7d0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x5fc7d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 461 | `0x5fc7d7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 462 | `0x5fc7de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **BOOL_OR** | Boolean OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |