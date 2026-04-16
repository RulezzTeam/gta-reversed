# P-code Listing: `FUN_00533050`

> **Function:** `FUN_00533050` | **Entry:** `0x533050` | **Total ops:** 63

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
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x53305c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x533061` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 3 | `0x533061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x533061` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x533061` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x533061` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x533061` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x533061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x533068` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x533071` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x533077` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000049, 4)` | P-code operation |
| | | | | | |
| 12 | `0x53307a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 13 | `0x53307a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53307a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x53307a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x533085` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x53308b` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x533091` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000065, 4)` | P-code operation |
| | | | | | |
| 19 | `0x533094` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 20 | `0x533094` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x533094` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x533094` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x53309f` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x5330a5` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x5330ab` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000007d, 4)` | P-code operation |
| | | | | | |
| 26 | `0x5330ae` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 27 | `0x5330ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5330ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5330ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5330b9` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x5330bf` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x5330c5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000095, 4)` | P-code operation |
| | | | | | |
| 33 | `0x5330c8` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 34 | `0x5330c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5330c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5330c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5330d3` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 38 | `0x5330d7` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a9, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5330dd` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000ad, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x5330e3` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x5330e9` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b5, 4)` | P-code operation |
| | | | | | |
| 42 | `0x5330ec` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 43 | `0x5330ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5330ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5330f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 46 | `0x5330f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5330f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5330fa` | **FLOAT_ADD** | `(unique, 0x100000d5, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Floating-point addition |
| | | | | | |
| 49 | `0x533100` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x533106` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x53310c` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x533112` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000e1, 4)` | P-code operation |
| | | | | | |
| 53 | `0x533115` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 54 | `0x53311d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 55 | `0x533122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x533125` | **CBRANCH** | `` | `(ram, 0x533138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x533127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x53312a` | **CBRANCH** | `` | `(ram, 0x533138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x53312c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x533135` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x533138` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x53313e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |