# P-code Listing: `FUN_00803fe0`

> **Function:** `FUN_00803fe0` | **Entry:** `0x803fe0` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_pow` | `0x8220f0` | — | [method.md](../pow_0x8220f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| double | double | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x803ffd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(ram, 0xc9a65c, 4), (const, 0x20c, 4)` | Integer addition |
| 1 | `0x803ffd` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x7a00, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x803ffd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 3 | `0x803ffd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x803ffd` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x803ffd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x80400a` | **FLOAT_DIV** | `(unique, 0x10000044, 4)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point division |
| | | | | | |
| 7 | `0x80401b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x80401f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9a65c, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x80401f` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 10 | `0x80401f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x80401f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x80401f` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x80401f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x80402f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(ram, 0xc9a65c, 4), (const, 0x10c, 4)` | Integer addition |
| 15 | `0x80402f` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x7a00, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 16 | `0x80402f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x80402f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x80402f` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x80402f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x80403a` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| 21 | `0x80403a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x80403a` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x80403a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x804041` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000005c, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x80404f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000044, 4)` | P-code operation |
| | | | | | |
| 26 | `0x804057` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000058, 4)` | P-code operation |
| | | | | | |
| 27 | `0x80405a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Direct function call |
| 28 | `0x80405a` | **FLOAT2FLOAT** | `(unique, 0x1000007c, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 29 | `0x80405a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x80405a` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x80405f` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x1000007c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x804068` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x80408b` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000084, 4)` | P-code operation |
| 34 | `0x80408b` | **ROUND** | `(unique, 0x10000084, 4)` | `(unique, 0x10000074, 4)` | P-code operation |
| | | | | | |
| 35 | `0x8040a1` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x8040a8` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 37 | `0x8040aa` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 38 | `0x8040b2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 39 | `0x8040b2` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| 40 | `0x8040b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 41 | `0x8040b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x8040b2` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8040b2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x8040b6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000058, 4)` | P-code operation |
| | | | | | |
| 45 | `0x8040b9` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Direct function call |
| 46 | `0x8040b9` | **FLOAT2FLOAT** | `(unique, 0x100000aa, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 47 | `0x8040b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x8040b9` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x8040be` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000aa, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x8040c7` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x8040ea` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000b2, 4)` | P-code operation |
| 52 | `0x8040ea` | **ROUND** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000a2, 4)` | P-code operation |
| | | | | | |
| 53 | `0x8040fd` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x804101` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 55 | `0x804103` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x10c, 4)` | Integer addition |
| 56 | `0x804103` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x7a00, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| 57 | `0x804103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 58 | `0x804103` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x804103` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x804103` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x80410a` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 62 | `0x804115` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 63 | `0x804115` | **CBRANCH** | `` | `(ram, 0x80403a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x80411b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x804124` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x804124` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 67 | `0x804124` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **FLOAT_ADD** | Floating-point addition |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |