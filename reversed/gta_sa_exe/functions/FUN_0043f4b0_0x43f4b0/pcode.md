# P-code Listing: `FUN_0043f4b0`

> **Function:** `FUN_0043f4b0` | **Entry:** `0x43f4b0` | **Total ops:** 135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005528c0` | `0x5528c0` | — | [method.md](../FUN_005528c0_0x5528c0/method.md) | No |
| `FUN_00552400` | `0x552400` | — | [method.md](../FUN_00552400_0x552400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| byte | byte | — |
| int * | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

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
| 0 | `0x43f4b2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837738, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x43f4bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x43f4bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x43f4cb` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x43f4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x43f4d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x43f4d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x43f4e4` | **FLOAT_SUB** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x43f4f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x43f4ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x43f503` | **FLOAT_SUB** | `(unique, 0x1000003f, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x43f508` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x43f518` | **FLOAT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x43f524` | **FLOAT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x43f530` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x43f536` | **CALL** | `` | `(ram, 0x5528c0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 16 | `0x43f536` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43f536` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000157, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x43f536` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x43f536` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x43f536` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43f536` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000002f, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43f536` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000005b, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43f536` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000004f, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43f536` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000003f, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43f536` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x43f536` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x43f536` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x43f536` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x43f53f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x43f541` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x43f543` | **CBRANCH** | `` | `(ram, 0x43f5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x43f543` | **COPY** | `(unique, 0x1000014b, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x43f550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 34 | `0x43f550` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000014b, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x43f550` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x43f550` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x43f552` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 38 | `0x43f552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x43f552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x43f555` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x43f557` | **LOAD** | `(unique, 0x10000167, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x43f557` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x43f557` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x43f55a` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer addition |
| 45 | `0x43f55a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x43f55a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x43f55a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x43f55e` | **CBRANCH** | `` | `(ram, 0x43f564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x43f560` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer addition |
| 50 | `0x43f560` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x43f560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x43f564` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| 53 | `0x43f564` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x43f568` | **CBRANCH** | `` | `(ram, 0x43f5b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x43f568` | **COPY** | `(unique, 0x1000014f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 56 | `0x43f568` | **COPY** | `(unique, 0x1000015b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x43f56a` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 58 | `0x43f56a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x43f56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x43f56d` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x43f56d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x43f56d` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 63 | `0x43f56d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x43f570` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x43f576` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x43f576` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x43f576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x43f579` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 69 | `0x43f579` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x43f579` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 71 | `0x43f579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x43f57c` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000db, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x43f582` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x43f582` | **FLOAT_SUB** | `(unique, 0x100000cf, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d3, 4)` | Floating-point subtraction |
| 75 | `0x43f582` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x43f585` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x43f587` | **FLOAT_SUB** | `(unique, 0x10000087, 4)` | `(unique, 0xa900, 4), (unique, 0x1000007b, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x43f58b` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000087, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x43f58f` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000cf, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x43f591` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000bb, 4), (unique, 0x10000093, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x43f599` | **FLOAT_SQRT** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000009b, 4)` | Floating-point square root |
| | | | | | |
| 82 | `0x43f59b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b3, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x43f5a4` | **CBRANCH** | `` | `(ram, 0x43f5ae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x43f5ac` | **BRANCH** | `` | `(ram, 0x43f5b0, 1)` | Unconditional jump to target address |
| 85 | `0x43f5ac` | **COPY** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 86 | `0x43f5ac` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x100000b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x43f5b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x43f5b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000153, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x43f5b0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x43f5b2` | **CBRANCH** | `` | `(ram, 0x43f550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x43f5b2` | **COPY** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x43f5b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x43f5b6` | **CBRANCH** | `` | `(ram, 0x43f5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x43f5be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| 95 | `0x43f5be` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 96 | `0x43f5cb` | **INT_SDIV** | `(unique, 0x1000011e, 4)` | `(register, 0x1c, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 97 | `0x43f5db` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x43f5e3` | **CALL** | `` | `(ram, 0x552400, 8)` | Direct function call |
| 99 | `0x43f5e3` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43f5e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x43f5e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x43f5e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43f5e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43f5e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x43f5e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x43f5e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x43f5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x43f5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x43f5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x43f5e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x43f5e9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000011e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x43f5f1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x43f5fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x43f5fb` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 115 | `0x43f5fb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x43f600` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x43f608` | **CALL** | `` | `(ram, 0x552400, 8)` | Direct function call |
| 118 | `0x43f608` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43f608` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x43f608` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x43f608` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x43f608` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x43f608` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x43f608` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x43f608` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x43f608` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x43f608` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x43f608` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x43f608` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x43f613` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x43f617` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x43f621` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x43f621` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 134 | `0x43f621` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |