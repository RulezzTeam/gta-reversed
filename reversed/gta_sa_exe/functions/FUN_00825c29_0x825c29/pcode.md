# P-code Listing: `FUN_00825c29`

> **Function:** `FUN_00825c29` | **Entry:** `0x825c29` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00827f4b` | `0x827f4b` | — | [method.md](../FUN_00827f4b_0x827f4b/method.md) | No |
| `__flsbuf` | `0x828b31` | — | [method.md](../flsbuf_0x828b31/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef FILE _iobuf | typedef FILE _iobuf | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825c36` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x825c3a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x825c41` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x825c45` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x825c4c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x825c4f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x825c52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827f4b, 8), (unique, 0x6600, 4), (stack, 0xc, 4),...` | Direct function call |
| 7 | `0x825c52` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x825c52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x825c52` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x825c52` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x825c5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x825c5e` | **CBRANCH** | `` | `(ram, 0x825c7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x825c60` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x825c60` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x825c63` | **CBRANCH** | `` | `(ram, 0x825c6d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x825c68` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| | | | | | |
| 17 | `0x825c6b` | **BRANCH** | `` | `(ram, 0x825c7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x825c6d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x825c73` | **CALL** | `` | `(ram, 0x828b31, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 20 | `0x825c73` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x825c73` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x825c73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x825c73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x825c7a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x825c7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |