# P-code Listing: `FUN_005cbc00`

> **Function:** `FUN_005cbc00` | **Entry:** `0x5cbc00` | **Total ops:** 319

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbc00` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x5cbc04` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2 | `0x5cbc09` | **CBRANCH** | `` | `(ram, 0x5cbd71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5cbc0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4 | `0x5cbc0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5cbc12` | **CBRANCH** | `` | `(ram, 0x5cbd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5cbc18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5cbc18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5cbc18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x46, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5cbc1b` | **CBRANCH** | `` | `(ram, 0x5cbd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5cbc21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5cbc21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5cbc21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x49, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5cbc25` | **CBRANCH** | `` | `(ram, 0x5cbd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5cbc2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5cbc2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5cbc2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x46, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5cbc2e` | **CBRANCH** | `` | `(ram, 0x5cbd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5cbc34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5cbc34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5cbc37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5cbc39` | **CBRANCH** | `` | `(ram, 0x5cbd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5cbc3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000126, 4), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x5cbc3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5cbc3f` | **CAST** | `(unique, 0x10000126, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5cbc46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5cbc46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5cbc49` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x101, 4)` | Integer addition |
| 28 | `0x5cbc49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 29 | `0x5cbc49` | **CAST** | `(unique, 0x1000012a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 30 | `0x5cbc49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5cbc4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5cbc4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x5cbc52` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x102, 4)` | Integer addition |
| 34 | `0x5cbc52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 35 | `0x5cbc52` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 36 | `0x5cbc52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5cbc58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5cbc58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x5cbc5b` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (const, 0x103, 4)` | Integer addition |
| 40 | `0x5cbc5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 41 | `0x5cbc5b` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 42 | `0x5cbc5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5cbc61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5cbc61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5cbc61` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x10000142, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x5cbc61` | **CAST** | `(unique, 0x10000142, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5cbc66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5cbc66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x5cbc6b` | **INT_MULT** | `(unique, 0x10000035, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 50 | `0x5cbc6e` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000035, 2), (unique, 0x10000037, 2)` | Integer addition |
| | | | | | |
| 51 | `0x5cbc70` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (const, 0x101, 4)` | Integer addition |
| 52 | `0x5cbc70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x5cbc70` | **CAST** | `(unique, 0x10000144, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 54 | `0x5cbc70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5cbc76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4), (register, 0x...` | Store value to memory address |
| 56 | `0x5cbc76` | **INT_ZEXT** | `(unique, 0x10000037, 2)` | `(unique, 0x10000143, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x5cbc76` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5cbc76` | **CAST** | `(unique, 0x10000143, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 59 | `0x5cbc76` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5cbc7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5cbc7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5cbc7d` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x10000150, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x5cbc7d` | **CAST** | `(unique, 0x10000150, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5cbc82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5cbc82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x5cbc87` | **INT_MULT** | `(unique, 0x1000003c, 2)` | `(register, 0x4, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 67 | `0x5cbc8a` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000003c, 2), (unique, 0x1000003e, 2)` | Integer addition |
| | | | | | |
| 68 | `0x5cbc8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x5cbc8e` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (const, 0x106, 4)` | Integer addition |
| 70 | `0x5cbc8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 71 | `0x5cbc8e` | **INT_ZEXT** | `(unique, 0x1000003e, 2)` | `(unique, 0x10000151, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x5cbc8e` | **CAST** | `(unique, 0x10000151, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 73 | `0x5cbc8e` | **CAST** | `(unique, 0x10000152, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 74 | `0x5cbc8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5cbc95` | **CBRANCH** | `` | `(ram, 0x5cbcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5cbc97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x5cbc99` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x5cbc99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x77, 4)` | Store value to memory address |
| 79 | `0x5cbc99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5cbca0` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x101, 4)` | Integer addition |
| 81 | `0x5cbca0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x5cbca0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x5cbca0` | **CAST** | `(unique, 0x1000015e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 84 | `0x5cbca0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5cbca7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x5cbca9` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 87 | `0x5cbca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 88 | `0x5cbca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5cbcac` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000016a, 4), (const, 0x102, 4)` | Integer addition |
| 90 | `0x5cbcac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x5cbcac` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x5cbcac` | **CAST** | `(unique, 0x1000016a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 93 | `0x5cbcac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5cbcb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x5cbcb5` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x5cbcb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 97 | `0x5cbcb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5cbcb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x5cbcbd` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x5cbcbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5cbcbd` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x5cbcbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5cbcc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x5cbcc5` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (const, 0x101, 4)` | Integer addition |
| 105 | `0x5cbcc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x5cbcc5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x5cbcc5` | **CAST** | `(unique, 0x1000017a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 108 | `0x5cbcc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5cbccc` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 110 | `0x5cbccc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5cbccf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 112 | `0x5cbcd1` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0x102, 4)` | Integer addition |
| 113 | `0x5cbcd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x5cbcd1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x5cbcd1` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 116 | `0x5cbcd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5cbcd8` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 118 | `0x5cbcd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 119 | `0x5cbcd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5cbcdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000192, 4)` | Load value from memory address |
| 121 | `0x5cbcdb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x5cbcdb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5cbcdb` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5cbce2` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 125 | `0x5cbce2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 126 | `0x5cbce2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5cbce5` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (const, 0x106, 4)` | Integer addition |
| 128 | `0x5cbce5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x5cbce5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 130 | `0x5cbce5` | **CAST** | `(unique, 0x1000019a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 131 | `0x5cbce5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5cbcec` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 133 | `0x5cbcec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 134 | `0x5cbcec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5cbcef` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0x103, 4)` | Integer addition |
| 136 | `0x5cbcef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x5cbcef` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x5cbcef` | **CAST** | `(unique, 0x100001a6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 139 | `0x5cbcef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5cbcf6` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 141 | `0x5cbcf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 142 | `0x5cbcf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x5cbcf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x5cbcfb` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 145 | `0x5cbcfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x57, 4)` | Store value to memory address |
| 146 | `0x5cbcfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5cbd02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x5cbd07` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x5cbd07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x5cbd07` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 151 | `0x5cbd07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5cbd0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5cbd0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x5cbd0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5cbd0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x5cbd13` | **INT_NOTEQUAL** | `(unique, 0x100000ca, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x5cbd13` | **INT_NOTEQUAL** | `(unique, 0x100000cb, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x5cbd15` | **CBRANCH** | `` | `(ram, 0x5cbd3d, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5cbd15` | **BOOL_OR** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000ca, 1), (unique, 0x100000cb, 1)` | Boolean OR |
| | | | | | |
| 160 | `0x5cbd17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x5cbd19` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 162 | `0x5cbd19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5a, 4)` | Store value to memory address |
| 163 | `0x5cbd19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5cbd20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x5cbd20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x5cbd20` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001be, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x5cbd20` | **CAST** | `(unique, 0x100001be, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5cbd24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x5cbd26` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 170 | `0x5cbd26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 171 | `0x5cbd26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5cbd29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5cbd29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x5cbd29` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100001c3, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x5cbd29` | **CAST** | `(unique, 0x100001c3, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5cbd2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x5cbd2f` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 178 | `0x5cbd2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 179 | `0x5cbd2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x5cbd32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x5cbd37` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 182 | `0x5cbd37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x5cbd37` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 184 | `0x5cbd37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5cbd3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5cbd3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5cbd3d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001cc, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x5cbd3d` | **CAST** | `(unique, 0x100001cc, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5cbd41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5cbd41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x5cbd41` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100001cd, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x5cbd41` | **CAST** | `(unique, 0x100001cd, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5cbd45` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 194 | `0x5cbd48` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffff2, 4)` | Integer addition |
| | | | | | |
| 195 | `0x5cbd4b` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 196 | `0x5cbd4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x10000072, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x5cbd50` | **CBRANCH** | `` | `(ram, 0x5cbe49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x5cbd56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x5cbd58` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 200 | `0x5cbd58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x58, 4)` | Store value to memory address |
| 201 | `0x5cbd58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x5cbd5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x5cbd61` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 204 | `0x5cbd61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 205 | `0x5cbd61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5cbd64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x5cbd69` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 208 | `0x5cbd69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x5cbd69` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 210 | `0x5cbd69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x5cbd70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 212 | `0x5cbd71` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x5, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 213 | `0x5cbd74` | **CBRANCH** | `` | `(ram, 0x5cbe30, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5cbd7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 215 | `0x5cbd7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x5cbd7d` | **CBRANCH** | `` | `(ram, 0x5cbe30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x5cbd83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5cbd83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x5cbd83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x46, 1)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x5cbd86` | **CBRANCH** | `` | `(ram, 0x5cbe30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x5cbd8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5cbd8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x5cbd91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x58, 1)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x5cbd93` | **CBRANCH** | `` | `(ram, 0x5cbe30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x5cbd99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x5cbd99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x5cbd99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x58, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x5cbd9c` | **CBRANCH** | `` | `(ram, 0x5cbe30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x5cbda2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x5cbda2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x5cbda5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x5cbda7` | **CBRANCH** | `` | `(ram, 0x5cbe30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x5cbdad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 234 | `0x5cbdad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 235 | `0x5cbdb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x5cbdb4` | **CBRANCH** | `` | `(ram, 0x5cbe15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x5cbdb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x5cbdb7` | **CBRANCH** | `` | `(ram, 0x5cbdfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x5cbdb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x13, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x5cbdbf` | **CBRANCH** | `` | `(ram, 0x5cbde2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x5cbdc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x5cbdc3` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 243 | `0x5cbdc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x59, 4)` | Store value to memory address |
| 244 | `0x5cbdc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5cbdca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5cbdca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x5cbdca` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000119, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x5cbdca` | **CAST** | `(unique, 0x10000119, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x5cbdce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 250 | `0x5cbdd0` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 251 | `0x5cbdd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 252 | `0x5cbdd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5cbdd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 254 | `0x5cbdd5` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 255 | `0x5cbdd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 256 | `0x5cbdd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x5cbdd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x5cbdda` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 259 | `0x5cbdda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x5cbdda` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 261 | `0x5cbdda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5cbde1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 263 | `0x5cbde2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x5cbde4` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 265 | `0x5cbde4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6e, 4)` | Store value to memory address |
| 266 | `0x5cbde4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x5cbdeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 268 | `0x5cbded` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 269 | `0x5cbded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 270 | `0x5cbded` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x5cbdf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x5cbdf2` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 273 | `0x5cbdf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x5cbdf2` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 275 | `0x5cbdf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5cbdf9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 277 | `0x5cbdfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x5cbdfc` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 279 | `0x5cbdfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6d, 4)` | Store value to memory address |
| 280 | `0x5cbdfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x5cbe03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 282 | `0x5cbe07` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 283 | `0x5cbe07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 284 | `0x5cbe07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x5cbe0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x5cbe0d` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 287 | `0x5cbe0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x5cbe0d` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 289 | `0x5cbe0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x5cbe14` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 291 | `0x5cbe15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 292 | `0x5cbe17` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 293 | `0x5cbe17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6c, 4)` | Store value to memory address |
| 294 | `0x5cbe17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5cbe1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x5cbe22` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 297 | `0x5cbe22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 298 | `0x5cbe22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x5cbe25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 300 | `0x5cbe28` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 301 | `0x5cbe28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x5cbe28` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 303 | `0x5cbe28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5cbe2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 305 | `0x5cbe30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x5cbe32` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 307 | `0x5cbe32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4d, 4)` | Store value to memory address |
| 308 | `0x5cbe32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5cbe39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 310 | `0x5cbe3d` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 311 | `0x5cbe3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 312 | `0x5cbe3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5cbe40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x5cbe43` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 315 | `0x5cbe43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x5cbe43` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 317 | `0x5cbe43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x5cbe4a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |