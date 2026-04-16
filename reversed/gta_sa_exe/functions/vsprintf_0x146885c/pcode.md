# P-code Listing: `_vsprintf`

> **Function:** `_vsprintf` | **Entry:** `0x146885c` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146a49b` | `0x146a49b` | — | [method.md](../FUN_0146a49b_0x146a49b/method.md) | No |
| `__flsbuf` | `0x146a2f7` | — | [method.md](../flsbuf_0x146a2f7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef va_list char * | typedef va_list char | — |
| int | int | — |
| typedef FILE _iobuf | typedef FILE _iobuf | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146886a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1468870` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1468878` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146887f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1468882` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1468885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146a49b, 8), (unique, 0x6600, 4), (stack, 0x8, 4)...` | Direct function call |
| 6 | `0x1468885` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1468885` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1468885` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1468885` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x146888d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x1468891` | **CBRANCH** | `` | `(ram, 0x14688ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1468893` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x1468893` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 14 | `0x1468896` | **CBRANCH** | `` | `(ram, 0x14688a0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x146889b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| | | | | | |
| 16 | `0x146889e` | **BRANCH** | `` | `(ram, 0x14688ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x14688a0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14688a6` | **CALL** | `` | `(ram, 0x146a2f7, 8), (const, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 19 | `0x14688a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14688a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14688a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14688a6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14688ad` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14688b2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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