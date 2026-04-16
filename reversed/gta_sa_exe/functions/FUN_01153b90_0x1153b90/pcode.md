# P-code Listing: `FUN_01153b90`

> **Function:** `FUN_01153b90` | **Entry:** `0x1153b90` | **Total ops:** 424

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |
| `?` | `(ram, 0x155781a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155781e, 4)` | — | — | Yes |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `?` | `(ram, 0x1557786, 4)` | — | — | Yes |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `?` | `(ram, 0x1557652, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1153b98` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1153b9d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1153b9d` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x1153b9d` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1153b9d` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1153b9d` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1153b9d` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1153b9d` | **MULTIEQUAL** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (ram, 0x155781a, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1153b9d` | **MULTIEQUAL** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (ram, 0x155781e, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1153b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1153b9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1153b9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1153bba` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (unique, 0x100001a8, 4), (const, 0xc...` | Indirect (virtual/computed) function call |
| 12 | `0x1153bba` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1153bba` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1153bba` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1153bba` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1153bba` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1153bba` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1153bba` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1153bba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1153bba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1153bba` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1153bba` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0x15454e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1153bc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1153bc7` | **CBRANCH** | `` | `(ram, 0x1153bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1153bcb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x1153bcb` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1153bcb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1153bcb` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1153bcb` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1153bcb` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1153bcb` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1153bcb` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1153bcb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1153bcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1153bcb` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1153bd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x1153bdb` | **CBRANCH** | `` | `(ram, 0x1153bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1153be1` | **CALLIND** | `` | `(ram, 0x1557632, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x1153be1` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1153be1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1153be1` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1153be1` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1153be1` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1153be1` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1153be1` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1153be1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1153be1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1153bfb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155781a, 4), (unique, 0x100001ac, 4), (const, 0x3...` | Indirect (virtual/computed) function call |
| 49 | `0x1153bfb` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1153bfb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1153bfb` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1153bfb` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1153bfb` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1153bfb` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1153bfb` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1153bfb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1153bfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1153bfb` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1153bfb` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0x15454fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x1153c01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x1153c03` | **CBRANCH** | `` | `(ram, 0x1153c19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1153c09` | **CALLIND** | `` | `(ram, 0x1557632, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x1153c09` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1153c09` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1153c09` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1153c09` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1153c09` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1153c09` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1153c09` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1153c09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1153c09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x1153c1b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1153c26` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x1153c2e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155781e, 4), (register, 0x0, 4), (unique, 0x6600,...` | Indirect (virtual/computed) function call |
| 75 | `0x1153c2e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1153c2e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1153c2e` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1153c2e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1153c2e` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1153c2e` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1153c2e` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1153c2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1153c2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1153c2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1153c2e` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x1153c37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x1153c3b` | **CBRANCH** | `` | `(ram, 0x1153c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1153c41` | **CALLIND** | `` | `(ram, 0x1557632, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x1153c41` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1153c41` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1153c41` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1153c41` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1153c41` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1153c41` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1153c41` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1153c41` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1153c41` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1153c41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1153c41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x1153c54` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 101 | `0x1153c5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 102 | `0x1153c5e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1153c5e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1153c5e` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1153c5e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1153c5e` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1153c5e` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1153c5e` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1153c5e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1153c5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1153c5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1153c5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1153c5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1153c5e` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x1153c72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x1153c76` | **CBRANCH** | `` | `(ram, 0x1153c91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x1153c76` | **COPY** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1153c7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 119 | `0x1153c7e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1153c7e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1153c7e` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1153c7e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1153c7e` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1153c7e` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1153c7e` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1153c84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x1153c8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x1153c8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4), (unique, 0x17...` | Store value to memory address |
| 129 | `0x1153c8c` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1153c8c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1153c8c` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1153c8c` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1153c8c` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1153c8c` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1153c8c` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1153c8c` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1153c8f` | **BRANCH** | `` | `(ram, 0x1153cb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x1153c9b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x1153c9f` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x4, 4), (const, 0x0, 4),...` | Direct function call |
| 140 | `0x1153c9f` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1153c9f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1153c9f` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1153c9f` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1153c9f` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1153c9f` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1153c9f` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1153c9f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1153c9f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001d4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1153c9f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1153c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1153c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1153c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1153c9f` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x1153cad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x1153cad` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1153cad` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1153cad` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1153cad` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1153cad` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1153cad` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1153cad` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x1153cb0` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1153cb0` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1153cb0` | **MULTIEQUAL** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (ram, 0x1557652, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1153cb0` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1153cb0` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1153cb0` | **MULTIEQUAL** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (ram, 0x155781a, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1153cb0` | **MULTIEQUAL** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (ram, 0x155781e, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1153cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1153cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001d4, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x1153cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1153cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1153cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1153cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1153cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x1153cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x1153cb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001dc, 4), (stack, 0x8, 4)` | Store value to memory address |
| 178 | `0x1153cb9` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1153cb9` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1153cb9` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1153cb9` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1153cb9` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1153cb9` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1153cb9` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1153cb9` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x1153cc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x1153cc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4), (stack, 0x10, 4)` | Store value to memory address |
| 188 | `0x1153cc5` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1153cc5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1153cc5` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1153cc5` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1153cc5` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1153cc5` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1153cc5` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1153cc5` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x1153cd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x1153cd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x1153cd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e4, 4), (unique, 0x17...` | Store value to memory address |
| 199 | `0x1153cd3` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1153cd3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1153cd3` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1153cd3` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1153cd3` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1153cd3` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1153cd3` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1153cd3` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x1153ce4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x1153ce8` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0xc, 4),...` | Direct function call |
| 209 | `0x1153ce8` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1153ce8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1153ce8` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1153ce8` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1153ce8` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1153ce8` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1153ce8` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1153ce8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1153ce8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1153ce8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1153ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1153ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1153ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1153ce8` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x1153cf2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x1153d02` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557786, 4), (stack, 0xffffffffffffffe4, 4), (sta...` | Indirect (virtual/computed) function call |
| 225 | `0x1153d02` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1153d02` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1153d02` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1153d02` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1153d02` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1153d02` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1153d02` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1153d02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1153d02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1153d02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1153d02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1153d02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1153d02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1153d02` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x1153d0f` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 240 | `0x1153d0f` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1153d0f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1153d0f` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1153d0f` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1153d0f` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1153d0f` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1153d0f` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1153d0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1153d0f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1153d0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1153d0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1153d0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1153d0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1153d0f` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x1153d17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x1153d1b` | **CBRANCH** | `` | `(ram, 0x1153d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x1153d21` | **CALLIND** | `` | `(ram, 0x1557632, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 257 | `0x1153d21` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1153d21` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1153d21` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1153d21` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1153d21` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1153d21` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1153d21` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1153d21` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1153d21` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1153d21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1153d21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1153d21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1153d21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x1153d30` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x1153d39` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x1153d44` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557652, 4), (stack, 0xffffffffffffffe4, 4), (uni...` | Indirect (virtual/computed) function call |
| 273 | `0x1153d44` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1153d44` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1153d44` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1153d44` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1153d44` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1153d44` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1153d44` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1153d44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1153d44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1153d44` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1153d44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1153d44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1153d44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1153d44` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x1153d4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x1153d51` | **CBRANCH** | `` | `(ram, 0x1153d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x1153d53` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 290 | `0x1153d53` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1153d53` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1153d53` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1153d53` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1153d53` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1153d53` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1153d53` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1153d53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1153d53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1153d53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1153d53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1153d53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1153d53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x1153d60` | **CALLIND** | `` | `(ram, 0x1557632, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 304 | `0x1153d60` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1153d60` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1153d60` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1153d60` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1153d60` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1153d60` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1153d60` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1153d60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1153d60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1153d60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1153d60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1153d60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1153d60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x1153d71` | **CALLIND** | `` | `(ram, 0x1557632, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 318 | `0x1153d71` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1153d71` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1153d71` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1153d71` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1153d71` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1153d71` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1153d71` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1153d71` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1153d71` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1153d71` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1153d71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1153d71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1153d71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1153d71` | **INDIRECT** | `(stack, 0xffffffffffffefe4, 4)` | `(stack, 0xffffffffffffefe4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x1153d77` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x1153d8a` | **PTRSUB** | `(register, 0x0, 4)` | `(register, 0x10, 4), (const, 0xffffefec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x1153d92` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x14, 4), (register, 0x0, 4)...` | Direct function call |
| 335 | `0x1153d92` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1153d92` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1153d92` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1153d92` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1153d92` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1153d92` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1153d92` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1153d92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1153d92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1153d92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x6800, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1153d92` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1153d92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1153d92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1153d92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x1153da0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 350 | `0x1153da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e8, 4)` | Load value from memory address |
| 351 | `0x1153da0` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x1153da3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 353 | `0x1153da3` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1153da3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1153da3` | **INDIRECT** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1153da3` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1153da3` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1153da3` | **INDIRECT** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1153da3` | **INDIRECT** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x1153da8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 361 | `0x1153da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4)` | Load value from memory address |
| 362 | `0x1153da8` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x1153dab` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 364 | `0x1153dab` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 365 | `0x1153dab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 366 | `0x1153dab` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 367 | `0x1153dab` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 368 | `0x1153dab` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 369 | `0x1153dab` | **COPY** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4)` | Direct copy/assignment of a value |
| 370 | `0x1153dab` | **COPY** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4)` | Direct copy/assignment of a value |
| 371 | `0x1153dab` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 372 | `0x1153dab` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 373 | `0x1153dab` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 374 | `0x1153dab` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 375 | `0x1153dab` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x1153dae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 377 | `0x1153dae` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 378 | `0x1153dae` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 379 | `0x1153dae` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 380 | `0x1153dae` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 381 | `0x1153dae` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 382 | `0x1153dae` | **COPY** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4)` | Direct copy/assignment of a value |
| 383 | `0x1153dae` | **COPY** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4)` | Direct copy/assignment of a value |
| 384 | `0x1153dae` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 385 | `0x1153dae` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 386 | `0x1153dae` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 387 | `0x1153dae` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 388 | `0x1153dae` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 389 | `0x1153dae` | **COPY** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4)` | Direct copy/assignment of a value |
| 390 | `0x1153dae` | **COPY** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4)` | Direct copy/assignment of a value |
| 391 | `0x1153dae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 392 | `0x1153dae` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 393 | `0x1153dae` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 394 | `0x1153dae` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 395 | `0x1153dae` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 396 | `0x1153dae` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 397 | `0x1153dae` | **COPY** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4)` | Direct copy/assignment of a value |
| 398 | `0x1153dae` | **COPY** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4)` | Direct copy/assignment of a value |
| 399 | `0x1153dae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 400 | `0x1153dae` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 401 | `0x1153dae` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 402 | `0x1153dae` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 403 | `0x1153dae` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 404 | `0x1153dae` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 405 | `0x1153dae` | **COPY** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4)` | Direct copy/assignment of a value |
| 406 | `0x1153dae` | **COPY** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4)` | Direct copy/assignment of a value |
| 407 | `0x1153dae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 408 | `0x1153dae` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 409 | `0x1153dae` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 410 | `0x1153dae` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 411 | `0x1153dae` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 412 | `0x1153dae` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 413 | `0x1153dae` | **COPY** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4)` | Direct copy/assignment of a value |
| 414 | `0x1153dae` | **COPY** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4)` | Direct copy/assignment of a value |
| 415 | `0x1153dae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 416 | `0x1153dae` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 417 | `0x1153dae` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 418 | `0x1153dae` | **COPY** | `(ram, 0x1557652, 4)` | `(ram, 0x1557652, 4)` | Direct copy/assignment of a value |
| 419 | `0x1153dae` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 420 | `0x1153dae` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 421 | `0x1153dae` | **COPY** | `(ram, 0x155781a, 4)` | `(ram, 0x155781a, 4)` | Direct copy/assignment of a value |
| 422 | `0x1153dae` | **COPY** | `(ram, 0x155781e, 4)` | `(ram, 0x155781e, 4)` | Direct copy/assignment of a value |
| 423 | `0x1153dae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |