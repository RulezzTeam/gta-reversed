# P-code Listing: `FUN_0148bacc`

> **Function:** `FUN_0148bacc` | **Entry:** `0x148bacc` | **Total ops:** 204

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110a8, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `?` | `(ram, 0x100110a4, 4)` | — | — | Yes |
| `?` | `(ram, 0x100110a0, 4)` | — | — | Yes |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |
| `_strcmp` | `0x148ee5c` | — | [method.md](../strcmp_0x148ee5c/method.md) | No |
| `?` | `(ram, 0x1001109c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148bad2` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148bae9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110a8, 4), (stack, 0x4, 4), (const, 0x80000000...` | Indirect (virtual/computed) function call |
| 2 | `0x148bae9` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x148bae9` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x148bae9` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x148bae9` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148bae9` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148bae9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x148baf2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x148baf2` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148baf2` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148baf2` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148baf2` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148baf2` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148baf2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148baf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x148bafb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x148baff` | **CBRANCH** | `` | `(ram, 0x148bc07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x148bb05` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x148bb0c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x148bb1d` | **CALLIND** | `` | `(ram, 0x100110a4, 4), (stack, 0xfffffffffffffff8, 4), (co...` | Indirect (virtual/computed) function call |
| 21 | `0x148bb1d` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148bb1d` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148bb1d` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148bb1d` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148bb1d` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x148bb1d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148bb1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148bb1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x148bb1d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148bb1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x148bb25` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x148bb2b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x148bb33` | **CALLIND** | `` | `(ram, 0x100110a0, 4), (stack, 0xfffffffffffffff8, 4), (un...` | Indirect (virtual/computed) function call |
| 34 | `0x148bb33` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x148bb33` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x148bb33` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148bb33` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x148bb33` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148bb33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148bb33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148bb33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x148bb33` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x148bb33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x148bb45` | **CALLIND** | `` | `(ram, 0x100110a4, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 45 | `0x148bb45` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148bb45` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148bb45` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148bb45` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x148bb45` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x148bb45` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148bb45` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x148bb45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x148bb45` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x148bb45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x148bb4f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x148bb53` | **CALL** | `` | `(ram, 0x148e8ac, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 57 | `0x148bb53` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x148bb53` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x148bb53` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x148bb53` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x148bb53` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x148bb53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x148bb53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x148bb53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x148bb53` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x148bb53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x148bb5d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x148bb63` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x148bb6b` | **CALLIND** | `` | `(ram, 0x100110a0, 4), (stack, 0xfffffffffffffff8, 4), (un...` | Indirect (virtual/computed) function call |
| 70 | `0x148bb6b` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x148bb6b` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x148bb6b` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x148bb6b` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148bb6b` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x148bb6b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x148bb6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x148bb6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148bb6b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x148bb6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x148bb76` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x148bb7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148ee5c, 8), (unique, 0x6600, 4), (const, 0x10011...` | Direct function call |
| 82 | `0x148bb7a` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x148bb7a` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148bb7a` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x148bb7a` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x148bb7a` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x148bb7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x148bb7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x148bb7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x148bb7a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x148bb7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x148bb82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x148bb84` | **CBRANCH** | `` | `(ram, 0x148bbe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x148bb90` | **CALLIND** | `` | `(ram, 0x100110a4, 4), (stack, 0xfffffffffffffff8, 4), (co...` | Indirect (virtual/computed) function call |
| 95 | `0x148bb90` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x148bb90` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x148bb90` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x148bb90` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x148bb90` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x148bb90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x148bb90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x148bb90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x148bb90` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x148bb90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x148bb98` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x148bb9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x148bba6` | **CALLIND** | `` | `(ram, 0x100110a0, 4), (stack, 0xfffffffffffffff8, 4), (un...` | Indirect (virtual/computed) function call |
| 108 | `0x148bba6` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x148bba6` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x148bba6` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x148bba6` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x148bba6` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x148bba6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x148bba6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x148bba6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x148bba6` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x148bba6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x148bbb8` | **CALLIND** | `` | `(ram, 0x100110a4, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 119 | `0x148bbb8` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x148bbb8` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x148bbb8` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x148bbb8` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x148bbb8` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x148bbb8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x148bbb8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x148bbb8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x148bbb8` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x148bbb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x148bbc2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x148bbc6` | **CALL** | `` | `(ram, 0x148e8ac, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 131 | `0x148bbc6` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x148bbc6` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x148bbc6` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x148bbc6` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x148bbc6` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x148bbc6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x148bbc6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x148bbc6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x148bbc6` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x148bbc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x148bbd0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x148bbd6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x148bbde` | **CALLIND** | `` | `(ram, 0x100110a0, 4), (stack, 0xfffffffffffffff8, 4), (un...` | Indirect (virtual/computed) function call |
| 144 | `0x148bbde` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x148bbde` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x148bbde` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x148bbde` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x148bbde` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x148bbde` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x148bbde` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x148bbde` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x148bbde` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x148bbde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x148bbe4` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x148bbe4` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x148bbe4` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x148bbe4` | **MULTIEQUAL** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (ram, 0x100110a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x148bbe4` | **MULTIEQUAL** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (ram, 0x100110a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x148bbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x148bbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x148bbe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x148bbe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x148bbe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x148bbe9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x148bbed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148ee5c, 8), (unique, 0x6600, 4), (const, 0x10011...` | Direct function call |
| 166 | `0x148bbed` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x148bbed` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x148bbed` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x148bbed` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x148bbed` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x148bbed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x148bbed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x148bbed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x148bbed` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x148bbed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x148bbf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x148bbf7` | **CBRANCH** | `` | `(ram, 0x148bbfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x148bbf9` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x148bbfd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x148bc01` | **CALLIND** | `` | `(ram, 0x1001109c, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x148bc01` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x148bc01` | **INDIRECT** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x148bc01` | **INDIRECT** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x148bc01` | **INDIRECT** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x148bc01` | **INDIRECT** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x148bc01` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x148bc01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x148bc01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x148bc01` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x148bc01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x148bc07` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x148bc07` | **MULTIEQUAL** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4), (ram, 0x1001109c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x148bc07` | **MULTIEQUAL** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4), (ram, 0x100110a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x148bc07` | **MULTIEQUAL** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4), (ram, 0x100110a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x148bc07` | **MULTIEQUAL** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4), (ram, 0x100110a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x148bc07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x148bc07` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x148bc0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 199 | `0x148bc0e` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 200 | `0x148bc0e` | **COPY** | `(ram, 0x1001109c, 4)` | `(ram, 0x1001109c, 4)` | Direct copy/assignment of a value |
| 201 | `0x148bc0e` | **COPY** | `(ram, 0x100110a0, 4)` | `(ram, 0x100110a0, 4)` | Direct copy/assignment of a value |
| 202 | `0x148bc0e` | **COPY** | `(ram, 0x100110a4, 4)` | `(ram, 0x100110a4, 4)` | Direct copy/assignment of a value |
| 203 | `0x148bc0e` | **COPY** | `(ram, 0x100110a8, 4)` | `(ram, 0x100110a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |