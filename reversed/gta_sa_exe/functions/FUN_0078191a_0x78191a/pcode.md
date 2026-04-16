# P-code Listing: `FUN_0078191a`

> **Function:** `FUN_0078191a` | **Entry:** `0x78191a` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858010` | — | — | No |
| `?` | `0x85800c` | — | — | No |
| `?` | `0x858000` | — | — | No |
| `?` | `0x858158` | — | — | No |
| `FUN_007818f5` | `0x7818f5` | — | [method.md](../FUN_007818f5_0x7818f5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| DWORD[2] | DWORD[2 | — |
| _union_530[8] | _union_530[8 | — |
| ushort | ushort | — |
| typedef HKEY HKEY__ * | typedef HKEY HKEY__ | — |
| typedef LSTATUS LONG | typedef LSTATUS LONG | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781921` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x78192f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858010, 8), (const, 0x80000002, 4), (unique, 0x10...` | Direct function call |
| 2 | `0x78192f` | **INDIRECT** | `(ram, 0x8d88bc, 4)` | `(ram, 0x8d88bc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x78192f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x78192f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x78192f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x78192f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x78192f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x78192f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x78192f` | **COPY** | `(unique, 0x100000e8, 4)` | `(const, 0x87ae1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x781937` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x781939` | **CBRANCH** | `` | `(ram, 0x781988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x78193b` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x78193b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x78193f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x781943` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x781950` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x781957` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85800c, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 18 | `0x781957` | **INDIRECT** | `(ram, 0x8d88bc, 4)` | `(ram, 0x8d88bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x781957` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x781957` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x781957` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x781957` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x781957` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x781957` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x781957` | **COPY** | `(unique, 0x100000ec, 4)` | `(const, 0x87ae38, 4)` | Direct copy/assignment of a value |
| 26 | `0x781957` | **CAST** | `(unique, 0x10000110, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x78195d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x78195f` | **CBRANCH** | `` | `(ram, 0x78197f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x781961` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x781965` | **CBRANCH** | `` | `(ram, 0x78197f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x781967` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x78196a` | **CBRANCH** | `` | `(ram, 0x78197f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x78196f` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 34 | `0x78196f` | **INDIRECT** | `(ram, 0x8d88bc, 4)` | `(ram, 0x8d88bc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x78196f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x781982` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 37 | `0x781982` | **INDIRECT** | `(ram, 0x8d88bc, 4)` | `(ram, 0x8d88bc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x781982` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x781982` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x781982` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x781988` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x8d88bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 42 | `0x781988` | **MULTIEQUAL** | `(ram, 0x8d88bc, 4)` | `(ram, 0x8d88bc, 4), (ram, 0x8d88bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x781988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x781988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x781988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x78198e` | **CBRANCH** | `` | `(ram, 0x7819c2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x781990` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x781994` | **COPY** | `(ram, 0x8d88bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x78199a` | **CALL** | `` | `(ram, 0x858158, 8), (unique, 0x10000118, 4)` | Direct function call |
| 50 | `0x78199a` | **INDIRECT** | `(ram, 0x8d88bc, 4)` | `(ram, 0x8d88bc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x78199a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x78199a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x78199a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x78199a` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x78199a` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7819a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7819a4` | **CBRANCH** | `` | `(ram, 0x7819c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7819a6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 2), (stack, 0xffffffffffffffe8, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 59 | `0x7819ab` | **CBRANCH** | `` | `(ram, 0x7819c2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7819ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7818f5, 8)` | Direct function call |
| 61 | `0x7819ad` | **INDIRECT** | `(ram, 0x8d88bc, 4)` | `(ram, 0x8d88bc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7819ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x7819b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x7819b4` | **CBRANCH** | `` | `(ram, 0x7819c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7819b8` | **COPY** | `(ram, 0x8d88bc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7819c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(ram, 0x8d88bc, 4), (ram, 0x8d88bc, 4), (ram, 0x8d88bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7819c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7819c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x7819c9` | **COPY** | `(ram, 0x8d88bc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x7819c9` | **COPY** | `(ram, 0x8d88bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x7819c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |