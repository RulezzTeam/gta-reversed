# P-code Listing: `FUN_00514860`

> **Function:** `FUN_00514860` | **Entry:** `0x514860` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050ab50` | `0x50ab50` | — | [method.md](../FUN_0050ab50_0x50ab50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x514863` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x514868` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x514870` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x514878` | **CALL** | `` | `(ram, 0x50ab50, 8), (unique, 0x7600, 4)` | Direct function call |
| 4 | `0x514878` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x514878` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x514878` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x514878` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x514878` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x514878` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x51487d` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 11 | `0x51487d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x51487d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x514883` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x514885` | **CBRANCH** | `` | `(ram, 0x51488c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x514887` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x51488a` | **CBRANCH** | `` | `(ram, 0x514896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x51488c` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 18 | `0x51488c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x50, 4)` | Store value to memory address |
| 19 | `0x51488c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x51488c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x51488c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x51488c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x514896` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x514896` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x514896` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5148a0` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 27 | `0x5148a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5148a0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x5148a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5148a0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5148a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5148a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5148a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5148a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5148b4` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5148bb` | **INT2FLOAT** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 37 | `0x5148cd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5148d5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000009f, 4)` | Direct copy/assignment of a value |
| 39 | `0x5148d5` | **CAST** | `(unique, 0x1000009f, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5148d9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5148e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 42 | `0x5148e1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5148e1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5148e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5148e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5148e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5148e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000046, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5148e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5148e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5148e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x5148e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5148ec` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 53 | `0x5148ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5148ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5148ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5148ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5148ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5148ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5148ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5148ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5148ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x514900` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc17048, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 63 | `0x514907` | **INT2FLOAT** | `(unique, 0x10000062, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 64 | `0x514913` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 65 | `0x51491e` | **INT2FLOAT** | `(unique, 0x1000006e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 66 | `0x514926` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x514934` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x51493c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 69 | `0x51493c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x51493c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x51493c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x51493c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x51493c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x51493c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000006e, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x51493c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000062, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x51493c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x51493c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x514942` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x514947` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 80 | `0x514947` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x514947` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x514947` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x514947` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x514947` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x514947` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x514947` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x514947` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x514947` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x51494f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 90 | `0x51494f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 91 | `0x51494f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 92 | `0x51494f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |