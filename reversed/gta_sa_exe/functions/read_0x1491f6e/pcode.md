# P-code Listing: `__read`

> **Function:** `__read` | **Entry:** `0x1491f6e` | **Total ops:** 412

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110a0, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `__dosmaperr` | `0x1492e02` | — | [method.md](../dosmaperr_0x1492e02/method.md) | No |
| `__lseek` | `0x149215c` | — | [method.md](../lseek_0x149215c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| byte | byte | — |
| ulong | ulong | — |
| void * | void | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1491f79` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000010b, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1491f79` | **CAST** | `(unique, 0x1000010b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1491f80` | **CBRANCH** | `` | `(ram, 0x1492143, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1491f88` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1491f8b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x1491f8b` | **PTRADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x100000cd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x1491f8b` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x1491f8b` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1491f92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x1491f94` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x1491f97` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x1491f9a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 12 | `0x1491f9c` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x1491f9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x1491f9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1491f9f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x1491f9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x1491fa2` | **CBRANCH** | `` | `(ram, 0x1492143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1491fa8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1491fac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1491fb5` | **CBRANCH** | `` | `(ram, 0x1492019, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1491fb7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 22 | `0x1491fb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1491fba` | **CBRANCH** | `` | `(ram, 0x1492019, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1491fbc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Bitwise AND |
| 25 | `0x1491fbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x1491fbf` | **CBRANCH** | `` | `(ram, 0x1491fe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x1491fbf` | **COPY** | `(unique, 0x100000e7, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1491fc1` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 29 | `0x1491fc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x1491fc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 31 | `0x1491fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1491fc5` | **CBRANCH** | `` | `(ram, 0x1491fe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1491fc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x1491fc9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 35 | `0x1491fc9` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 36 | `0x1491fc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x1491fc9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1491fcd` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x1491fd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011f, 4), (unique, 0x17...` | Store value to memory address |
| 40 | `0x1491fd0` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1491fd0` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1491fd0` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1491fd0` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1491fd0` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1491fd0` | **CAST** | `(unique, 0x1000011f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1491fd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x1491fd4` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x1491fd4` | **CAST** | `(unique, 0x10000123, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 49 | `0x1491fd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1491fd7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1491fde` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 52 | `0x1491fde` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 53 | `0x1491fde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 54 | `0x1491fde` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1491fde` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1491fde` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1491fde` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1491fde` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1491fde` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1491fe3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000e7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1491fe3` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1491fe3` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1491fe3` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1491fe3` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1491fe3` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1491fe3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1491fe3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x1491fe5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x1491fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x1491fef` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 71 | `0x1491fef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 72 | `0x1491fef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x1491ff2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110a0, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 74 | `0x1491ff2` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1491ff2` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1491ff2` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1491ff2` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1491ff2` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1491ff2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1491ff2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1491ff2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x1491ff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x1491ffa` | **CBRANCH** | `` | `(ram, 0x149202c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x1491ffc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x1491ffc` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1491ffc` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1491ffc` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1491ffc` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1491ffc` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1491ffc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1492005` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x1492007` | **CBRANCH** | `` | `(ram, 0x1492014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x1492014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x1492017` | **CBRANCH** | `` | `(ram, 0x1492020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x1492021` | **CALL** | `` | `(ram, 0x1492e02, 8), (register, 0x0, 4)` | Direct function call |
| 96 | `0x1492021` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1492021` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1492021` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1492021` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1492021` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1492021` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x149202f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x1492031` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000133, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 104 | `0x1492031` | **CAST** | `(unique, 0x10000133, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x1492034` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 106 | `0x1492034` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 107 | `0x1492034` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 108 | `0x1492034` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 109 | `0x1492034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x1492034` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x1492039` | **CBRANCH** | `` | `(ram, 0x149213e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x149203f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x1492041` | **CBRANCH** | `` | `(ram, 0x1492053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x1492043` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000013b, 4)` | Load value from memory address |
| 115 | `0x1492043` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 116 | `0x1492043` | **CAST** | `(unique, 0x1000013b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1492046` | **CBRANCH** | `` | `(ram, 0x1492053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x149204a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x149204a` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 120 | `0x149204a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x149204e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 122 | `0x149204e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 123 | `0x149204e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 124 | `0x149204e` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x149204e` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x149204e` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x149204e` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x149204e` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x1492051` | **BRANCH** | `` | `(ram, 0x149205c, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x1492053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x1492055` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x1492055` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 133 | `0x1492055` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x1492059` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 135 | `0x1492059` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 136 | `0x1492059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 137 | `0x1492059` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1492059` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1492059` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1492059` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1492059` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x149205c` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x149205c` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x149205c` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x149205c` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x149205c` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x1492062` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0xa300, 4), (unique, 0x10000147, 4)` | Integer addition |
| 148 | `0x1492062` | **CAST** | `(unique, 0x10000147, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 149 | `0x1492062` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x1492064` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 151 | `0x1492066` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x149206c` | **CBRANCH** | `` | `(ram, 0x1492138, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 153 | `0x149206c` | **COPY** | `(unique, 0x100000ef, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x1492072` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000ef, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1492072` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1492072` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1492072` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1492072` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1492072` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1492072` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1492072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1492072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1492072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x1492075` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x1492077` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x1492079` | **CBRANCH** | `` | `(ram, 0x1492128, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x149207f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x1492081` | **CBRANCH** | `` | `(ram, 0x149208e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x1492083` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 170 | `0x1492083` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1492083` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1492083` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1492083` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1492083` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x1492085` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x1492086` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x1492089` | **BRANCH** | `` | `(ram, 0x149211a, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x149208e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x149208f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 180 | `0x1492092` | **CBRANCH** | `` | `(ram, 0x14920a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x1492097` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x1492098` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 183 | `0x1492098` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x149209b` | **CBRANCH** | `` | `(ram, 0x14920a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 185 | `0x149209b` | **COPY** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x149209d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x14920a1` | **BRANCH** | `` | `(ram, 0x14920fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x14920a8` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x14920ad` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x14920b3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x14920b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 192 | `0x14920b9` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 193 | `0x14920b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 194 | `0x14920b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x14920bc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110a0, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 196 | `0x14920bc` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14920bc` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14920bc` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14920bc` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14920bc` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14920bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14920bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14920bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14920bc` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x14920c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x14920c4` | **CBRANCH** | `` | `(ram, 0x14920d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x14920c6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 208 | `0x14920c6` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x14920c6` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14920c6` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14920c6` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14920c6` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14920c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14920c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14920c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14920c6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x14920cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x14920ce` | **CBRANCH** | `` | `(ram, 0x1492116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 219 | `0x14920ce` | **COPY** | `(unique, 0x100000f7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x14920d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x14920d0` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x14920d0` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x14920d0` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x14920d0` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x14920d0` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x14920d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x14920d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x14920d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x14920d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x14920d4` | **CBRANCH** | `` | `(ram, 0x1492116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 231 | `0x14920d4` | **COPY** | `(unique, 0x100000fb, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x14920d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x14920d8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 234 | `0x14920d8` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 235 | `0x14920d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 236 | `0x14920d8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Bitwise AND |
| 237 | `0x14920d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 238 | `0x14920d8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x14920dd` | **CBRANCH** | `` | `(ram, 0x14920f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x14920e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x14920e4` | **CBRANCH** | `` | `(ram, 0x14920fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x14920e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xd, 1)` | Store value to memory address |
| 243 | `0x14920e6` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14920e6` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14920e6` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14920e6` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14920e6` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x14920e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x14920eb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 250 | `0x14920eb` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 251 | `0x14920eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 252 | `0x14920eb` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x14920eb` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x14920eb` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x14920eb` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x14920eb` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14920eb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x14920ef` | **BRANCH** | `` | `(ram, 0x1492119, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x14920f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x14920f4` | **CBRANCH** | `` | `(ram, 0x1492101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x14920f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x14920fa` | **CBRANCH** | `` | `(ram, 0x1492101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x14920fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xa, 1)` | Store value to memory address |
| 264 | `0x14920fc` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14920fc` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x14920fc` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14920fc` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x14920fc` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14920fc` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x14920fc` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14920fc` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x14920fc` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x14920fc` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x14920fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x14920fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x14920fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x14920fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x14920ff` | **BRANCH** | `` | `(ram, 0x1492119, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x1492108` | **CALL** | `` | `(ram, 0x149215c, 8), (stack, 0x4, 4), (const, 0xffffffff,...` | Direct function call |
| 280 | `0x1492108` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1492108` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1492108` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1492108` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1492108` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1492108` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1492108` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1492108` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1492108` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x1492110` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x1492114` | **CBRANCH** | `` | `(ram, 0x149211a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 291 | `0x1492114` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x1492116` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xd, 1)` | Store value to memory address |
| 293 | `0x1492116` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1492116` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1492116` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1492116` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1492116` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1492116` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1492116` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1492116` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x1492116` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1492116` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x1492116` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x1492116` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1492116` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x1492116` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x1492116` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000107, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x1492119` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x1492119` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x1492119` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x1492119` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x1492119` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1492119` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x1492119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1492119` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1492119` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1492119` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x149211a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x149211a` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x149211a` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x149211a` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x149211a` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x149211a` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x149211a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x149211a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x149211a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x149211a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x149211d` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 329 | `0x1492120` | **CBRANCH** | `` | `(ram, 0x1492072, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x1492128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 331 | `0x149212a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 332 | `0x149212a` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 333 | `0x149212a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 334 | `0x149212a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 335 | `0x149212a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 336 | `0x149212a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x149212f` | **CBRANCH** | `` | `(ram, 0x1492138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x1492131` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 339 | `0x1492131` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 340 | `0x1492131` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x1492135` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 342 | `0x1492135` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 343 | `0x1492135` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 344 | `0x1492135` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1492135` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1492135` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1492135` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1492135` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x1492138` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | Integer subtraction |
| 350 | `0x1492138` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000ef, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1492138` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1492138` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1492138` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1492138` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1492138` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1492138` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 357 | `0x1492138` | **CAST** | `(unique, 0x10000167, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x1492157` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 359 | `0x1492157` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 360 | `0x1492157` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 361 | `0x1492157` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 362 | `0x1492157` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 363 | `0x1492157` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 364 | `0x1492157` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 365 | `0x1492157` | **COPY** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 366 | `0x1492157` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x1492157` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 368 | `0x1492157` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x1492157` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x149215b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 371 | `0x149215b` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 372 | `0x149215b` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 373 | `0x149215b` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 374 | `0x149215b` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 375 | `0x149215b` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 376 | `0x149215b` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 377 | `0x149215b` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 378 | `0x149215b` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 379 | `0x149215b` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 380 | `0x149215b` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 381 | `0x149215b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 382 | `0x149215b` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 383 | `0x149215b` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 384 | `0x149215b` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 385 | `0x149215b` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 386 | `0x149215b` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 387 | `0x149215b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 388 | `0x149215b` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 389 | `0x149215b` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 390 | `0x149215b` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 391 | `0x149215b` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 392 | `0x149215b` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 393 | `0x149215b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 394 | `0x149215b` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 395 | `0x149215b` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 396 | `0x149215b` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 397 | `0x149215b` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 398 | `0x149215b` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 399 | `0x149215b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 400 | `0x149215b` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 401 | `0x149215b` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 402 | `0x149215b` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 403 | `0x149215b` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 404 | `0x149215b` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 405 | `0x149215b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 406 | `0x149215b` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 407 | `0x149215b` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 408 | `0x149215b` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 409 | `0x149215b` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 410 | `0x149215b` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 411 | `0x149215b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |