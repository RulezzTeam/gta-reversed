# P-code Listing: `FUN_005c5ca0`

> **Function:** `FUN_005c5ca0` | **Entry:** `0x5c5ca0` | **Total ops:** 317

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `0x5c54f0` | — | [method.md](../FUN_005c54f0_0x5c54f0/method.md) | No |
| `FUN_005c5560` | `0x5c5560` | — | [method.md](../FUN_005c5560_0x5c5560/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c5caa` | **CALL** | `` | `(ram, 0x5c54f0, 8), (const, 0xe0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5c5cb7` | **CALL** | `` | `(ram, 0x5c5560, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5c5cbc` | **LOAD** | `(unique, 0x10000214, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5c5cbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5c5cbc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5c5cbf` | **LOAD** | `(unique, 0x10000218, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 6 | `0x5c5cbf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5c5cc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x4a, 1)` | Store value to memory address |
| | | | | | |
| 8 | `0x5c5cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5c5cc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5c5cc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5c5cc9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x5c5cca` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x5c5cca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5c5ccb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x5c5ccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 16 | `0x5c5ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5c5cd5` | **CBRANCH** | `` | `(ram, 0x5c5cef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5c5cd8` | **LOAD** | `(unique, 0x1000021c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5c5cd8` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x5c5cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5c5cd8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5c5cde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5c5ce0` | **CBRANCH** | `` | `(ram, 0x5c5cef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5c5ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x5c5ce4` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x5c5ce4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 27 | `0x5c5ce4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5c5ce7` | **LOAD** | `(unique, 0x10000224, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 29 | `0x5c5ce7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5c5cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 31 | `0x5c5cea` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 32 | `0x5c5cef` | **LOAD** | `(unique, 0x10000228, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5c5cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5c5cef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5c5cf2` | **LOAD** | `(unique, 0x1000022c, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 36 | `0x5c5cf2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5c5cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x46, 1)` | Store value to memory address |
| | | | | | |
| 38 | `0x5c5cf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x5c5cf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5c5cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5c5cfc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x5c5cfd` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x5c5cfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x5c5cfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x5c5d00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 46 | `0x5c5d00` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5c5d03` | **CBRANCH** | `` | `(ram, 0x5c5d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5c5d06` | **LOAD** | `(unique, 0x10000230, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5c5d06` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x5c5d06` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5c5d06` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5c5d0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5c5d0e` | **CBRANCH** | `` | `(ram, 0x5c5d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5c5d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x5c5d12` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x5c5d12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 57 | `0x5c5d12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5c5d15` | **LOAD** | `(unique, 0x10000238, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 59 | `0x5c5d15` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5c5d18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 61 | `0x5c5d18` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 62 | `0x5c5d1d` | **LOAD** | `(unique, 0x1000023c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5c5d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5c5d1d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5c5d20` | **LOAD** | `(unique, 0x10000240, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 66 | `0x5c5d20` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5c5d22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x49, 1)` | Store value to memory address |
| | | | | | |
| 68 | `0x5c5d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x5c5d27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5c5d27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5c5d2a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x5c5d2b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 73 | `0x5c5d2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x5c5d2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 75 | `0x5c5d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 76 | `0x5c5d2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5c5d31` | **CBRANCH** | `` | `(ram, 0x5c5d4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5c5d34` | **LOAD** | `(unique, 0x10000244, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5c5d34` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x5c5d34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5c5d34` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5c5d3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5c5d3c` | **CBRANCH** | `` | `(ram, 0x5c5d4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5c5d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x5c5d40` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x5c5d40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 87 | `0x5c5d40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5c5d43` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 89 | `0x5c5d43` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5c5d46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 91 | `0x5c5d46` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 92 | `0x5c5d4b` | **LOAD** | `(unique, 0x10000250, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5c5d4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5c5d4b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5c5d4e` | **LOAD** | `(unique, 0x10000254, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 96 | `0x5c5d4e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5c5d50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x46, 1)` | Store value to memory address |
| | | | | | |
| 98 | `0x5c5d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x5c5d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x5c5d55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5c5d58` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x5c5d59` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x5c5d59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x5c5d5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 105 | `0x5c5d5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 106 | `0x5c5d5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5c5d5f` | **CBRANCH** | `` | `(ram, 0x5c5d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5c5d62` | **LOAD** | `(unique, 0x10000258, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5c5d62` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x5c5d62` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5c5d62` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5c5d68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x5c5d6a` | **CBRANCH** | `` | `(ram, 0x5c5d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5c5d6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x5c5d6e` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 116 | `0x5c5d6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 117 | `0x5c5d6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5c5d71` | **LOAD** | `(unique, 0x10000260, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 119 | `0x5c5d71` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5c5d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 121 | `0x5c5d74` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 122 | `0x5c5d79` | **LOAD** | `(unique, 0x10000264, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5c5d79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x5c5d79` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5c5d7c` | **LOAD** | `(unique, 0x10000268, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 126 | `0x5c5d7c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5c5d7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 128 | `0x5c5d81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x5c5d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5c5d83` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x5c5d86` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x5c5d87` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x5c5d87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x5c5d88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 135 | `0x5c5d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 136 | `0x5c5d8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x5c5d8d` | **CBRANCH** | `` | `(ram, 0x5c5da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x5c5d90` | **LOAD** | `(unique, 0x1000026c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x5c5d90` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 140 | `0x5c5d90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5c5d90` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5c5d96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x5c5d98` | **CBRANCH** | `` | `(ram, 0x5c5da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5c5d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x5c5d9c` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x5c5d9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 147 | `0x5c5d9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5c5d9f` | **LOAD** | `(unique, 0x10000274, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 149 | `0x5c5d9f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5c5da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 151 | `0x5c5da2` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 152 | `0x5c5da7` | **LOAD** | `(unique, 0x10000278, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x5c5da7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5c5da7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x5c5daa` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4), (const, 0xc5, 4)` | Integer addition |
| 156 | `0x5c5daa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x5c5daa` | **CAST** | `(unique, 0x1000027c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 158 | `0x5c5daa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5c5db0` | **LOAD** | `(unique, 0x10000284, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 160 | `0x5c5db0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5c5db2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| | | | | | |
| 162 | `0x5c5db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x5c5db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x5c5db6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x5c5db9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x5c5dba` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 167 | `0x5c5dba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x5c5dbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 169 | `0x5c5dbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 170 | `0x5c5dbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x5c5dc0` | **CBRANCH** | `` | `(ram, 0x5c5dda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x5c5dc3` | **LOAD** | `(unique, 0x10000288, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x5c5dc3` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 174 | `0x5c5dc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5c5dc3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5c5dc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x5c5dcb` | **CBRANCH** | `` | `(ram, 0x5c5dda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x5c5dcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x5c5dcf` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 180 | `0x5c5dcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 181 | `0x5c5dcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5c5dd2` | **LOAD** | `(unique, 0x10000290, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 183 | `0x5c5dd2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x5c5dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 185 | `0x5c5dd5` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 186 | `0x5c5dda` | **LOAD** | `(unique, 0x10000294, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5c5dda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5c5dda` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5c5ddd` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x10000298, 4), (const, 0xc6, 4)` | Integer addition |
| 190 | `0x5c5ddd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x5c5ddd` | **CAST** | `(unique, 0x10000298, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 192 | `0x5c5ddd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5c5de3` | **LOAD** | `(unique, 0x100002a0, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 194 | `0x5c5de3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5c5de5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| | | | | | |
| 196 | `0x5c5de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x5c5de9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5c5de9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x5c5dec` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x5c5ded` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 201 | `0x5c5ded` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x5c5dee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 203 | `0x5c5df0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 204 | `0x5c5df0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x5c5df3` | **CBRANCH** | `` | `(ram, 0x5c5e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x5c5df6` | **LOAD** | `(unique, 0x100002a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x5c5df6` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 208 | `0x5c5df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x5c5df6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5c5dfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x5c5dfe` | **CBRANCH** | `` | `(ram, 0x5c5e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5c5e00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x5c5e02` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 214 | `0x5c5e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 215 | `0x5c5e02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5c5e05` | **LOAD** | `(unique, 0x100002ac, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 217 | `0x5c5e05` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x5c5e08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 219 | `0x5c5e08` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 220 | `0x5c5e0d` | **LOAD** | `(unique, 0x100002b0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x5c5e0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5c5e0d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5c5e10` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (const, 0xc7, 4)` | Integer addition |
| 224 | `0x5c5e10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x5c5e10` | **CAST** | `(unique, 0x100002b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 226 | `0x5c5e10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5c5e16` | **LOAD** | `(unique, 0x100002bc, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 228 | `0x5c5e16` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5c5e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| | | | | | |
| 230 | `0x5c5e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x5c5e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x5c5e1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x5c5e1f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 234 | `0x5c5e20` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 235 | `0x5c5e20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x5c5e21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 237 | `0x5c5e23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 238 | `0x5c5e23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x5c5e26` | **CBRANCH** | `` | `(ram, 0x5c5e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5c5e29` | **LOAD** | `(unique, 0x100002c0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x5c5e29` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 242 | `0x5c5e29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5c5e29` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x5c5e2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x5c5e31` | **CBRANCH** | `` | `(ram, 0x5c5e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x5c5e33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x5c5e35` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 248 | `0x5c5e35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 249 | `0x5c5e35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x5c5e38` | **LOAD** | `(unique, 0x100002c8, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 251 | `0x5c5e38` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5c5e3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 253 | `0x5c5e3b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 254 | `0x5c5e47` | **CALL** | `` | `(ram, 0x5c5560, 8)` | Direct function call |
| | | | | | |
| 255 | `0x5c5e53` | **CALL** | `` | `(ram, 0x5c5560, 8)` | Direct function call |
| | | | | | |
| 256 | `0x5c5e58` | **LOAD** | `(unique, 0x100002cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x5c5e58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5c5e58` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5c5e5b` | **LOAD** | `(unique, 0x100002d0, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 260 | `0x5c5e5b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x5c5e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 262 | `0x5c5e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 263 | `0x5c5e62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x5c5e62` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x5c5e65` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 266 | `0x5c5e66` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 267 | `0x5c5e66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x5c5e67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 269 | `0x5c5e69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 270 | `0x5c5e69` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x5c5e6c` | **CBRANCH** | `` | `(ram, 0x5c5e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x5c5e6f` | **LOAD** | `(unique, 0x100002d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x5c5e6f` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 274 | `0x5c5e6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x5c5e6f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5c5e75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x5c5e77` | **CBRANCH** | `` | `(ram, 0x5c5e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x5c5e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x5c5e7b` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 280 | `0x5c5e7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 281 | `0x5c5e7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5c5e7e` | **LOAD** | `(unique, 0x100002dc, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 283 | `0x5c5e7e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x5c5e81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 285 | `0x5c5e81` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 286 | `0x5c5e86` | **LOAD** | `(unique, 0x100002e0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x5c5e86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 288 | `0x5c5e86` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x5c5e89` | **LOAD** | `(unique, 0x100002e4, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 290 | `0x5c5e89` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x5c5e8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 292 | `0x5c5e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 293 | `0x5c5e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x5c5e90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x5c5e93` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 296 | `0x5c5e94` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 297 | `0x5c5e94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x5c5e95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 299 | `0x5c5e97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 300 | `0x5c5e97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x5c5e9a` | **CBRANCH** | `` | `(ram, 0x5c5eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x5c5e9d` | **LOAD** | `(unique, 0x100002e8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x5c5e9d` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 304 | `0x5c5e9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x5c5e9d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x5c5ea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x5c5ea5` | **CBRANCH** | `` | `(ram, 0x5c5eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x5c5ea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 309 | `0x5c5ea9` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 310 | `0x5c5ea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 311 | `0x5c5ea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5c5eac` | **LOAD** | `(unique, 0x100002f0, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 313 | `0x5c5eac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x5c5eaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 315 | `0x5c5eaf` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 316 | `0x5c5eb7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |