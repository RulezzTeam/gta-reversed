# P-code Listing: `FUN_00456e60`

> **Function:** `FUN_00456e60` | **Entry:** `0x456e60` | **Total ops:** 120

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined2 * | undefined2 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456e65` | **COPY** | `(ram, 0x978678, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x456e6c` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x456e71` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x456e73` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x456e73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x456e73` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x456e73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x456e73` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x456e73` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x456e73` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x456e73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x456e73` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x456e76` | **CBRANCH** | `` | `(ram, 0x456ec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x456e7a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 14 | `0x456e82` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x456e82` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000088, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x456e82` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x456e82` | **INT_MULT** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 18 | `0x456e82` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4), (unique, 0x1000005c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 19 | `0x456e82` | **CAST** | `(unique, 0x10000088, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x456e89` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 21 | `0x456e8c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x456e91` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x7, 4), (register, 0x8, 4)` | Direct function call |
| 23 | `0x456e91` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x456e91` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x456e91` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x456e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x456e9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x456e9d` | **CBRANCH** | `` | `(ram, 0x456eb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x456ea0` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 30 | `0x456ea0` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x456ea0` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x456ea0` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x456ea5` | **LOAD** | `(unique, 0x1000008a, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 34 | `0x456ea5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x456eaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x456eac` | **CBRANCH** | `` | `(ram, 0x456eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x456eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4)` | Load value from memory address |
| 38 | `0x456eae` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x456eb2` | **LOAD** | `(unique, 0x10000092, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 40 | `0x456eb2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 41 | `0x456eb2` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x456eb2` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x456eb2` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x456eb2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x456eb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x456eb4` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x456eb4` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x456eb4` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x456eb4` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x456eb4` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x456eb4` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x456eb6` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x19, 4)` | Integer addition |
| 53 | `0x456eb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x456eb6` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x456eb6` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x456eb6` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x456eb6` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 58 | `0x456eb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x456eb9` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 60 | `0x456ebb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x456ebb` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x456ebb` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x456ebb` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x456ebb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x456ebb` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x456ebe` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0x19, 4)` | Integer addition |
| 67 | `0x456ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 68 | `0x456ebe` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x456ebe` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x456ebe` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x456ebe` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 72 | `0x456ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x456ec1` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x456ec1` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x456ec1` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x456ec1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x456ec4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 78 | `0x456ecd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000aa, 4), (const, 0x97d644, 4)` | Signed integer less-than (<) |
| 79 | `0x456ecd` | **CBRANCH** | `` | `(ram, 0x456e73, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 80 | `0x456ecd` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x456ecf` | **COPY** | `(ram, 0x978678, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x456ed6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x456edb` | **BRANCH** | `` | `(ram, 0x456ee0, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x456ee0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x456ee0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x456ee0` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x456ee0` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x456ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x456ee0` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x456ee3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 2)` | Store value to memory address |
| 91 | `0x456ee3` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x456ee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x456ee8` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x456ee8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x456ee8` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x456eeb` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x456ef3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000b6, 4), (const, 0x97d65a, 4)` | Signed integer less-than (<) |
| 98 | `0x456ef3` | **CBRANCH** | `` | `(ram, 0x456ee0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 99 | `0x456ef3` | **CAST** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x456ef5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x456efc` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x978628, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x456efc` | **COPY** | `(unique, 0x10000080, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x456f01` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x456f01` | **CBRANCH** | `` | `(ram, 0x456f03, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x456f01` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x456f01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x456f01` | **BRANCH** | `` | `(ram, 0x456f01, 1)` | Unconditional jump to target address |
| 108 | `0x456f01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x456f01` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x456f01` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x456f01` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x456f01` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x456f01` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x456f05` | **COPY** | `(ram, 0x978624, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x456f0c` | **COPY** | `(ram, 0x8a5f48, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x456f14` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x456f14` | **COPY** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1)` | Direct copy/assignment of a value |
| 118 | `0x456f14` | **COPY** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2)` | Direct copy/assignment of a value |
| 119 | `0x456f14` | **COPY** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |