# P-code Listing: `__resetstkoflw`

> **Function:** `__resetstkoflw` | **Entry:** `0x14b5a69` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8b08418b, 4)` | — | — | Yes |
| `?` | `(const, 0x8d575608, 4)` | — | — | Yes |
| `?` | `(const, 0x30, 4)` | — | — | Yes |
| `?` | `(const, 0x245c8b53, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b5a75` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x14b5a7a, 4)` | Direct copy/assignment of a value |
| 1 | `0x14b5a75` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x14b5a75` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x14b5a7e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14b5a83` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b08418b, 4), (register, 0x10, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 5 | `0x14b5a83` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14b5a83` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14b5a83` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14b5a83` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14b5a83` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b5a83` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14b5a83` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14b5a89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x14b5a8b` | **CBRANCH** | `` | `(ram, 0x14b5b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14b5a90` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14b5a94` | **CALLIND** | `` | `(const, 0x8d575608, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x14b5a94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14b5a94` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14b5a94` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14b5a94` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14b5a94` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14b5a94` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x14b5aa2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x14b5aa5` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 24 | `0x14b5aa7` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100000e7, 4)` | Bitwise AND |
| 25 | `0x14b5aa7` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x14b5aa9` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffb4, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x14b5ab8` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x14b5abb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| | | | | | |
| 29 | `0x14b5abd` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 30 | `0x14b5abf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14b5ac2` | **CBRANCH** | `` | `(ram, 0x14b5b04, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x14b5ac9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x14b5ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14b5ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14b5ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14b5ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14b5ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b5ad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b5ad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14b5ad3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x14b5ada` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b08418b, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 42 | `0x14b5ada` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14b5ada` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14b5ada` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14b5ada` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14b5ada` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b5ada` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b5ada` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x14b5ae0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x14b5ae2` | **CBRANCH** | `` | `(ram, 0x14b5b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b5ae7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Integer addition |
| | | | | | |
| 52 | `0x14b5aea` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1000, 4)` | Bitwise AND |
| 53 | `0x14b5aea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x14b5aed` | **CBRANCH** | `` | `(ram, 0x14b5ad1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x14b5aef` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x14b5aef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x14b5af6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x14b5af9` | **CBRANCH** | `` | `(ram, 0x14b5b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x14b5b00` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 60 | `0x14b5b02` | **CBRANCH** | `` | `(ram, 0x14b5b08, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x14b5b08` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 62 | `0x14b5b0a` | **CBRANCH** | `` | `(ram, 0x14b5b0f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 63 | `0x14b5b0a` | **COPY** | `(unique, 0x100000df, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x14b5b0c` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14b5b0f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x14b5b18` | **CALLIND** | `` | `(const, 0x30, 4), (stack, 0xfffffffffffffff8, 4), (stack,...` | Indirect (virtual/computed) function call |
| 67 | `0x14b5b18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14b5b18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14b5b18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x14b5b32` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x14b5b3e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x245c8b53, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 72 | `0x14b5b3e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14b5b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14b5b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x14b5b44` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x14b5b44` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x14b5b44` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x14b5b44` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x14b5b4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x14b5b4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x14b5b4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x14b5b4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |