# P-code Listing: `FUN_0070a7e0`

> **Function:** `FUN_0070a7e0` | **Entry:** `0x70a7e0` | **Total ops:** 130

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
| `FUN_0070a040` | `0x70a040` | — | [method.md](../FUN_0070a040_0x70a040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a7e4` | **LOAD** | `(unique, 0x1000014d, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x70a7e4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x70a7e9` | **INT_NOTEQUAL** | `(unique, 0x10000132, 1)` | `(unique, 0x1000012e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x70a7eb` | **CBRANCH** | `` | `(ram, 0x70a94f, 1), (unique, 0x10000132, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70a7eb` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x70a7eb` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000133, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x70a7eb` | **MULTIEQUAL** | `(unique, 0x10000137, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000137, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x70a7eb` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000013b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x70a7eb` | **MULTIEQUAL** | `(unique, 0x1000013f, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000013f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x70a7eb` | **MULTIEQUAL** | `(unique, 0x10000143, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000143, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x70a7eb` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(ram, 0xb72914, 4), (unique, 0x10000145, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x70a810` | **LOAD** | `(unique, 0x10000151, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012e, 4)` | Load value from memory address |
| 12 | `0x70a810` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x70a812` | **LOAD** | `(unique, 0x10000155, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x70a812` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x70a812` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x70a81b` | **LOAD** | `(unique, 0x10000149, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x70a81b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000143, 2)` | Integer inequality comparison (!=) |
| 18 | `0x70a81b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x70a81b` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x70a823` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x70a829` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000159, 4), (unique, 0x10...` | Store value to memory address |
| 22 | `0x70a829` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x10000145, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70a829` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000143, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70a829` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70a829` | **CAST** | `(unique, 0x10000159, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x70a82d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 27 | `0x70a82d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x70a82d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x70a82d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x70a82d` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x70a831` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x70a837` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (const, 0x1e, 4)` | Integer addition |
| 33 | `0x70a837` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x70a837` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x70a837` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x70a837` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 37 | `0x70a837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x70a83b` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x70a841` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (const, 0x2f, 4)` | Integer addition |
| 40 | `0x70a841` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x70a841` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 42 | `0x70a841` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x70a84a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x70a84d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x70a84f` | **CBRANCH** | `` | `(ram, 0x70a859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x70a851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x70a853` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x70a859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x70a85b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x70a862` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 51 | `0x70a862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x70a862` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x70a862` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70a862` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70a862` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000013f, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70a862` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013b, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70a862` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000137, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70a862` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000133, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70a862` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x70a869` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x70a872` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x70a882` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x70a885` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x70a88f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x70a898` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x70a8a8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x70a8ab` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x70a8b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x70a8b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x70a8b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x70a8b6` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 72 | `0x70a8b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x70a8b9` | **CBRANCH** | `` | `(ram, 0x70a8be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x70a8bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x70a8be` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (const, 0x22, 4)` | Integer addition |
| 76 | `0x70a8be` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x70a8be` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x70a8be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x70a8be` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 80 | `0x70a8be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x70a8c2` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 82 | `0x70a8c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x70a8c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x70a8c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 85 | `0x70a8c5` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x70a8c5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fd, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x70a8cc` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (stack, 0x3c, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x70a8d0` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x70a8d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x70a8d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x70a8d3` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 92 | `0x70a8d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x70a8d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x70a8d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x70a8d6` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (unique, 0x1000018d, 4)` | Floating-point addition |
| 96 | `0x70a8d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x70a8d6` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x70a8dd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000059, 4), (unique, 0x10000061, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x70a8e0` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x70a8e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x70a8e4` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 102 | `0x70a8e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x70a8e7` | **CBRANCH** | `` | `(ram, 0x70a8ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x70a8e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x70a8ec` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x70a8ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x70a8ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x70a8ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x70a8ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x70a8ef` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0x10000199, 4)` | Floating-point addition |
| 111 | `0x70a8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x70a8ef` | **CAST** | `(unique, 0x10000199, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x70a8f2` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 114 | `0x70a8f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x70a8f2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000079, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 116 | `0x70a8f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x70a8fa` | **CBRANCH** | `` | `(ram, 0x70a93f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x70a937` | **CALL** | `` | `(ram, 0x70a040, 8), (unique, 0x17200, 4), (stack, 0x18, 4...` | Direct function call |
| 119 | `0x70a937` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70a937` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70a937` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70a937` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70a937` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70a937` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x70a94f` | **COPY** | `(ram, 0xb72914, 4)` | `(unique, 0x10000145, 4)` | Direct copy/assignment of a value |
| 126 | `0x70a94f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000143, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x70a952` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 128 | `0x70a952` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 129 | `0x70a952` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |