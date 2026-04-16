# P-code Listing: `__nh_malloc`

> **Function:** `__nh_malloc` | **Entry:** `0x14b033a` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__heap_alloc` | `0x14b02f4` | — | [method.md](../heap_alloc_0x14b02f4/method.md) | No |
| `__callnewh` | `0x14b2dce` | — | [method.md](../callnewh_0x14b2dce/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b033f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 1 | `0x14b033f` | **CBRANCH** | `` | `(ram, 0x14b0363, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14b0345` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b02f4, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x14b034a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x14b034d` | **CBRANCH** | `` | `(ram, 0x14b0365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14b034f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x14b0353` | **CBRANCH** | `` | `(ram, 0x14b0365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14b0359` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b2dce, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x14b035e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x14b0361` | **CBRANCH** | `` | `(ram, 0x14b0341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14b0365` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x14b0365` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x14b0365` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x14b0365` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x14b0365` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x14b0365` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |