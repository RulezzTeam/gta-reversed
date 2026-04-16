# P-code Listing: `_sprintf`

> **Function:** `_sprintf` | **Entry:** `0x14b01fb` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014b174a` | `0x14b174a` | — | [method.md](../FUN_014b174a_0x14b174a/method.md) | No |
| `__flsbuf` | `0x14b212a` | — | [method.md](../flsbuf_0x14b212a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| typedef FILE _iobuf | typedef FILE _iobuf | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0206` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14b020d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b0211` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b0218` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14b021f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14b0222` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14b0225` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b174a, 8), (unique, 0x6600, 4), (stack, 0x8, 4)...` | Direct function call |
| 7 | `0x14b0225` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14b0225` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14b0225` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b0225` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x14b022d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x14b0231` | **CBRANCH** | `` | `(ram, 0x14b024d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14b0233` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x14b0233` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x14b0236` | **CBRANCH** | `` | `(ram, 0x14b0240, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b023b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| | | | | | |
| 17 | `0x14b023e` | **BRANCH** | `` | `(ram, 0x14b024d, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x14b0240` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x14b0246` | **CALL** | `` | `(ram, 0x14b212a, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 20 | `0x14b0246` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14b0246` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14b0246` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14b0246` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x14b024d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14b0252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |