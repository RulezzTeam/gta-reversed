# P-code Listing: `FUN_0049e660`

> **Function:** `FUN_0049e660` | **Entry:** `0x49e660` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49e668` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x49e679` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x49e681` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x49e689` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x49e691` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001f1, 4), (unique, 0x7...` | Direct function call |
| 5 | `0x49e691` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x49e691` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x49e691` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x49e691` | **COPY** | `(unique, 0x100001f1, 4)` | `(const, 0x85a6c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x49e69a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x49e6a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x49e6ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001ed, 4), (unique, 0x7...` | Direct function call |
| 12 | `0x49e6ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x49e6ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x49e6ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x49e6ab` | **COPY** | `(unique, 0x100001ed, 4)` | `(const, 0x85a6b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x49e6b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x49e6c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 18 | `0x49e6c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x49e6c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001e9, 4), (unique, 0x7...` | Direct function call |
| 20 | `0x49e6c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x49e6c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x49e6c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x49e6c6` | **COPY** | `(unique, 0x100001e9, 4)` | `(const, 0x85a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x49e6cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x49e6cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x49e6d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x49e6e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001e5, 4), (unique, 0x7...` | Direct function call |
| 28 | `0x49e6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x49e6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x49e6e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x49e6e1` | **COPY** | `(unique, 0x100001e5, 4)` | `(const, 0x85a69c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x49e6ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x49e6f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x49e6f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x49e6fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001e1, 4), (unique, 0x7...` | Direct function call |
| 36 | `0x49e6fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x49e6fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x49e6fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x49e6fc` | **COPY** | `(unique, 0x100001e1, 4)` | `(const, 0x85a688, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x49e705` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x49e714` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 42 | `0x49e714` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x49e717` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001dd, 4), (unique, 0x7...` | Direct function call |
| 44 | `0x49e717` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x49e717` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x49e717` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x49e717` | **COPY** | `(unique, 0x100001dd, 4)` | `(const, 0x85a678, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x49e71e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 49 | `0x49e71e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x49e723` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x49e732` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001d9, 4), (unique, 0x7...` | Direct function call |
| 52 | `0x49e732` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x49e732` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x49e732` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x49e732` | **COPY** | `(unique, 0x100001d9, 4)` | `(const, 0x85a66c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x49e73b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x49e74a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 58 | `0x49e74a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x49e74d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001d5, 4), (unique, 0x7...` | Direct function call |
| 60 | `0x49e74d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x49e74d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x49e74d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x49e74d` | **COPY** | `(unique, 0x100001d5, 4)` | `(const, 0x85a660, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x49e756` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x49e765` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x49e765` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x49e768` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001d1, 4), (unique, 0x7...` | Direct function call |
| 68 | `0x49e768` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x49e768` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x49e768` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x49e768` | **COPY** | `(unique, 0x100001d1, 4)` | `(const, 0x85a650, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x49e76f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 73 | `0x49e76f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x49e774` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x49e783` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001cd, 4), (unique, 0x7...` | Direct function call |
| 76 | `0x49e783` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x49e783` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49e783` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x49e783` | **COPY** | `(unique, 0x100001cd, 4)` | `(const, 0x85a638, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x49e78c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x49e79b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 82 | `0x49e79b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x49e79e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001c9, 4), (unique, 0x7...` | Direct function call |
| 84 | `0x49e79e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x49e79e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x49e79e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x49e79e` | **COPY** | `(unique, 0x100001c9, 4)` | `(const, 0x85a62c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x49e7a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x49e7b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 90 | `0x49e7b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x49e7b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001c5, 4), (unique, 0x7...` | Direct function call |
| 92 | `0x49e7b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x49e7b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x49e7b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x49e7b9` | **COPY** | `(unique, 0x100001c5, 4)` | `(const, 0x85a620, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x49e7c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 97 | `0x49e7c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x49e7c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x49e7d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001c1, 4), (unique, 0x7...` | Direct function call |
| 100 | `0x49e7d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x49e7d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x49e7d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x49e7d4` | **COPY** | `(unique, 0x100001c1, 4)` | `(const, 0x85a614, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x49e7dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x49e7ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 106 | `0x49e7ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x49e7ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001bd, 4), (unique, 0x7...` | Direct function call |
| 108 | `0x49e7ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x49e7ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x49e7ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x49e7ef` | **COPY** | `(unique, 0x100001bd, 4)` | `(const, 0x85a608, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x49e7f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x49e807` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 114 | `0x49e807` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x49e80a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001b9, 4), (unique, 0x7...` | Direct function call |
| 116 | `0x49e80a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x49e80a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x49e80a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x49e80a` | **COPY** | `(unique, 0x100001b9, 4)` | `(const, 0x85a5f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x49e811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 121 | `0x49e811` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x49e816` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x49e825` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001b5, 4), (unique, 0x7...` | Direct function call |
| 124 | `0x49e825` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x49e825` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x49e825` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x49e825` | **COPY** | `(unique, 0x100001b5, 4)` | `(const, 0x85a5e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x49e82e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x49e83d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 130 | `0x49e83d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x49e840` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100001b1, 4), (unique, 0x7...` | Direct function call |
| 132 | `0x49e840` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x49e840` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x49e840` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x49e840` | **COPY** | `(unique, 0x100001b1, 4)` | `(const, 0x85a5dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x49e845` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 137 | `0x49e845` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x49e84c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |