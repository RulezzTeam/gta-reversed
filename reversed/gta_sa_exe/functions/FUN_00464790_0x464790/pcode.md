# P-code Listing: `FUN_00464790`

> **Function:** `FUN_00464790` | **Entry:** `0x464790` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156e350` | `0x463cf0` | — | [method.md](../thunk_FUN_0156e350_0x463cf0/method.md) | No |
| `FUN_00463cc0` | `0x463cc0` | — | [method.md](../FUN_00463cc0_0x463cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort[2] | ushort[2 | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464790` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x464790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x464790` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x464796` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x464798` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x46479b` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x46479b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x46479b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4647b4` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 9 | `0x4647bb` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x4647bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4647bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4647be` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4647c1` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4647c4` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x4647c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x4647c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4647c7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x4647ca` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d7, 4), (register, 0x0, 4)` | Integer addition |
| 19 | `0x4647ca` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4647ca` | **CAST** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| 21 | `0x4647ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4647d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x4647d6` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x4647d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4647d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4647d9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x4647dc` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4647df` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x4647df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x4647df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4647e2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x4647e5` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 33 | `0x4647e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x4647e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4647eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4647ed` | **CBRANCH** | `` | `(ram, 0x4647fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4647ef` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 38 | `0x4647ef` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0xa48960, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x4647ef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4647fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x4647fd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 42 | `0x4647fd` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x4647fd` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 44 | `0x4647fd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 45 | `0x4647fd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x464805` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x464808` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x46480d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x464814` | **CALL** | `` | `(ram, 0x463cf0, 8), (const, 0x1, 4), (unique, 0x7600, 4),...` | Direct function call |
| 50 | `0x464814` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x464814` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x464819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x46481c` | **CBRANCH** | `` | `(ram, 0x464838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x464822` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x464827` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x46482a` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (unique, 0x10000083, 4)` | Integer addition |
| 57 | `0x46482a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 58 | `0x46482a` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x46482a` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 60 | `0x46482a` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| 61 | `0x46482a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x464835` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 63 | `0x464838` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x46483b` | **CBRANCH** | `` | `(ram, 0x464854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x46483d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 66 | `0x464846` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8, 4)` | Integer multiplication |
| 67 | `0x464846` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (unique, 0x10000087, 4)` | Integer addition |
| 68 | `0x464846` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 69 | `0x464846` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x464846` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| 71 | `0x464846` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| 72 | `0x464846` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x464851` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 74 | `0x464854` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x46485d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Integer multiplication |
| 76 | `0x46485d` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000af, 4), (unique, 0x1000008b, 4)` | Integer addition |
| 77 | `0x46485d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 78 | `0x46485d` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x46485d` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| 80 | `0x46485d` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| 81 | `0x46485d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x464868` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 83 | `0x46486b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x464870` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x464877` | **CALL** | `` | `(ram, 0x463cf0, 8), (const, 0x1, 4), (unique, 0x7600, 4),...` | Direct function call |
| 86 | `0x464877` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x464877` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x46487c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x13, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x46487f` | **CBRANCH** | `` | `(ram, 0x464885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x464881` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x464883` | **BRANCH** | `` | `(ram, 0x464890, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x464885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x464888` | **CBRANCH** | `` | `(ram, 0x46488e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x46488a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x46488c` | **BRANCH** | `` | `(ram, 0x464890, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x46488e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x464890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x46489b` | **CALL** | `(unique, 0x100000a3, 4)` | `(ram, 0x463cc0, 8), (stack, 0xfffffffffffffff8, 2), (stac...` | Direct function call |
| 99 | `0x46489b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4648a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 101 | `0x4648a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x4648ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |