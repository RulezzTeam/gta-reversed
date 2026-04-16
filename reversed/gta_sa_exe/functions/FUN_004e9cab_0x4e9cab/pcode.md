# P-code Listing: `FUN_004e9cab`

> **Function:** `FUN_004e9cab` | **Entry:** `0x4e9cab` | **Total ops:** 199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e9cab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e9cad` | **CBRANCH** | `` | `(ram, 0x4e9cb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e9cb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4e9cb6` | **CBRANCH** | `` | `(ram, 0x4e9cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e9cbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4e9cbe` | **CBRANCH** | `` | `(ram, 0x4e9cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e9cc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4e9cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4), (register, 0x...` | Store value to memory address |
| 8 | `0x4e9cc0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e9cc0` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e9cc0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e9cc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e9cc0` | **CAST** | `(unique, 0x1000003e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e9cc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4e9cc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000042, 4), (register, 0x...` | Store value to memory address |
| 15 | `0x4e9cc3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e9cc3` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e9cc3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e9cc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e9cc3` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4e9cc6` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4e9cc6` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4e9cc6` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4e9cc6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x4e9cca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4e9ccc` | **CBRANCH** | `` | `(ram, 0x4e9d72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4e9cdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4e9cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4), (register, 0x...` | Store value to memory address |
| 28 | `0x4e9cdf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4e9cdf` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e9cdf` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e9cdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e9cdf` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e9ce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4e9ce2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000052, 4), (register, 0x...` | Store value to memory address |
| 35 | `0x4e9ce2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e9ce2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e9ce2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e9ce2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e9ce2` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4e9ce5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4e9ce5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000056, 4), (register, 0x...` | Store value to memory address |
| 42 | `0x4e9ce5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e9ce5` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e9ce5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e9ce5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e9ce5` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e9ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4e9ce8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x4e9ce8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e9ce8` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e9ce8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e9ce8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4e9cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4e9cec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4e9cec` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e9cec` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e9cec` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e9cec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4e9cf0` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4)` | Direct function call |
| 60 | `0x4e9cf0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e9cf0` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e9cf0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e9cf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4e9cf5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4e9cf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x4e9cf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 67 | `0x4e9cf5` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 68 | `0x4e9cfb` | **CBRANCH** | `` | `(ram, 0x4e9d04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4e9cfd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4e9cfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 71 | `0x4e9cfd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e9cfd` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e9cfd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e9cfd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4e9d04` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4e9d04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x4e9d04` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4e9d04` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4e9d04` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4e9d04` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x4e9d0a` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(stack, 0x14, 4), (const, 0x1a, 4)` | Integer addition |
| 82 | `0x4e9d0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 83 | `0x4e9d0a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e9d0a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e9d0a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e9d0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e9d0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4e9d0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4e9d0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x4e9d13` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0x14, 4), (const, 0x6, 4)` | Integer addition |
| 91 | `0x4e9d13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 92 | `0x4e9d13` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e9d13` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e9d13` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e9d13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e9d13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4e9d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4e9d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000062, 4)` | Load value from memory address |
| 99 | `0x4e9d16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 100 | `0x4e9d16` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4e9d1a` | **CBRANCH** | `` | `(ram, 0x4e9d2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x4e9d1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 103 | `0x4e9d1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x4e9d1f` | **CBRANCH** | `` | `(ram, 0x4e9d2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4e9d21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4e9d21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000066, 4)` | Load value from memory address |
| 107 | `0x4e9d21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| 108 | `0x4e9d21` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4e9d24` | **CBRANCH** | `` | `(ram, 0x4e9d2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4e9d26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4e9d26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4)` | Load value from memory address |
| 112 | `0x4e9d26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| 113 | `0x4e9d26` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4e9d29` | **CBRANCH** | `` | `(ram, 0x4e9d4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4e9d31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4e9d31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 117 | `0x4e9d31` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e9d31` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e9d31` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4e9d31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4e9d31` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4e9d39` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4e9d39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x4e9d39` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x4e9d40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4e9d40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb70154, 1)` | Store value to memory address |
| 127 | `0x4e9d40` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e9d40` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e9d40` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e9d40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x4e9d49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4e9d49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb70153, 1)` | Store value to memory address |
| 133 | `0x4e9d49` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4e9d49` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4e9d49` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4e9d49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x4e9d4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x74, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4e9d4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000072, 4), (register, 0x...` | Store value to memory address |
| 139 | `0x4e9d4c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4e9d4c` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e9d4c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e9d4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e9d4c` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4e9d4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4e9d4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x4e9d4f` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4e9d4f` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4e9d4f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4e9d4f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x4e9d55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x4e9d57` | **CBRANCH** | `` | `(ram, 0x4e9d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x4e9d5d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c10, 8), (const, 0x1, 4), (const, 0xd, 4)` | Direct function call |
| 153 | `0x4e9d5d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e9d5d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e9d5d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4e9d5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x4e9d66` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4e9d66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 159 | `0x4e9d66` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e9d66` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e9d66` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4e9d66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4e9d6f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 164 | `0x4e9d6f` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 165 | `0x4e9d6f` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 166 | `0x4e9d6f` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 167 | `0x4e9d6f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x4e9d76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x4e9d78` | **CBRANCH** | `` | `(ram, 0x4e9d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x4e9d7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4e9d7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000046, 4), (register, 0x...` | Store value to memory address |
| 172 | `0x4e9d7a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e9d7a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4e9d7a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e9d7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e9d7a` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4e9d7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x4e9d7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4), (register, 0x...` | Store value to memory address |
| 179 | `0x4e9d7d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4e9d7d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4e9d7d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e9d7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e9d7d` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4e9d80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4e9d80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x4e9d80` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4e9d80` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4e9d80` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e9d80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x4e9d84` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4e9d84` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4e9d84` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4e9d84` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x4e9d88` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 195 | `0x4e9d88` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 196 | `0x4e9d88` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 197 | `0x4e9d88` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 198 | `0x4e9d88` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |