# P-code Listing: `FUN_005d5860`

> **Function:** `FUN_005d5860` | **Entry:** `0x5d5860` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| bool | bool | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5867` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xba8710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d586c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xaf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d5874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3 | `0x5d5874` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5d5874` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5d5874` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x5d5876` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5d5878` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5d5880` | **CBRANCH** | `` | `(ram, 0x5d58bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d5880` | **COPY** | `(unique, 0x10000071, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5d5888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5d588d` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x5d5898` | **INT_SDIV** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 13 | `0x5d58a2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000048, 4)` | Signed integer less-than (<) |
| | | | | | |
| 14 | `0x5d58a4` | **CBRANCH** | `` | `(ram, 0x5d58bb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5d58a4` | **COPY** | `(unique, 0x10000075, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d58a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5d58a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5d58a9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000048, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 19 | `0x5d58a9` | **CBRANCH** | `` | `(ram, 0x5d58bb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5d58a9` | **COPY** | `(unique, 0x10000079, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5d58ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5d58ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5d58ae` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000048, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x5d58ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x5d58ae` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 26 | `0x5d58ae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5d58b2` | **CBRANCH** | `` | `(ram, 0x5d58bb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5d58b2` | **COPY** | `(unique, 0x1000007d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5d58b4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000048, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5d58b9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x8, 4)` | Store value to memory address |
| 31 | `0x5d58b9` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5d58b9` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5d58bb` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (const, 0x6, 4)` | Integer addition |
| 34 | `0x5d58bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5d58bb` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d58bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5d58bb` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 38 | `0x5d58bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5d58be` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 40 | `0x5d58c1` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 41 | `0x5d58c3` | **COPY** | `(unique, 0x1000005f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5d58c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5d58c7` | **CBRANCH** | `` | `(ram, 0x5d58db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5d58c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5d58cb` | **CBRANCH** | `` | `(ram, 0x5d58db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5d58cd` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (const, 0x5, 4)` | Integer addition |
| 47 | `0x5d58cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5d58cd` | **CAST** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 49 | `0x5d58cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5d58d0` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 51 | `0x5d58d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x5d58d2` | **CBRANCH** | `` | `(ram, 0x5d58db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5d58d4` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 54 | `0x5d58d6` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (const, 0x5, 4)` | Integer addition |
| 55 | `0x5d58d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 56 | `0x5d58d6` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5d58d6` | **CAST** | `(unique, 0x10000099, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 58 | `0x5d58d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5d58d9` | **COPY** | `(unique, 0x1000005e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5d58db` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d58db` | **MULTIEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005f, 1), (unique, 0x1000005f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5d58db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5d58e1` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6600, 4), (const, 0x28, 4)` | Direct function call |
| 64 | `0x5d58e1` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5d58ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x5d58ef` | **CBRANCH** | `` | `(ram, 0x5d58f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5d58f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 68 | `0x5d58f1` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5d58f3` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5d58f5` | **CBRANCH** | `` | `(ram, 0x5d58fb, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5d58f7` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (const, 0x5, 4)` | Integer addition |
| 72 | `0x5d58f7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5d58f7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 74 | `0x5d58f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 75 | `0x5d58f7` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d58f7` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 77 | `0x5d58f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5d58fb` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x5d58ff` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x5d5902` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 81 | `0x5d5902` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x5d5907` | **CBRANCH** | `` | `(ram, 0x5d5874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5d5910` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5d5916` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x5d5916` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |