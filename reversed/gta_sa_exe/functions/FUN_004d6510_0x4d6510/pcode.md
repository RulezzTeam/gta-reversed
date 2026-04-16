# P-code Listing: `FUN_004d6510`

> **Function:** `FUN_004d6510` | **Entry:** `0x4d6510` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d5f50` | `0x4d5f50` | — | [method.md](../FUN_004d5f50_0x4d5f50/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_007c77e0` | `0x7c77e0` | — | [method.md](../FUN_007c77e0_0x7c77e0/method.md) | No |
| `FUN_004cf140` | `0x4cf140` | — | [method.md](../FUN_004cf140_0x4cf140/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_00735360` | `0x735360` | — | [method.md](../FUN_00735360_0x735360/method.md) | No |
| `FUN_004cf190` | `0x4cf190` | — | [method.md](../FUN_004cf190_0x4cf190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6522` | **CALL** | `` | `(ram, 0x4d5f50, 8)` | Direct function call |
| 1 | `0x4d6522` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4d652c` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(ram, 0xb5f878, 4), (register, 0x0, 4)` | Integer addition |
| 3 | `0x4d652c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x4d652c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d6534` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8)` | Direct function call |
| 6 | `0x4d6534` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x4d6539` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x4d6539` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4d6539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4d653d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 11 | `0x4d653d` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4d6543` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c77e0, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0x4d6543` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4d6552` | **CALL** | `` | `(ram, 0x4cf140, 8), (register, 0x0, 4)` | Direct function call |
| 15 | `0x4d6552` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4d6558` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8)` | Direct function call |
| 17 | `0x4d6558` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4d6566` | **COPY** | `(stack, 0xfffffffffffffcf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d656e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4d6573` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x4d6577` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4d6578` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x4d6578` | **CBRANCH** | `` | `(ram, 0x4d657a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4d6578` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x4d6578` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x4d6578` | **BRANCH** | `` | `(ram, 0x4d6578, 1)` | Unconditional jump to target address |
| 27 | `0x4d6578` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4d6578` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4d6578` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4d6578` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4d657a` | **CALL** | `` | `(ram, 0x735360, 8)` | Direct function call |
| 32 | `0x4d657a` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4d657a` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4d6587` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x4d6587` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4d6587` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4d658a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4d6591` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 39 | `0x4d6591` | **CBRANCH** | `` | `(ram, 0x4d65f5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4d6593` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x4d6597` | **COPY** | `(stack, 0xfffffffffffffce8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4d659f` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x4d659f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4d65a2` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 45 | `0x4d65a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4d65a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4d65a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4d65a2` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4d65a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4d65a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcec, 4)` | `(unique, 0x7600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4d65a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4d65a9` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0xfffffffffffffce8, 4), (unique, 0x17200, 4)` | Integer addition |
| 53 | `0x4d65a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 54 | `0x4d65a9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4d65ac` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 56 | `0x4d65ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4d65ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4d65af` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 59 | `0x4d65af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4d65af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4d65b2` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x4d65b5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 63 | `0x4d65b5` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 64 | `0x4d65b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 65 | `0x4d65b9` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4d65b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x4d65bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x4d65bc` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4d65c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffcec, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x4d65c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4d65c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 72 | `0x4d65c7` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x4d65c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4d65c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4d65cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x4d65cc` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4d65cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x4d65cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4d65cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x4d65d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 81 | `0x4d65d6` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4d65d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4d65d9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 84 | `0x4d65e2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x4d65e3` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4d65e6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x4d65ef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 88 | `0x4d65ef` | **CBRANCH** | `` | `(ram, 0x4d65a2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4d65f5` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x4d65fe` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x1000009e, 4), (const, 0x0, 4)` | Direct function call |
| 91 | `0x4d65fe` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4d65fe` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4d65fe` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0x4d6500, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x4d6603` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 95 | `0x4d6603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4d6603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4d6606` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 98 | `0x4d6606` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 99 | `0x4d6606` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 100 | `0x4d6606` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x4d660f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 102 | `0x4d660f` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |