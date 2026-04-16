# P-code Listing: `FUN_005cd350`

> **Function:** `FUN_005cd350` | **Entry:** `0x5cd350` | **Total ops:** 179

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
| `FUN_005cf8a0` | `0x5cf8a0` | — | [method.md](../FUN_005cf8a0_0x5cf8a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cd35a` | **LOAD** | `(unique, 0x10000186, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5cd35a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5cd35a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cd362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x5cd362` | **CALLIND** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 5 | `0x5cd362` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5cd366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 7 | `0x5cd366` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x68, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5cd366` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5cd36c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000e...` | Store value to memory address |
| 10 | `0x5cd36c` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x5cce60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5cd372` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 12 | `0x5cd372` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x5cce80, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cd372` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5cd379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000192, 4), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x5cd379` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5cd379` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5cd37d` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (const, 0x10a, 4)` | Integer addition |
| 18 | `0x5cd37d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x5cd37d` | **CAST** | `(unique, 0x10000196, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 20 | `0x5cd37d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5cd386` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5cd38c` | **CBRANCH** | `` | `(ram, 0x5cd39f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5cd38e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x5cd390` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x5cd390` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x19, 4)` | Store value to memory address |
| 26 | `0x5cd390` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5cd397` | **LOAD** | `(unique, 0x100001a2, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 28 | `0x5cd397` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5cd39a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 30 | `0x5cd39a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 31 | `0x5cd39f` | **LOAD** | `(unique, 0x1000017e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5cd39f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5cd39f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000017e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 34 | `0x5cd3a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5cd3a4` | **CBRANCH** | `` | `(ram, 0x5cd3b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5cd3a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x5cd3a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5cd3ad` | **COPY** | `(unique, 0x100000ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5cd3b2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 40 | `0x5cd3b2` | **CBRANCH** | `` | `(ram, 0x5cd3b9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5cd3b4` | **COPY** | `(unique, 0x100000ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5cd3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5cd3b9` | **MULTIEQUAL** | `(unique, 0x100000e9, 1)` | `(unique, 0x100000ed, 1), (unique, 0x100000ec, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5cd3b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5cd3be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x5cd3be` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5cd3c4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5cd3cc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 49 | `0x5cd3cc` | **CBRANCH** | `` | `(ram, 0x5cd526, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5cd3d2` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 51 | `0x5cd3d2` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5cd3d5` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5cd3e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 54 | `0x5cd3e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5cd3e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5cd3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x5cd3e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5cd3e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5cd3e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x5cd3e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5cd3ec` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x5cd3f0` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer division |
| | | | | | |
| 63 | `0x5cd3f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5cd3f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5cd3f9` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x5cd3fd` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer division |
| | | | | | |
| 67 | `0x5cd3ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x5cd3ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5cd40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x5cd40b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5cd411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 72 | `0x5cd411` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5cd414` | **LOAD** | `(unique, 0x10000182, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5cd414` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x5cd414` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5cd414` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000182, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 77 | `0x5cd418` | **CBRANCH** | `` | `(ram, 0x5cd425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5cd41a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x100000f...` | Store value to memory address |
| 79 | `0x5cd41a` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x5ccf70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x5cd420` | **BRANCH** | `` | `(ram, 0x5cd50b, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x5cd429` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5cd42b` | **CBRANCH** | `` | `(ram, 0x5cd43c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5cd42d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x5cd42f` | **CBRANCH** | `` | `(ram, 0x5cd43c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5cd431` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x100000f...` | Store value to memory address |
| 86 | `0x5cd431` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x5ccf60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x5cd437` | **BRANCH** | `` | `(ram, 0x5cd50b, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5cd43c` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x5cd43e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000072, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x5cd440` | **CBRANCH** | `` | `(ram, 0x5cd49c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5cd442` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x5cd444` | **CBRANCH** | `` | `(ram, 0x5cd467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x5cd44c` | **CBRANCH** | `` | `(ram, 0x5cd45f, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5cd44e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x5cd44e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x5cd452` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2, 4), (unique, 0x100001ca, 4)` | Unsigned integer less-than (<) |
| 97 | `0x5cd452` | **CBRANCH** | `` | `(ram, 0x5cd45f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5cd452` | **CAST** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5cd454` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000010...` | Store value to memory address |
| 100 | `0x5cd454` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0x5cd160, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x5cd45a` | **BRANCH** | `` | `(ram, 0x5cd4e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x5cd45f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000010...` | Store value to memory address |
| 103 | `0x5cd45f` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x5cd080, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5cd465` | **BRANCH** | `` | `(ram, 0x5cd4e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x5cd467` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000072, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x5cd469` | **CBRANCH** | `` | `(ram, 0x5cd49c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5cd46f` | **INT_MULT** | `(unique, 0x100000da, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x5cd472` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000da, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x5cd474` | **CBRANCH** | `` | `(ram, 0x5cd49c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5cd47c` | **CBRANCH** | `` | `(ram, 0x5cd494, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5cd47e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5cd47e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x5cd482` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2, 4), (unique, 0x100001c2, 4)` | Unsigned integer less-than (<) |
| 114 | `0x5cd482` | **CBRANCH** | `` | `(ram, 0x5cd494, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5cd482` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5cd488` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000010...` | Store value to memory address |
| 117 | `0x5cd488` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0x5cd220, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5cd48e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c6, 4), (const, 0x1, 1)` | Store value to memory address |
| 119 | `0x5cd48e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5cd48e` | **CAST** | `(unique, 0x100001c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5cd492` | **BRANCH** | `` | `(ram, 0x5cd4e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x5cd494` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000010...` | Store value to memory address |
| 123 | `0x5cd494` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0x5cd0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x5cd49a` | **BRANCH** | `` | `(ram, 0x5cd4e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x5cd49d` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer division |
| 126 | `0x5cd49d` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 127 | `0x5cd4a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x5cd4a7` | **CBRANCH** | `` | `(ram, 0x5cd4d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5cd4ae` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer division |
| 130 | `0x5cd4ae` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 131 | `0x5cd4b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x5cd4b2` | **CBRANCH** | `` | `(ram, 0x5cd4d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5cd4bc` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 134 | `0x5cd4c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x100000f...` | Store value to memory address |
| 135 | `0x5cd4c0` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x5ccf80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x5cd4c6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Integer addition |
| 137 | `0x5cd4c6` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x7100, 4), (unique, 0x100001b2, 4)` | Integer addition |
| 138 | `0x5cd4c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 139 | `0x5cd4c6` | **CAST** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 140 | `0x5cd4c6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5cd4ca` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Integer addition |
| 142 | `0x5cd4ca` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x7100, 4), (unique, 0x100001ba, 4)` | Integer addition |
| 143 | `0x5cd4ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 144 | `0x5cd4ca` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 145 | `0x5cd4ca` | **CAST** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 146 | `0x5cd4ca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5cd4ce` | **BRANCH** | `` | `(ram, 0x5cd4e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x5cd4d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x5cd4d2` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x5cd4d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x26, 4)` | Store value to memory address |
| 151 | `0x5cd4d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5cd4d9` | **LOAD** | `(unique, 0x100001ae, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 153 | `0x5cd4d9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5cd4dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 155 | `0x5cd4dc` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 156 | `0x5cd4e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x5cd4e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x5cd4e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x5cd4e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x5cd4ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5cd4ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x5cd4f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x5cd4f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x5cd4f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf8a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 165 | `0x5cd502` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x5cd502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x5cd502` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 168 | `0x5cd502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5cd508` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 170 | `0x5cd508` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x5cd50f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x5cd50f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5cd512` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 174 | `0x5cd513` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x5cd516` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x5cd51f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 177 | `0x5cd51f` | **CBRANCH** | `` | `(ram, 0x5cd3e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x5cd52c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SREM** | Signed integer remainder / modulo |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |