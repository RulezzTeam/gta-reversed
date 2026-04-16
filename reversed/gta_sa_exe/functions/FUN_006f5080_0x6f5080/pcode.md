# P-code Listing: `FUN_006f5080`

> **Function:** `FUN_006f5080` | **Entry:** `0x6f5080` | **Total ops:** 197

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d0460` | `0x6d0460` | — | [method.md](../FUN_006d0460_0x6d0460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f508b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x6f508b` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(ram, 0xc2b9b4, 4), (unique, 0x100001e7, 4)` | Floating-point multiplication |
| 2 | `0x6f508b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6f508b` | **CAST** | `(unique, 0x100001e7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6f508e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001eb, 4)` | Load value from memory address |
| 5 | `0x6f508e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6f508e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f508e` | **CAST** | `(unique, 0x100001eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6f5096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 9 | `0x6f5096` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6f5096` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6f5096` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6f5096` | **CAST** | `(unique, 0x100001ef, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6f509f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6f509f` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(ram, 0xc2b9bc, 4), (unique, 0x100001f3, 4)` | Floating-point multiplication |
| 15 | `0x6f509f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6f509f` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6f50a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 18 | `0x6f50a9` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f50a9` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6f50a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6f50a9` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6f50b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x6f50b5` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(ram, 0xc2b9b4, 4), (unique, 0x100001fb, 4)` | Floating-point multiplication |
| 24 | `0x6f50b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6f50b5` | **CAST** | `(unique, 0x100001fb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6f50bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 27 | `0x6f50bb` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f50bb` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6f50bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f50bb` | **CAST** | `(unique, 0x100001ff, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6f50c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6f50c7` | **FLOAT_DIV** | `(unique, 0x10000012, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000203, 4)` | Floating-point division |
| 33 | `0x6f50c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6f50c7` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6f50ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 36 | `0x6f50ca` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6f50ca` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6f50ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6f50ca` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6f50cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6f50cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6f50d0` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000020b, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 43 | `0x6f50d0` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6f50d6` | **FLOAT_DIV** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003e, 4)` | Floating-point division |
| 45 | `0x6f50d6` | **INT2FLOAT** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 46 | `0x6f50da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 47 | `0x6f50da` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6f50da` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6f50da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6f50da` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6f50dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x6f50dd` | **FLOAT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000213, 4)` | Floating-point multiplication |
| 53 | `0x6f50dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6f50dd` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6f50e3` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0x1000001e, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x6f50e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 57 | `0x6f50e9` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6f50e9` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6f50e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6f50e9` | **COPY** | `(unique, 0x100001e3, 4)` | `(unique, 0x1000012b, 4)` | Direct copy/assignment of a value |
| 61 | `0x6f50e9` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6f50f0` | **MULTIEQUAL** | `(unique, 0x10000123, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x6f50f8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000123, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x6f50fb` | **CBRANCH** | `` | `(ram, 0x6f515a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6f50fd` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(unique, 0x10000123, 4), (const, 0x3c23d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x6f5105` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x6f510b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x6f510b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x6f510e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x1000021b, 4)` | Floating-point less-than-or-equal |
| 70 | `0x6f510e` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6f5119` | **CBRANCH** | `` | `(ram, 0x6f513a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6f511d` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000df, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x6f511f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x6f511f` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x100000e3, 4), (unique, 0x10000223, 4)` | Floating-point multiplication |
| 75 | `0x6f511f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6f511f` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6f5122` | **FLOAT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000113, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x6f5128` | **FLOAT_DIV** | `(unique, 0x10000107, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000010b, 4)` | Floating-point division |
| | | | | | |
| 79 | `0x6f512e` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000107, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x6f5134` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000df, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6f5136` | **FLOAT_NEG** | `(unique, 0x1000014f, 4)` | `(unique, 0x100000e7, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 82 | `0x6f5138` | **BRANCH** | `` | `(ram, 0x6f514d, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x6f513a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6f513a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x6f513d` | **FLOAT_DIV** | `(unique, 0x10000143, 4)` | `(unique, 0x1000021f, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 86 | `0x6f513d` | **CAST** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6f5143` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000143, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6f5149` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x1000013b, 4), (unique, 0x100000df, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x6f514b` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x10000137, 4), (unique, 0x100000df, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x6f514d` | **MULTIEQUAL** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000014f, 4), (unique, 0x100000db, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x6f514f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c3, 4), (unique, 0x100000d7, 4)` | Floating-point less-than |
| | | | | | |
| 92 | `0x6f5158` | **CBRANCH** | `` | `(ram, 0x6f50f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x6f515a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 94 | `0x6f515a` | **MULTIEQUAL** | `(unique, 0x100000eb, 4)` | `(unique, 0x10000123, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x6f515c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x6f515f` | **CBRANCH** | `` | `(ram, 0x6f5178, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6f516b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 98 | `0x6f516b` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6f516b` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6f516b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6f516b` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6f5171` | **FLOAT_NEG** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000012b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 103 | `0x6f5173` | **BRANCH** | `` | `(ram, 0x6f51ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x6f5178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x6f5178` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 106 | `0x6f5178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x6f5178` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6f5182` | **CBRANCH** | `` | `(ram, 0x6f519e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x6f518a` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000012b, 4), (const, 0x3f555555, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x6f5190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 111 | `0x6f5190` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6f5190` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6f5190` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6f5190` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6f5196` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000008a, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x6f519c` | **BRANCH** | `` | `(ram, 0x6f51e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x6f51a3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 118 | `0x6f51a3` | **CBRANCH** | `` | `(ram, 0x6f51ca, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x6f51aa` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xaf, 4)` | Signed integer less-than (<) |
| 120 | `0x6f51aa` | **CBRANCH** | `` | `(ram, 0x6f51ca, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6f51ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 122 | `0x6f51ac` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6f51ac` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6f51ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6f51ac` | **CAST** | `(unique, 0x10000233, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6f51b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbd4cccc...` | Store value to memory address |
| 127 | `0x6f51b2` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6f51b2` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6f51b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x6f51bc` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000eb, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x6f51c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 132 | `0x6f51c2` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6f51c2` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6f51c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6f51c2` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6f51c8` | **BRANCH** | `` | `(ram, 0x6f5205, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x6f51ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 138 | `0x6f51ca` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6f51ca` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6f51ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6f51ca` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6f51d0` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000eb, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x6f51d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 144 | `0x6f51d6` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6f51d6` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6f51d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6f51d6` | **CAST** | `(unique, 0x1000022b, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6f51dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x6f51dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x6f51e2` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x1000022f, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 151 | `0x6f51e2` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6f51e8` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6f51e8` | **MULTIEQUAL** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (ram, 0xc2b9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6f51e8` | **MULTIEQUAL** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (ram, 0xc2b9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x6f51ee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0xbe4ccccd, 4), (unique, 0x10000072, 4)` | Floating-point less-than |
| | | | | | |
| 156 | `0x6f51f5` | **CBRANCH** | `` | `(ram, 0x6f51ff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6f51f9` | **COPY** | `(unique, 0x10000062, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x6f51ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 159 | `0x6f51ff` | **MULTIEQUAL** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000072, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6f51ff` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6f51ff` | **MULTIEQUAL** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (ram, 0xc2b9b4, 4), (ram, 0xc2b9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6f51ff` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6f51ff` | **MULTIEQUAL** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (ram, 0xc2b9bc, 4), (ram, 0xc2b9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6f51ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6f51ff` | **CAST** | `(unique, 0x10000243, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6f5205` | **LOAD** | `(unique, 0x100001df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x6f5205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x34, 1)` | Integer inequality comparison (!=) |
| 168 | `0x6f5205` | **MULTIEQUAL** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (ram, 0xc2b9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6f5205` | **MULTIEQUAL** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (ram, 0xc2b9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6f5205` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6f5205` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 172 | `0x6f5209` | **CBRANCH** | `` | `(ram, 0x6f5220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6f520b` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000bf, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x6f5214` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 175 | `0x6f5214` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6f5214` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6f5214` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6f5214` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6f5217` | **CALL** | `` | `(ram, 0x6d0460, 8)` | Direct function call |
| 180 | `0x6f5217` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6f5217` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x6f521d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 183 | `0x6f521d` | **COPY** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4)` | Direct copy/assignment of a value |
| 184 | `0x6f521d` | **COPY** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x6f5220` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000bf, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x6f5229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 187 | `0x6f5229` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6f5229` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6f5229` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6f5229` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x6f522c` | **CALL** | `` | `(ram, 0x6d0460, 8)` | Direct function call |
| 192 | `0x6f522c` | **INDIRECT** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6f522c` | **INDIRECT** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x6f5232` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 195 | `0x6f5232` | **COPY** | `(ram, 0xc2b9b4, 4)` | `(ram, 0xc2b9b4, 4)` | Direct copy/assignment of a value |
| 196 | `0x6f5232` | **COPY** | `(ram, 0xc2b9bc, 4)` | `(ram, 0xc2b9bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |