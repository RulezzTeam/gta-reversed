# P-code Listing: `FUN_004b29e0`

> **Function:** `FUN_004b29e0` | **Entry:** `0x4b29e0` | **Total ops:** 142

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f7ee0` | `0x5f7ee0` | — | [method.md](../FUN_005f7ee0_0x5f7ee0/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b29e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b29e8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83a2f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4b29ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4b29ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b29ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4b29fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x4b29fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4b29ff` | **CBRANCH** | `` | `(ram, 0x4b2a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4b2a01` | **LOAD** | `(unique, 0x100000d9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4b2a01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4b2a01` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b2a04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4b2a06` | **CBRANCH** | `` | `(ram, 0x4b2aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4b2a0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4)` | Load value from memory address |
| 14 | `0x4b2a0c` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4b2a10` | **LOAD** | `(unique, 0x100000e1, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 16 | `0x4b2a10` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x4b2a10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b2a10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bd, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4b2a10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4b2a10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4b2a10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4b2a10` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 23 | `0x4b2a10` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4b2a12` | **BRANCH** | `` | `(ram, 0x4b2aa8, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x4b2a17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4b2a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4b2a1a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x100000c1, 4)` | Unsigned integer less-than-or-equal (<=) |
| 28 | `0x4b2a1a` | **CAST** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4b2a20` | **CBRANCH** | `` | `(ram, 0x4b2ab6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4b2a28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x4b2a28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4b2a28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000b9, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4b2a28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4b2a28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4b2a28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4b2a28` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4b2a32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4b2a34` | **CBRANCH** | `` | `(ram, 0x4b2a88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4b2a37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7ee0, 8), (register, 0x0, 4)` | Direct function call |
| 40 | `0x4b2a37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4b2a37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4b2a37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4b2a37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4b2a37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4b2a3f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x4b2a41` | **CBRANCH** | `` | `(ram, 0x4b2a88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4b2a43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4b2a43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x4b2a43` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x4b2a49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x4b2a4b` | **CBRANCH** | `` | `(ram, 0x4b2a88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4b2a4d` | **LOAD** | `(unique, 0x100000c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4b2a4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4b2a4d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4b2a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x4b2a52` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x4b2a52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4b2a52` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x4b2a52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4b2a52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4b2a52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4b2a52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4b2a52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4b2a52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4b2a56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x4b2a5d` | **CALL** | `` | `(ram, 0x4adfd0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 67 | `0x4b2a5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4b2a5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4b2a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4b2a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4b2a5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4b2a62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x4b2a6a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4b2a72` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 75 | `0x4b2a72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4b2a72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4b2a72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4b2a72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4b2a72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4b2a7b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4b2a83` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 82 | `0x4b2a83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4b2a83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4b2a83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4b2a83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4b2a83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4b2a88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 88 | `0x4b2a88` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4b2a88` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4b2a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4b2a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4b2a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x4b2a8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x4b2a8d` | **CBRANCH** | `` | `(ram, 0x4b2a9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4b2a90` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x4, 4)` | Direct function call |
| 96 | `0x4b2a90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4b2a90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4b2a90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4b2a90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4b2a90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x4b2a95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x4b2a95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4b2a95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x4b2a9b` | **LOAD** | `(unique, 0x100000cd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4b2a9b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4b2a9b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4b2a9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4b2a9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4b2a9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4b2a9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4b2a9b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4b2a9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x4b2aa0` | **CBRANCH** | `` | `(ram, 0x4b2aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4b2aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d1, 4)` | Load value from memory address |
| 115 | `0x4b2aa2` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4b2aa6` | **LOAD** | `(unique, 0x100000d5, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 117 | `0x4b2aa6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 118 | `0x4b2aa6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4b2aa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4b2aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4b2aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4b2aa6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4b2aa6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4b2aa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x4b2aa8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4b2aa8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4b2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4b2aa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x4b2aaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 130 | `0x4b2aaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4b2aaf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4b2aaf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4b2aaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4b2ab6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4b2abb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4b2ac5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x4b2ac5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 138 | `0x4b2ac5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 139 | `0x4b2ac5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 140 | `0x4b2ac5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 141 | `0x4b2ac5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |