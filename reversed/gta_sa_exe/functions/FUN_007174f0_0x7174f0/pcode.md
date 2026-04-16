# P-code Listing: `FUN_007174f0`

> **Function:** `FUN_007174f0` | **Entry:** `0x7174f0` | **Total ops:** 183

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_007172d0` | `0x7172d0` | — | [method.md](../FUN_007172d0_0x7172d0/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `thunk_FUN_004038c2` | `0x6fc4d0` | — | [method.md](../thunk_FUN_004038c2_0x6fc4d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| uint | uint | — |
| float | float | — |
| float[3] | float[3 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7174f0` | **COPY** | `(unique, 0x100001af, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7174fd` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x717508` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 3 | `0x717515` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38490fdb, 4)` | P-code operation |
| 4 | `0x717515` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x71752e` | **CALLOTHER** | `(unique, 0x100001ce, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 6 | `0x71752e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x717534` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x4521e000, 4)` | P-code operation |
| 8 | `0x717534` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x71753a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 10 | `0x717544` | **CALLOTHER** | `(unique, 0x100001d8, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 11 | `0x717544` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x71754a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x45098000, 4)` | P-code operation |
| 13 | `0x71754a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x717550` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 15 | `0x717564` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x44098000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x717567` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x71756c, 4)` | Direct copy/assignment of a value |
| 17 | `0x717567` | **CALL** | `` | `(ram, 0x7172d0, 8)` | Direct function call |
| 18 | `0x717567` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x717567` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x717567` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x717567` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa900, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x717567` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa900, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x717567` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x717575` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x16, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 25 | `0x717575` | **CBRANCH** | `` | `(ram, 0x71757c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x717577` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70153, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 27 | `0x71757a` | **CBRANCH** | `` | `(ram, 0x7175ed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x71757a` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001af, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x71757c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100001af, 4), (const, 0x200, 4)` | Bitwise AND |
| 30 | `0x71757c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x717582` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x717584` | **CBRANCH** | `` | `(ram, 0x7175cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x717586` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7175ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x7175c3` | **CALL** | `` | `(ram, 0x6fc580, 8), (const, 0x65, 4), (const, 0x0, 4), (c...` | Direct function call |
| 36 | `0x7175c3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7175c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7175c3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7175c3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7175c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7175c3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7175c3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x7175cb` | **BRANCH** | `` | `(ram, 0x7175e1, 1)` | Unconditional jump to target address |
| 44 | `0x7175cb` | **COPY** | `(unique, 0x100001c3, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7175cd` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x44fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7175d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x7175d9` | **CALL** | `` | `(ram, 0x6fc4d0, 8), (const, 0x65, 4), (unique, 0x7600, 4)` | Direct function call |
| 48 | `0x7175d9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7175d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7175d9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7175d9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7175d9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7175d9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7175d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7175de` | **COPY** | `(unique, 0x100001c7, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7175ed` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7175ed` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7175ed` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7175ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7175ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7175ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7175ed` | **COPY** | `(unique, 0x100001ae, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7175ef` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x7175fa` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 65 | `0x717606` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38490fdb, 4)` | P-code operation |
| 66 | `0x717606` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x71761f` | **CALLOTHER** | `(unique, 0x100001e2, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 68 | `0x71761f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x717625` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x44fa0000, 4)` | P-code operation |
| 70 | `0x717625` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x71762b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 72 | `0x717635` | **CALLOTHER** | `(unique, 0x100001ec, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 73 | `0x717635` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ec, 10)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x71763b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xc5228000, 4)` | P-code operation |
| 75 | `0x71763b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x717641` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 77 | `0x717655` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x717658` | **CALL** | `` | `(ram, 0x7172d0, 8), (unique, 0xa900, 4)` | Direct function call |
| 79 | `0x717658` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x717658` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x717658` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x717658` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x717658` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x717658` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x717658` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x717660` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x15, 1), (unique, 0x100001ae, 1)` | Unsigned integer less-than (<) |
| 87 | `0x717660` | **CBRANCH** | `` | `(ram, 0x717667, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x717662` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001ae, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 89 | `0x717665` | **CBRANCH** | `` | `(ram, 0x7176e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 90 | `0x717665` | **COPY** | `(unique, 0x100001b3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 91 | `0x717665` | **COPY** | `(unique, 0x100001cb, 1)` | `(unique, 0x100001ae, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x717667` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x15e, 4)` | Integer addition |
| | | | | | |
| 93 | `0x71766d` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x200, 4)` | Bitwise AND |
| 94 | `0x71766d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x717675` | **CBRANCH** | `` | `(ram, 0x7176c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x71769d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x7176ba` | **CALL** | `` | `(ram, 0x6fc580, 8), (const, 0x66, 4), (const, 0x0, 4), (c...` | Direct function call |
| 98 | `0x7176ba` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7176ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7176ba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7176ba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7176ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7176ba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7176ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x7176c2` | **BRANCH** | `` | `(ram, 0x7176d8, 1)` | Unconditional jump to target address |
| 106 | `0x7176c2` | **COPY** | `(unique, 0x100001b7, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 107 | `0x7176c2` | **COPY** | `(unique, 0x100001cc, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7176c9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x7176d0` | **CALL** | `` | `(ram, 0x6fc4d0, 8), (const, 0x66, 4), (unique, 0x7600, 4)...` | Direct function call |
| 110 | `0x7176d0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7176d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7176d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7176d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7176d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7176d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7176d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x7176d5` | **COPY** | `(unique, 0x100001bb, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 118 | `0x7176d5` | **COPY** | `(unique, 0x100001cd, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7176e4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7176e4` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100001cb, 1), (unique, 0x100001cc, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7176e4` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7176e4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7176e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7176e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x7176e6` | **INT_AND** | `(unique, 0x100001f6, 4)` | `(register, 0x18, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| 126 | `0x7176e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7176f1` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001fa, 4)` | P-code operation |
| 128 | `0x7176f1` | **CAST** | `(unique, 0x100001fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7176fd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38490fdb, 4)` | P-code operation |
| 130 | `0x7176fd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x717716` | **CALLOTHER** | `(unique, 0x100001fe, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 132 | `0x717716` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001fe, 10)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x71771c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x45034000, 4)` | P-code operation |
| 134 | `0x71771c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x717722` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 136 | `0x71772c` | **CALLOTHER** | `(unique, 0x10000208, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 137 | `0x71772c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000208, 10)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x717732` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x44a28000, 4)` | P-code operation |
| 139 | `0x717732` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x717738` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 141 | `0x71774f` | **CALL** | `` | `(ram, 0x7172d0, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 142 | `0x71774f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71774f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x71774f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x71774f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x71774f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x71774f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa900, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x71774f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x717757` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x14, 1), (register, 0xc, 1)` | Unsigned integer less-than (<) |
| 150 | `0x717757` | **CBRANCH** | `` | `(ram, 0x71775e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x717759` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 152 | `0x71775c` | **CBRANCH** | `` | `(ram, 0x7177d4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x71775e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc8, 4)` | Integer addition |
| | | | | | |
| 154 | `0x717764` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x200, 4)` | Bitwise AND |
| 155 | `0x717764` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x71776c` | **CBRANCH** | `` | `(ram, 0x7177c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x717794` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x7177b1` | **CALL** | `` | `(ram, 0x6fc580, 8), (const, 0x67, 4), (const, 0x0, 4), (c...` | Direct function call |
| 159 | `0x7177b1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7177b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7177b1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7177b1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7177b1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7177b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7177b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7177bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 167 | `0x7177bf` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 168 | `0x7177bf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7177c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x7177cc` | **CALL** | `` | `(ram, 0x6fc4d0, 8), (const, 0x67, 4), (unique, 0x7600, 4)...` | Direct function call |
| 171 | `0x7177cc` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7177cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7177cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7177cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7177cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7177cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7177cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x7177d4` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7177d4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x7177da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 181 | `0x7177da` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 182 | `0x7177da` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |