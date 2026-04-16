# P-code Listing: `FUN_01459dfc`

> **Function:** `FUN_01459dfc` | **Entry:** `0x1459dfc` | **Total ops:** 568

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `FUN_0145849c` | `0x145849c` | — | [method.md](../FUN_0145849c_0x145849c/method.md) | No |
| `?` | `(const, 0x3f4, 4)` | — | — | Yes |
| `?` | `(const, 0xf0b18904, 4)` | — | — | Yes |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `?` | `(const, 0x81890840, 4)` | — | — | Yes |
| `?` | `(const, 0x89000003, 4)` | — | — | Yes |
| `FUN_0146385c` | `0x146385c` | — | [method.md](../FUN_0146385c_0x146385c/method.md) | No |
| `?` | `(const, 0xc0841c24, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1459e0f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1459e1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x100003a9, 4)` | Direct function call |
| 2 | `0x1459e1b` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1459e1b` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1459e1b` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1459e1b` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1459e1b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1459e1b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1459e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1459e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1459e1b` | **PTRSUB** | `(unique, 0x100003a9, 4)` | `(const, 0x0, 4), (const, 0x41dc70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1459e2f` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 12 | `0x1459e2f` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1459e2f` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1459e2f` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1459e2f` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1459e2f` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1459e2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1459e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1459e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1459e37` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1459e3e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1459e4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x100003ad, 4), (const, 0x0...` | Direct function call |
| 23 | `0x1459e4e` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1459e4e` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1459e4e` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1459e4e` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1459e4e` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1459e4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1459e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1459e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1459e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1459e4e` | **PTRSUB** | `(unique, 0x100003ad, 4)` | `(const, 0x0, 4), (const, 0x41dc80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1459e5c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000001, 4), (register, 0x0...` | Indirect (virtual/computed) function call |
| 34 | `0x1459e5c` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1459e5c` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1459e5c` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1459e5c` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1459e5c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1459e5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1459e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1459e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1459e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1459e65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x1459e69` | **CBRANCH** | `` | `(ram, 0x1459e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x1459e69` | **COPY** | `(unique, 0x100003a5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1459e6b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1459e7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41dca0, 4), (const, 0x0, 4...` | Direct function call |
| 48 | `0x1459e7b` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1459e7b` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1459e7b` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1459e7b` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1459e7b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1459e7b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1459e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1459e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1459e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x1459e89` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (register, 0x0...` | Indirect (virtual/computed) function call |
| 58 | `0x1459e89` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1459e89` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1459e89` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1459e89` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1459e89` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1459e89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1459e89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1459e89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1459e89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x1459e92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x1459e92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003a5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1459e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (stack, 0xffffffffffffcbc...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1459e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1459e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1459e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1459e92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1459e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1459e92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1459e92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x1459e96` | **CBRANCH** | `` | `(ram, 0x145a245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x1459e9c` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x1459ea6` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1459ead` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 81 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (stack, 0xffffffffffffcbc...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000455, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1459ead` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x1459ebc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x1459ec0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x1459ed2` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf0b18904, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 94 | `0x1459ed2` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1459ed2` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1459ed2` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1459ed2` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1459ed2` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1459ed2` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1459ed2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1459ed2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1459ed2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1459ed2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1459ed2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x1459ed8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x1459eda` | **CBRANCH** | `` | `(ram, 0x145a241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x1459ee0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x1459ef7` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 109 | `0x1459ef7` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1459ef7` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1459ef7` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1459ef7` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1459ef7` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1459ef7` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1459ef7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1459ef7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1459ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1459ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1459ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x1459eff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x1459f0a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x1459f15` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (stack, 0xfffffffffffffff8, 4), (uniqu...` | Indirect (virtual/computed) function call |
| 123 | `0x1459f15` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1459f15` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1459f15` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1459f15` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1459f15` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1459f15` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1459f15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1459f15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1459f15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1459f15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1459f15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x1459f1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x1459f1d` | **CBRANCH** | `` | `(ram, 0x145a22d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x1459f23` | **COPY** | `(stack, 0xfffffffffffffddc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x1459f2d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 138 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (stack, 0xffffffffffffcbc...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1459f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x1459f3c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x1459f40` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x1459f52` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf0b18904, 4), (stack, 0xffffffffffffffec, 4), (...` | Indirect (virtual/computed) function call |
| 151 | `0x1459f52` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1459f52` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1459f52` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1459f52` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1459f52` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1459f52` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1459f52` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1459f52` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1459f52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1459f52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1459f52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x1459f58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x1459f5a` | **CBRANCH** | `` | `(ram, 0x145a223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x1459f60` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x1459f77` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 166 | `0x1459f77` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1459f77` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1459f77` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1459f77` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1459f77` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1459f77` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1459f77` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1459f77` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1459f77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1459f77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1459f77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x1459f7f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x1459f8a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x1459f95` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (stack, 0xffffffffffffffec, 4), (uniqu...` | Indirect (virtual/computed) function call |
| 180 | `0x1459f95` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1459f95` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1459f95` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1459f95` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1459f95` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1459f95` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1459f95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1459f95` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1459f95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1459f95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1459f95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x1459f9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x1459f9d` | **CBRANCH** | `` | `(ram, 0x145a20f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x1459fa3` | **COPY** | `(stack, 0xffffffffffffcbc0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x1459fad` | **COPY** | `(stack, 0xffffffffffffebd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x1459fb7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x1459fbe` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x1459fce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41dcd0, 4), (const, 0x0, 4...` | Direct function call |
| 198 | `0x1459fce` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1459fce` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1459fce` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1459fce` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1459fce` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1459fce` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1459fce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1459fce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1459fce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1459fce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1459fce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x1459fdb` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffff0, 4), (...` | Indirect (virtual/computed) function call |
| 210 | `0x1459fdb` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1459fdb` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1459fdb` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1459fdb` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1459fdb` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1459fdb` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1459fdb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1459fdb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1459fdb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1459fdb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1459fdb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x1459fe1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x1459fe3` | **CBRANCH** | `` | `(ram, 0x145a075, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x1459fe9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x145a008` | **CALLIND** | `` | `(const, 0x81890840, 4), (stack, 0xfffffffffffffff0, 4), (...` | Indirect (virtual/computed) function call |
| 225 | `0x145a008` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x145a008` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x145a008` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x145a008` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x145a008` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x145a008` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x145a008` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x145a008` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x145a008` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x145a008` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x145a008` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x145a00e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x145a015` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x145a01c` | **CALLIND** | `` | `(const, 0x89000003, 4), (unique, 0x6800, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 239 | `0x145a01c` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x145a01c` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x145a01c` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x145a01c` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x145a01c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x145a01c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x145a01c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x145a01c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x145a01c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x145a01c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x145a01c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x145a022` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x145a030` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x145a037` | **CALL** | `` | `(ram, 0x146385c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 253 | `0x145a037` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x145a037` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x145a037` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x145a037` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x145a037` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x145a037` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x145a037` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x145a037` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x145a037` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x145a037` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x145a037` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x145a04d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x145a059` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x100003b1, 4), (unique, 0x...` | Direct function call |
| 266 | `0x145a059` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x145a059` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x145a059` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x145a059` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x145a059` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x145a059` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x145a059` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x145a059` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x145a059` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x145a059` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x145a059` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x145a059` | **PTRSUB** | `(unique, 0x100003b1, 4)` | `(const, 0x0, 4), (const, 0x41dcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x145a06d` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 279 | `0x145a06d` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x145a06d` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x145a06d` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x145a06d` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x145a06d` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x145a06d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x145a06d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x145a06d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x145a06d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x145a06d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x145a06d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x145a075` | **COPY** | `(stack, 0xffffffffffffcbc0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| 291 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x145a075` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x145a07f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x145a086` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x145a096` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x100003b5, 4), (const, 0x0...` | Direct function call |
| 304 | `0x145a096` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x145a096` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x145a096` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x145a096` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x145a096` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x145a096` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x145a096` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x145a096` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x145a096` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x145a096` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x145a096` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x145a096` | **PTRSUB** | `(unique, 0x100003b5, 4)` | `(const, 0x0, 4), (const, 0x41dcfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x145a0a3` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffff0, 4), (...` | Indirect (virtual/computed) function call |
| 317 | `0x145a0a3` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x145a0a3` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x145a0a3` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x145a0a3` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x145a0a3` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x145a0a3` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x145a0a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x145a0a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x145a0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x145a0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x145a0a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x145a0a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x145a0ab` | **CBRANCH** | `` | `(ram, 0x145a13d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x145a0b1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x145a0d0` | **CALLIND** | `` | `(const, 0x81890840, 4), (stack, 0xfffffffffffffff0, 4), (...` | Indirect (virtual/computed) function call |
| 332 | `0x145a0d0` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x145a0d0` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x145a0d0` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x145a0d0` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x145a0d0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x145a0d0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x145a0d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x145a0d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x145a0d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x145a0d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x145a0d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x145a0d6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x145a0dd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 345 | `0x145a0e4` | **CALLIND** | `` | `(const, 0x89000003, 4), (unique, 0x6800, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 346 | `0x145a0e4` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x145a0e4` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x145a0e4` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x145a0e4` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x145a0e4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x145a0e4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x145a0e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x145a0e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x145a0e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x145a0e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x145a0e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x145a0ea` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x145a0f8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x145a0ff` | **CALL** | `` | `(ram, 0x146385c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 360 | `0x145a0ff` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x145a0ff` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x145a0ff` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x145a0ff` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x145a0ff` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x145a0ff` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x145a0ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x145a0ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x145a0ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x145a0ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x145a0ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x145a115` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x145a121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x100003b9, 4), (unique, 0x...` | Direct function call |
| 373 | `0x145a121` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x145a121` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x145a121` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x145a121` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x145a121` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x145a121` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x145a121` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x145a121` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x145a121` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x145a121` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x145a121` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x145a121` | **PTRSUB** | `(unique, 0x100003b9, 4)` | `(const, 0x0, 4), (const, 0x41dd0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 385 | `0x145a135` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 386 | `0x145a135` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x145a135` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x145a135` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x145a135` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x145a135` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x145a135` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x145a135` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x145a135` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x145a135` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x145a135` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x145a135` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x145a13d` | **COPY** | `(stack, 0xffffffffffffcbc0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| 398 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x145a13d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x145a147` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 409 | `0x145a14e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 410 | `0x145a15e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x100003bd, 4), (const, 0x0...` | Direct function call |
| 411 | `0x145a15e` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x145a15e` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x145a15e` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x145a15e` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x145a15e` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x145a15e` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x145a15e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x145a15e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x145a15e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x145a15e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x145a15e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x145a15e` | **PTRSUB** | `(unique, 0x100003bd, 4)` | `(const, 0x0, 4), (const, 0x41dd2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x145a16b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffff0, 4), (...` | Indirect (virtual/computed) function call |
| 424 | `0x145a16b` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x145a16b` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x145a16b` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x145a16b` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x145a16b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x145a16b` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x145a16b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x145a16b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x145a16b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x145a16b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x145a16b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x145a171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 436 | `0x145a173` | **CBRANCH** | `` | `(ram, 0x145a205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x145a179` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x145a198` | **CALLIND** | `` | `(const, 0x81890840, 4), (stack, 0xfffffffffffffff0, 4), (...` | Indirect (virtual/computed) function call |
| 439 | `0x145a198` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x145a198` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x145a198` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x145a198` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x145a198` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x145a198` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x145a198` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x145a198` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x145a198` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x145a198` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x145a198` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x145a19e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x145a1a5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 452 | `0x145a1ac` | **CALLIND** | `` | `(const, 0x89000003, 4), (unique, 0x6800, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 453 | `0x145a1ac` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x145a1ac` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x145a1ac` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x145a1ac` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x145a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x145a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x145a1ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x145a1ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x145a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x145a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x145a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x145a1b2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 465 | `0x145a1c0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x145a1c7` | **CALL** | `` | `(ram, 0x146385c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 467 | `0x145a1c7` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x145a1c7` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x145a1c7` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x145a1c7` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x145a1c7` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x145a1c7` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x145a1c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x145a1c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x145a1c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x145a1c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x145a1c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x145a1dd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x145a1e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x100003c1, 4), (unique, 0x...` | Direct function call |
| 480 | `0x145a1e9` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x145a1e9` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x145a1e9` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x145a1e9` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x145a1e9` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x145a1e9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x145a1e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x145a1e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x145a1e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x145a1e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x145a1e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x145a1e9` | **PTRSUB** | `(unique, 0x100003c1, 4)` | `(const, 0x0, 4), (const, 0x41dd3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 492 | `0x145a1fd` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 493 | `0x145a1fd` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x145a1fd` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x145a1fd` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x145a1fd` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x145a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x145a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x145a1fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x145a1fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x145a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x145a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x145a1fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (stack, 0xffffffffffffcbc...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x145a205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x145a209` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffffff0, 4)` | Indirect (virtual/computed) function call |
| 516 | `0x145a209` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x145a209` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x145a209` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x145a209` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x145a209` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x145a209` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x145a209` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x145a209` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x145a209` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x145a209` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x145a209` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (stack, 0xffffffffffffcbc...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x145a20f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 537 | `0x145a215` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 538 | `0x145a21e` | **BRANCH** | `` | `(ram, 0x1459f2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 539 | `0x145a227` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xffffffffffffffec, 4)` | Indirect (virtual/computed) function call |
| 540 | `0x145a227` | **INDIRECT** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x145a227` | **INDIRECT** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x145a227` | **INDIRECT** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x145a227` | **INDIRECT** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x145a227` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x145a227` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x145a227` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x145a227` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x145a227` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x145a227` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x145a227` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 551 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xffffffffffffcbc0, 4)` | `(stack, 0xffffffffffffcbc0, 4), (stack, 0xffffffffffffcbc...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebc8, 4)` | `(stack, 0xffffffffffffebc8, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebcc, 4)` | `(stack, 0xffffffffffffebcc, 4), (stack, 0xffffffffffffebc...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 4)` | `(stack, 0xffffffffffffebd0, 4), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x145a22d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 561 | `0x145a233` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 562 | `0x145a23c` | **BRANCH** | `` | `(ram, 0x1459ead, 1)` | Unconditional jump to target address |
| | | | | | |
| 563 | `0x145a241` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x145a243` | **BRANCH** | `` | `(ram, 0x145a247, 1)` | Unconditional jump to target address |
| | | | | | |
| 565 | `0x145a245` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x145a247` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 567 | `0x145a24a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |