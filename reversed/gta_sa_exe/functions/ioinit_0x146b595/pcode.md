# P-code Listing: `__ioinit`

> **Function:** `__ioinit` | **Entry:** `0x146b595` | **Total ops:** 241

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `?` | `(const, 0x841c2444, 4)` | — | — | Yes |
| `?` | `(const, 0x4688180c, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `?` | `(const, 0x3ac, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| uint | uint | — |
| byte * | byte | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146b59d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (const, 0x100, 4)` | Direct function call |
| 1 | `0x146b59d` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x146b59d` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x146b59d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x146b59d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x146b5a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x146b5a5` | **CBRANCH** | `` | `(ram, 0x146b5af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x146b5a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x146b5aa` | **BRANCH** | `` | `(ram, 0x146b73c, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x146b5b4` | **COPY** | `(ram, 0x427c44, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x146b5be` | **PTRADD** | `(register, 0x4, 4)` | `(ram, 0x427c60, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x146b5c4` | **BRANCH** | `` | `(ram, 0x146b5e0, 1)` | Unconditional jump to target address |
| 12 | `0x146b5c4` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x146b5c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 14 | `0x146b5c6` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x146b5c6` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x146b5c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000120, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x146b5c9` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x146b5c9` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x146b5c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x146b5c9` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x146b5cd` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x10000124, 4), (const, 0x5, 4)` | Integer addition |
| 22 | `0x146b5cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 23 | `0x146b5cd` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x146b5cd` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x146b5cd` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 26 | `0x146b5cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x146b5d7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x146b5e0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 29 | `0x146b5e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x146b5e0` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x146b5e0` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(unique, 0x1000011c, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x146b5e2` | **CBRANCH** | `` | `(ram, 0x146b5c6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x146b5e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x146b5ec` | **CALLIND** | `` | `(const, 0x841c2444, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x146b5ec` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x146b5ec` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x146b5ec` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x146b5ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x146b5f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x146b5f8` | **CBRANCH** | `` | `(ram, 0x146b6c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x146b602` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x146b604` | **CBRANCH** | `` | `(ram, 0x146b6c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x146b60a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x146b60d` | **PTRADD** | `(unique, 0x1000012c, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 45 | `0x146b60d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x146b617` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x146b61a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7ff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 48 | `0x146b61a` | **CBRANCH** | `` | `(ram, 0x146b61e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x146b61c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x146b61e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x146b624` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x427c44, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 52 | `0x146b624` | **CBRANCH** | `` | `(ram, 0x146b678, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 53 | `0x146b624` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x146b626` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x427c64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x146b62b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x146b62b` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x146b62b` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x146b630` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (const, 0x100, 4)` | Direct function call |
| 59 | `0x146b630` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x146b630` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x146b635` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x146b638` | **CBRANCH** | `` | `(ram, 0x146b672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x146b638` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x146b63a` | **INT_ADD** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 65 | `0x146b641` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x146b641` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146b641` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x146b643` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000b3, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x146b649` | **BRANCH** | `` | `(ram, 0x146b661, 1)` | Unconditional jump to target address |
| 70 | `0x146b649` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x146b64b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 72 | `0x146b64b` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x146b64b` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x146b64e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000130, 4), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x146b64e` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x146b64e` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x146b64e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x146b64e` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x146b652` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x5, 4)` | Integer addition |
| 80 | `0x146b652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 81 | `0x146b652` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x146b652` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x146b652` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 84 | `0x146b652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x146b656` | **LOAD** | `(unique, 0x1000013c, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 86 | `0x146b656` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x146b658` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x146b661` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 89 | `0x146b661` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x146b661` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(unique, 0x10000118, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x146b661` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x146b661` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x146b663` | **CBRANCH** | `` | `(ram, 0x146b64b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x146b665` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x146b66e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0x427c44, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 96 | `0x146b66e` | **CBRANCH** | `` | `(ram, 0x146b62b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 97 | `0x146b66e` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x146b678` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x146b678` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x146b678` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x146b678` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x146b67c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 103 | `0x146b67c` | **CBRANCH** | `` | `(ram, 0x146b6c4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x146b67e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| 105 | `0x146b67e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6c00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x146b67e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x146b67e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x146b67e` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x146b67e` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x146b67e` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x146b680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x146b683` | **CBRANCH** | `` | `(ram, 0x146b6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x146b685` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x146b688` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x146b688` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x146b68b` | **CBRANCH** | `` | `(ram, 0x146b6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x146b68d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 118 | `0x146b68d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x146b690` | **CBRANCH** | `` | `(ram, 0x146b69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x146b693` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4688180c, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x146b693` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x146b693` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x146b699` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x146b69b` | **CBRANCH** | `` | `(ram, 0x146b6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x146b69d` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x146b69d` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x146b69f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 128 | `0x146b69f` | **CAST** | `(unique, 0x10000144, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x146b6a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 130 | `0x146b6a2` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x146b6a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c2, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x146b6ab` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x146b6ae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 134 | `0x146b6ae` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (unique, 0x6a00, 4)` | Integer addition |
| 135 | `0x146b6ae` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 136 | `0x146b6ae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x146b6b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000150, 4)` | Load value from memory address |
| 138 | `0x146b6b1` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x146b6b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 140 | `0x146b6b3` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x146b6b3` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x146b6b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x146b6b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000154, 4), (unique, 0x17...` | Store value to memory address |
| 144 | `0x146b6b8` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x146b6b8` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x146b6b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x146b6b8` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x146b6bb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x146b6bb` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x146b6bb` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4), (ram, 0x427c60, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x146b6bc` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x146b6bd` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x146b6c2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000158, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 154 | `0x146b6c2` | **CBRANCH** | `` | `(ram, 0x146b67e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 155 | `0x146b6c2` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x146b6c5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x146b6c5` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x146b6c5` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4), (ram, 0x427c60, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x146b6c7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x146b6c7` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x146b6c7` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x146b6cc` | **INT_MULT** | `(unique, 0x100000f2, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 163 | `0x146b6cc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x427c60, 4), (unique, 0x100000f2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x146b6cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 165 | `0x146b6cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x146b6d2` | **CBRANCH** | `` | `(ram, 0x146b721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x146b6d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x146b6d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000164, 4), (const, 0x81, 1)` | Store value to memory address |
| 169 | `0x146b6d6` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x146b6d6` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x146b6d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x146b6d6` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x146b6da` | **CBRANCH** | `` | `(ram, 0x146b6e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x146b6de` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x146b6df` | **BRANCH** | `` | `(ram, 0x146b6eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x146b6e4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x146b6e6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 178 | `0x146b6e8` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 179 | `0x146b6eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x146b6ec` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x146b6ec` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x146b6ec` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x146b6f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x146b6f7` | **CBRANCH** | `` | `(ram, 0x146b710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x146b6fa` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4688180c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 186 | `0x146b6fa` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x146b6fa` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x146b700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x146b702` | **CBRANCH** | `` | `(ram, 0x146b710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x146b704` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x146b709` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x146b70c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 193 | `0x146b70c` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x146b70c` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x146b70e` | **CBRANCH** | `` | `(ram, 0x146b716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x146b710` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000170, 4)` | Load value from memory address |
| 197 | `0x146b710` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 198 | `0x146b710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000174, 4), (unique, 0xa1...` | Store value to memory address |
| 199 | `0x146b710` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x146b710` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x146b710` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x146b710` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x146b710` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x146b710` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 205 | `0x146b710` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x146b714` | **BRANCH** | `` | `(ram, 0x146b725, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x146b716` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x146b719` | **CBRANCH** | `` | `(ram, 0x146b725, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x146b71b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000168, 4)` | Load value from memory address |
| 210 | `0x146b71b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 211 | `0x146b71b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016c, 4), (unique, 0xa1...` | Store value to memory address |
| 212 | `0x146b71b` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x146b71b` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x146b71b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x146b71b` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 216 | `0x146b71b` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x146b71f` | **BRANCH** | `` | `(ram, 0x146b725, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x146b721` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015c, 4)` | Load value from memory address |
| 219 | `0x146b721` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 220 | `0x146b721` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000160, 4), (unique, 0xa1...` | Store value to memory address |
| 221 | `0x146b721` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x146b721` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x146b721` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x146b721` | **CAST** | `(unique, 0x1000015c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 225 | `0x146b721` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x146b725` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x146b725` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x146b725` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4), (ram, 0x427c60, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x146b729` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 230 | `0x146b729` | **CBRANCH** | `` | `(ram, 0x146b6c7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x146b731` | **CALLIND** | `` | `(const, 0x3ac, 4), (ram, 0x427c44, 4)` | Indirect (virtual/computed) function call |
| 232 | `0x146b731` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x146b731` | **INDIRECT** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x146b739` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x146b73c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x146b73c` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x146b73c` | **MULTIEQUAL** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4), (ram, 0x427c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x146b73f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x146b73f` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 240 | `0x146b73f` | **COPY** | `(ram, 0x427c60, 4)` | `(ram, 0x427c60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |