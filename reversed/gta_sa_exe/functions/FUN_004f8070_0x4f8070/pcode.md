# P-code Listing: `FUN_004f8070`

> **Function:** `FUN_004f8070` | **Entry:** `0x4f8070` | **Total ops:** 334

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
| `FUN_004f5c60` | `0x4f5c60` | — | [method.md](../FUN_004f5c60_0x4f5c60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8077` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x4f8077` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f8077` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f807b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xba83126f, 4)` | Floating-point less-than |
| | | | | | |
| 4 | `0x4f8083` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4f8098` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 6 | `0x4f8098` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4f8098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4f80a1` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 9 | `0x4f80a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4f80a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4f80a6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 12 | `0x4f80a9` | **CBRANCH** | `` | `(ram, 0x4f80e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4f80ab` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8cbd40, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 14 | `0x4f80b6` | **CBRANCH** | `` | `(ram, 0x4f80cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f80b8` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 16 | `0x4f80b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4f80b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f80bb` | **FLOAT_DIV** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (ram, 0x8cbd40, 4)` | Floating-point division |
| | | | | | |
| 19 | `0x4f80c1` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (ram, 0x8cbd3c, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x4f80c7` | **FLOAT_NEG** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 21 | `0x4f80c9` | **BRANCH** | `` | `(ram, 0x4f8105, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x4f80d1` | **FLOAT_DIV** | `(unique, 0x10000125, 4)` | `(ram, 0x8cbd40, 4), (ram, 0x8cbd40, 4)` | Floating-point division |
| | | | | | |
| 23 | `0x4f80d7` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000125, 4), (ram, 0x8cbd3c, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x4f80dd` | **FLOAT_NEG** | `(unique, 0x10000119, 4)` | `(unique, 0x1000011d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 25 | `0x4f80df` | **BRANCH** | `` | `(ram, 0x4f8105, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x4f80e9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cbd44, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 27 | `0x4f80ec` | **CBRANCH** | `` | `(ram, 0x4f80f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4f80ec` | **COPY** | `(unique, 0x10000154, 4)` | `(ram, 0x8cbd44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4f80ee` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 30 | `0x4f80ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4f80ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4f80f1` | **BRANCH** | `` | `(ram, 0x4f80f9, 1)` | Unconditional jump to target address |
| 33 | `0x4f80f1` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4f80f9` | **FLOAT_DIV** | `(unique, 0x10000105, 4)` | `(unique, 0x1000010d, 4), (ram, 0x8cbd44, 4)` | Floating-point division |
| 35 | `0x4f80f9` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4f80ff` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000105, 4), (ram, 0x8cbd3c, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x4f8105` | **MULTIEQUAL** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x10000119, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x4f8107` | **CBRANCH** | `` | `(ram, 0x4f810b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4f8109` | **FLOAT_NEG** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 40 | `0x4f810b` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x4f810b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4f810b` | **MULTIEQUAL** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4f810b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4f810e` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 45 | `0x4f810e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4f810e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f8111` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 48 | `0x4f8111` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4f8111` | **FLOAT_DIV** | `(unique, 0x1000002d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 50 | `0x4f8111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f8120` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000002d, 4)` | Floating-point less-than |
| | | | | | |
| 52 | `0x4f8123` | **CBRANCH** | `` | `(ram, 0x4f812d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4f8123` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x1000002d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4f8125` | **COPY** | `(unique, 0x100000f9, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4f812b` | **BRANCH** | `` | `(ram, 0x4f8131, 1)` | Unconditional jump to target address |
| 56 | `0x4f812b` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4f8131` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 58 | `0x4f8131` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x4f8131` | **MULTIEQUAL** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000148, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4f8131` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4f8139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x4f813b` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000f1, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x4f8143` | **CBRANCH** | `` | `(ram, 0x4f819c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4f8145` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x4f8145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4f8145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4f8148` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Integer addition |
| 68 | `0x4f8148` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x4f8148` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 70 | `0x4f8148` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4f814e` | **CALLOTHER** | `(unique, 0x10000184, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 72 | `0x4f814e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000184, 10)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4f8150` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 74 | `0x4f8150` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 75 | `0x4f815b` | **CBRANCH** | `` | `(ram, 0x4f815f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4f815d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 77 | `0x4f815f` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 78 | `0x4f815f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x4f815f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4f815f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4f8165` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbd6c, 4)` | P-code operation |
| 82 | `0x4f8165` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x4f816b` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 84 | `0x4f816b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x4f816d` | **CBRANCH** | `` | `(ram, 0x4f8175, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4f816f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbd70, 4)` | P-code operation |
| 87 | `0x4f816f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 88 | `0x4f8175` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x4f8181` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002d, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 90 | `0x4f8184` | **CBRANCH** | `` | `(ram, 0x4f818e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4f8186` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| | | | | | |
| 92 | `0x4f818c` | **BRANCH** | `` | `(ram, 0x4f8192, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x4f818e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000002d, 4)` | P-code operation |
| | | | | | |
| 94 | `0x4f8192` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x4f8194` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x4f8196` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 97 | `0x4f819c` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0x4f819c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x4f81ab` | **BRANCHIND** | `` | `(stack, 0x8, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 100 | `0x4f81b2` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 101 | `0x4f81b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x4f81b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4f81bb` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 104 | `0x4f81bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4f81bb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 106 | `0x4f81bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4f81c0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 108 | `0x4f81c3` | **CBRANCH** | `` | `(ram, 0x4f81e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4f81c5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 110 | `0x4f81c5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x4f81cb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 112 | `0x4f81cb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x4f81d1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6ba68, 4)` | P-code operation |
| 114 | `0x4f81d1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x4f81d7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbcb0, 4)` | P-code operation |
| 116 | `0x4f81d7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 117 | `0x4f81dd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbca4, 4)` | P-code operation |
| 118 | `0x4f81dd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 119 | `0x4f81e3` | **BRANCH** | `` | `(ram, 0x4f82c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x4f81e8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 121 | `0x4f81e8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x4f81ee` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbcac, 4)` | P-code operation |
| 123 | `0x4f81ee` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x4f81f4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbca4, 4)` | P-code operation |
| 125 | `0x4f81f4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 126 | `0x4f81fa` | **BRANCH** | `` | `(ram, 0x4f82c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x4f81ff` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 128 | `0x4f81ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4f81ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4f8205` | **CALL** | `(unique, 0x100001b6, 10)` | `(ram, 0x4f5c60, 8), (unique, 0x17200, 4)` | Direct function call |
| 131 | `0x4f8205` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbc50, 4)` | `(ram, 0x8cbc50, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbc60, 4)` | `(ram, 0x8cbc60, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbc6c, 4)` | `(ram, 0x8cbc6c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbc70, 4)` | `(ram, 0x8cbc70, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbc80, 4)` | `(ram, 0x8cbc80, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbc94, 4)` | `(ram, 0x8cbc94, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbca4, 4)` | `(ram, 0x8cbca4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbcac, 4)` | `(ram, 0x8cbcac, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbcb0, 4)` | `(ram, 0x8cbcb0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbcb8, 4)` | `(ram, 0x8cbcb8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbd3c, 4)` | `(ram, 0x8cbd3c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbd40, 4)` | `(ram, 0x8cbd40, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbd44, 4)` | `(ram, 0x8cbd44, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbd6c, 4)` | `(ram, 0x8cbd6c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4f8205` | **INDIRECT** | `(ram, 0x8cbd70, 4)` | `(ram, 0x8cbd70, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4f8205` | **INDIRECT** | `(ram, 0xb6ba40, 4)` | `(ram, 0xb6ba40, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4f8205` | **INDIRECT** | `(ram, 0xb6ba50, 4)` | `(ram, 0xb6ba50, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4f8205` | **INDIRECT** | `(ram, 0xb6ba58, 4)` | `(ram, 0xb6ba58, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4f8205` | **INDIRECT** | `(ram, 0xb6ba5c, 4)` | `(ram, 0xb6ba5c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4f8205` | **INDIRECT** | `(ram, 0xb6ba68, 4)` | `(ram, 0xb6ba68, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4f8205` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4f820a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6ba40, 4)` | P-code operation |
| 155 | `0x4f820a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x4f8210` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 157 | `0x4f8210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x4f8210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4f8213` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 160 | `0x4f8213` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4f8213` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 162 | `0x4f8213` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4f8219` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbc70, 4)` | P-code operation |
| 164 | `0x4f8219` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 165 | `0x4f821f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000ed, 4)` | P-code operation |
| | | | | | |
| 166 | `0x4f8223` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 167 | `0x4f8223` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 168 | `0x4f8229` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x4f822b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 170 | `0x4f822f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 171 | `0x4f822f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 172 | `0x4f8235` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x4f8237` | **CBRANCH** | `` | `(ram, 0x4f82e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4f823f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 175 | `0x4f8245` | **BRANCH** | `` | `(ram, 0x4f82e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x4f824a` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 177 | `0x4f824a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x4f824a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 179 | `0x4f824a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4f824d` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 181 | `0x4f824d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x4f824d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4f8253` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x4f8255` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 185 | `0x4f8255` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x4f825b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbcb8, 4)` | P-code operation |
| 187 | `0x4f825b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x4f8261` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba50, 4)` | P-code operation |
| | | | | | |
| 189 | `0x4f8267` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 190 | `0x4f8267` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x4f8267` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 192 | `0x4f8267` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 193 | `0x4f8267` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4f826d` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 195 | `0x4f826f` | **CBRANCH** | `` | `(ram, 0x4f8279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x4f8271` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb6ba58, 4)` | P-code operation |
| 197 | `0x4f8271` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 198 | `0x4f8277` | **BRANCH** | `` | `(ram, 0x4f82c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x4f8279` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbc80, 4)` | P-code operation |
| 200 | `0x4f8279` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 201 | `0x4f827f` | **BRANCH** | `` | `(ram, 0x4f82c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x4f8281` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 203 | `0x4f8281` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4f8281` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 205 | `0x4f8281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x4f8284` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 207 | `0x4f8284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x4f8284` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4f828a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x4f828c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 211 | `0x4f828c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x4f8292` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbcb8, 4)` | P-code operation |
| 213 | `0x4f8292` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x4f8298` | **CBRANCH** | `` | `(ram, 0x4f82a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4f829a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbc6c, 4)` | P-code operation |
| 216 | `0x4f829a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 217 | `0x4f82a0` | **BRANCH** | `` | `(ram, 0x4f82c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x4f82a2` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 219 | `0x4f82a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x4f82a2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x4f82a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4f82a9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 223 | `0x4f82a9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000142, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 224 | `0x4f82a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a2, 4)` | Load value from memory address |
| 225 | `0x4f82a9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 226 | `0x4f82a9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 227 | `0x4f82a9` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0x8cc1c0, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x4f82a9` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4f82b0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbc60, 4)` | P-code operation |
| 230 | `0x4f82b0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 231 | `0x4f82b6` | **BRANCH** | `` | `(ram, 0x4f82c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x4f82b8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba5c, 4)` | P-code operation |
| | | | | | |
| 233 | `0x4f82be` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 234 | `0x4f82be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x4f82be` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 236 | `0x4f82be` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 237 | `0x4f82be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x4f82c1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbc94, 4)` | P-code operation |
| 239 | `0x4f82c1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 240 | `0x4f82c7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000ed, 4)` | P-code operation |
| 241 | `0x4f82c7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x4f82cb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 243 | `0x4f82cb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 244 | `0x4f82d1` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x4f82d3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 246 | `0x4f82d7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 247 | `0x4f82d7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 248 | `0x4f82dd` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x4f82df` | **BRANCH** | `` | `(ram, 0x4f82e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x4f82e1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 251 | `0x4f82e5` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 252 | `0x4f82e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x4f82e5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (ram, 0x8cbc48, 4), (ram, 0x8cbc48, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbc50, 4)` | `(ram, 0x8cbc50, 4), (ram, 0x8cbc50, 4), (ram, 0x8cbc50, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbc60, 4)` | `(ram, 0x8cbc60, 4), (ram, 0x8cbc60, 4), (ram, 0x8cbc60, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbc6c, 4)` | `(ram, 0x8cbc6c, 4), (ram, 0x8cbc6c, 4), (ram, 0x8cbc6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbc70, 4)` | `(ram, 0x8cbc70, 4), (ram, 0x8cbc70, 4), (ram, 0x8cbc70, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbc80, 4)` | `(ram, 0x8cbc80, 4), (ram, 0x8cbc80, 4), (ram, 0x8cbc80, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbc94, 4)` | `(ram, 0x8cbc94, 4), (ram, 0x8cbc94, 4), (ram, 0x8cbc94, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbca4, 4)` | `(ram, 0x8cbca4, 4), (ram, 0x8cbca4, 4), (ram, 0x8cbca4, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbcac, 4)` | `(ram, 0x8cbcac, 4), (ram, 0x8cbcac, 4), (ram, 0x8cbcac, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbcb0, 4)` | `(ram, 0x8cbcb0, 4), (ram, 0x8cbcb0, 4), (ram, 0x8cbcb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbcb8, 4)` | `(ram, 0x8cbcb8, 4), (ram, 0x8cbcb8, 4), (ram, 0x8cbcb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbd3c, 4)` | `(ram, 0x8cbd3c, 4), (ram, 0x8cbd3c, 4), (ram, 0x8cbd3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbd40, 4)` | `(ram, 0x8cbd40, 4), (ram, 0x8cbd40, 4), (ram, 0x8cbd40, 4...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbd44, 4)` | `(ram, 0x8cbd44, 4), (ram, 0x8cbd44, 4), (ram, 0x8cbd44, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbd6c, 4)` | `(ram, 0x8cbd6c, 4), (ram, 0x8cbd6c, 4), (ram, 0x8cbd6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0x8cbd70, 4)` | `(ram, 0x8cbd70, 4), (ram, 0x8cbd70, 4), (ram, 0x8cbd70, 4...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0xb6ba40, 4)` | `(ram, 0xb6ba40, 4), (ram, 0xb6ba40, 4), (ram, 0xb6ba40, 4...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0xb6ba50, 4)` | `(ram, 0xb6ba50, 4), (ram, 0xb6ba50, 4), (ram, 0xb6ba50, 4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0xb6ba58, 4)` | `(ram, 0xb6ba58, 4), (ram, 0xb6ba58, 4), (ram, 0xb6ba58, 4...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0xb6ba5c, 4)` | `(ram, 0xb6ba5c, 4), (ram, 0xb6ba5c, 4), (ram, 0xb6ba5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4f82e5` | **MULTIEQUAL** | `(ram, 0xb6ba68, 4)` | `(ram, 0xb6ba68, 4), (ram, 0xb6ba68, 4), (ram, 0xb6ba68, 4...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4f82e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4f82e8` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 277 | `0x4f82e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x4f82e8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 279 | `0x4f82e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 280 | `0x4f82e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4f82ef` | **CBRANCH** | `` | `(ram, 0x4f82f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x4f82f1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbc48, 4)` | P-code operation |
| 283 | `0x4f82f1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x4f82f7` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x244, 4)` | Integer addition |
| 285 | `0x4f82f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 286 | `0x4f82f7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4f82f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x4f82fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x4f82ff` | **CBRANCH** | `` | `(ram, 0x4f833b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x4f8301` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 291 | `0x4f8301` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x4f8301` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x4f8307` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 294 | `0x4f8307` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 295 | `0x4f830f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x4f8312` | **CBRANCH** | `` | `(ram, 0x4f833b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x4f8314` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 298 | `0x4f8314` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x4f8314` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4f831a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 301 | `0x4f8325` | **CBRANCH** | `` | `(ram, 0x4f833b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x4f8327` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cbc50, 4)` | P-code operation |
| | | | | | |
| 303 | `0x4f832d` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 304 | `0x4f832d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x4f832d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 306 | `0x4f832d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 307 | `0x4f832d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x4f8333` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 309 | `0x4f8333` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 310 | `0x4f8339` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 311 | `0x4f833b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x4f833f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 313 | `0x4f833f` | **COPY** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4)` | Direct copy/assignment of a value |
| 314 | `0x4f833f` | **COPY** | `(ram, 0x8cbc50, 4)` | `(ram, 0x8cbc50, 4)` | Direct copy/assignment of a value |
| 315 | `0x4f833f` | **COPY** | `(ram, 0x8cbc60, 4)` | `(ram, 0x8cbc60, 4)` | Direct copy/assignment of a value |
| 316 | `0x4f833f` | **COPY** | `(ram, 0x8cbc6c, 4)` | `(ram, 0x8cbc6c, 4)` | Direct copy/assignment of a value |
| 317 | `0x4f833f` | **COPY** | `(ram, 0x8cbc70, 4)` | `(ram, 0x8cbc70, 4)` | Direct copy/assignment of a value |
| 318 | `0x4f833f` | **COPY** | `(ram, 0x8cbc80, 4)` | `(ram, 0x8cbc80, 4)` | Direct copy/assignment of a value |
| 319 | `0x4f833f` | **COPY** | `(ram, 0x8cbc94, 4)` | `(ram, 0x8cbc94, 4)` | Direct copy/assignment of a value |
| 320 | `0x4f833f` | **COPY** | `(ram, 0x8cbca4, 4)` | `(ram, 0x8cbca4, 4)` | Direct copy/assignment of a value |
| 321 | `0x4f833f` | **COPY** | `(ram, 0x8cbcac, 4)` | `(ram, 0x8cbcac, 4)` | Direct copy/assignment of a value |
| 322 | `0x4f833f` | **COPY** | `(ram, 0x8cbcb0, 4)` | `(ram, 0x8cbcb0, 4)` | Direct copy/assignment of a value |
| 323 | `0x4f833f` | **COPY** | `(ram, 0x8cbcb8, 4)` | `(ram, 0x8cbcb8, 4)` | Direct copy/assignment of a value |
| 324 | `0x4f833f` | **COPY** | `(ram, 0x8cbd3c, 4)` | `(ram, 0x8cbd3c, 4)` | Direct copy/assignment of a value |
| 325 | `0x4f833f` | **COPY** | `(ram, 0x8cbd40, 4)` | `(ram, 0x8cbd40, 4)` | Direct copy/assignment of a value |
| 326 | `0x4f833f` | **COPY** | `(ram, 0x8cbd44, 4)` | `(ram, 0x8cbd44, 4)` | Direct copy/assignment of a value |
| 327 | `0x4f833f` | **COPY** | `(ram, 0x8cbd6c, 4)` | `(ram, 0x8cbd6c, 4)` | Direct copy/assignment of a value |
| 328 | `0x4f833f` | **COPY** | `(ram, 0x8cbd70, 4)` | `(ram, 0x8cbd70, 4)` | Direct copy/assignment of a value |
| 329 | `0x4f833f` | **COPY** | `(ram, 0xb6ba40, 4)` | `(ram, 0xb6ba40, 4)` | Direct copy/assignment of a value |
| 330 | `0x4f833f` | **COPY** | `(ram, 0xb6ba50, 4)` | `(ram, 0xb6ba50, 4)` | Direct copy/assignment of a value |
| 331 | `0x4f833f` | **COPY** | `(ram, 0xb6ba58, 4)` | `(ram, 0xb6ba58, 4)` | Direct copy/assignment of a value |
| 332 | `0x4f833f` | **COPY** | `(ram, 0xb6ba5c, 4)` | `(ram, 0xb6ba5c, 4)` | Direct copy/assignment of a value |
| 333 | `0x4f833f` | **COPY** | `(ram, 0xb6ba68, 4)` | `(ram, 0xb6ba68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |