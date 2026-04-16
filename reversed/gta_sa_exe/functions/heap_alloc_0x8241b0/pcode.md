# P-code Listing: `__heap_alloc`

> **Function:** `__heap_alloc` | **Entry:** `0x8241b0` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `___sbh_alloc_block` | `0x82d1c2` | — | [method.md](../sbh_alloc_block_0x82d1c2/method.md) | No |
| `FUN_00824222` | `0x824222` | — | [method.md](../FUN_00824222_0x824222/method.md) | No |
| `?` | `0x8581f8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| typedef LPVOID void * | typedef LPVOID void | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8241bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2f8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x8241c6` | **CBRANCH** | `` | `(ram, 0x8241f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8241ce` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (ram, 0xc9c2e4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3 | `0x8241ce` | **CBRANCH** | `` | `(ram, 0x8241f6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x8241d2` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x8241d2` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8241d2` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x8241d2` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x8241dd` | **CALL** | `(unique, 0x100000a3, 4)` | `(ram, 0x82d1c2, 8), (stack, 0x4, 4)` | Direct function call |
| 9 | `0x8241dd` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x8241dd` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x8241dd` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x8241dd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x8241ea` | **CALL** | `` | `(ram, 0x824222, 8)` | Direct function call |
| 14 | `0x8241ea` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8241ea` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x8241ea` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x8241f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x8241f4` | **CBRANCH** | `` | `(ram, 0x824219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x8241f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x8241f6` | **MULTIEQUAL** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4), (ram, 0xc9c2e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x8241f6` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x8241f6` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x8241f8` | **CBRANCH** | `` | `(ram, 0x8241fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x8241fa` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x8241fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2f8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 26 | `0x8241fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x824202` | **CBRANCH** | `` | `(ram, 0x82420a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x824204` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 29 | `0x824207` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x82420a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x824213` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581f8, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 32 | `0x824213` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x824213` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x824213` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x824219` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x824219` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 37 | `0x824219` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 38 | `0x824219` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 39 | `0x824219` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x82421e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x82421e` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 42 | `0x82421e` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 43 | `0x82421e` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 44 | `0x82421e` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 45 | `0x82421e` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 46 | `0x82421e` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 47 | `0x82421e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |