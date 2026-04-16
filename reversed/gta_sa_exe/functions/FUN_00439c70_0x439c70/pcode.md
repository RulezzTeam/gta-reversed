# P-code Listing: `FUN_00439c70`

> **Function:** `FUN_00439c70` | **Entry:** `0x439c70` | **Total ops:** 127

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `FUN_00608da0` | `0x608da0` | — | [method.md](../FUN_00608da0_0x608da0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004af820` | `0x4af820` | — | [method.md](../FUN_004af820_0x4af820/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004af890` | `0x4af890` | — | [method.md](../FUN_004af890_0x4af890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined * *[3] | undefined * *[3 | — |
| undefined2 | undefined2 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439c70` | **COPY** | `(unique, 0x100000a3, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x439c7c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x439c7e` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837578, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x439c83` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x439c83` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x439c8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96913f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x439c9a` | **CBRANCH** | `` | `(ram, 0x439d64, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 7 | `0x439c9a` | **CAST** | `(unique, 0x100000ab, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x439ca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x439ca8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x439cab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x439cad` | **CBRANCH** | `` | `(ram, 0x439d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x439cb7` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x439cbd` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x439cc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x439cc0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x439cc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x439cc0` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(register, 0x206, 1), (ram, 0x96913f, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x439cc0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x439cc0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a7, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x439cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x439cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x439cc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x439cc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x439cc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x439cc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x439cc3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x439cc3` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 28 | `0x439cc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 29 | `0x439cc3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x439cc7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 31 | `0x439cc8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 32 | `0x439cce` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 33 | `0x439cd0` | **CBRANCH** | `` | `(ram, 0x439d58, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x439cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x439cd8` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 36 | `0x439cd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x439cda` | **CBRANCH** | `` | `(ram, 0x439d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x439cde` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 39 | `0x439cde` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x439cde` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x439cde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x439cde` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x439cde` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x439cde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x439cde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x439cde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x439ce3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x439ce5` | **CBRANCH** | `` | `(ram, 0x439d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x439ce9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (const, 0x0, 4)` | Direct function call |
| 50 | `0x439ce9` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x439ce9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x439ce9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x439ce9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x439ce9` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x439ce9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x439ce9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x439ce9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x439cfa` | **CALL** | `` | `(ram, 0x608da0, 8), (const, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 59 | `0x439cfa` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x439cfa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x439cfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x439cfa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x439cfa` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x439cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x439cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x439cfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x439d01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 68 | `0x439d01` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x439d01` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x439d01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x439d01` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x439d01` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x439d01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x439d01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x439d01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x439d0e` | **CALL** | `` | `(ram, 0x4af820, 8), (register, 0x0, 4)` | Direct function call |
| 77 | `0x439d0e` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x439d0e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x439d0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x439d0e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x439d0e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x439d0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x439d0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x439d0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x439d13` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x439d23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x439d2b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x439d33` | **COPY** | `(stack, 0xffffffffffffffea, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x439d3a` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 90 | `0x439d3a` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x439d3a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x439d3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x439d3a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x439d3a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x439d3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x439d3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x439d3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x439d43` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x439d4b` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x439d53` | **CALL** | `` | `(ram, 0x4af890, 8)` | Direct function call |
| 101 | `0x439d53` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x439d53` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x439d53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x439d53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x439d53` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x439d53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x439d53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x439d53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x439d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x439d58` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1), (ram, 0x96913f, 1...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x439d58` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x439d58` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x439d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x439d58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x439d58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x439d58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x439d58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x439d5a` | **CBRANCH** | `` | `(ram, 0x439cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x439d64` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (ram, 0x96913...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x439d64` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x439d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x439d68` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x439d72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x439d72` | **COPY** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1)` | Direct copy/assignment of a value |
| 125 | `0x439d72` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 126 | `0x439d72` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |