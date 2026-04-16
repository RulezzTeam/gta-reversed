# P-code Listing: `FUN_0043a570`

> **Function:** `FUN_0043a570` | **Entry:** `0x43a570` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00407851` | `0x43a0b0` | — | [method.md](../thunk_FUN_00407851_0x43a0b0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006d03a0` | `0x6d03a0` | — | [method.md](../FUN_006d03a0_0x6d03a0/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a570` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43a572` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83760b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x43a57d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x43a57d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x43a58c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43a0b0, 8), (const, 0x202, 4)` | Direct function call |
| 5 | `0x43a58c` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x43a58c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a9, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x43a58c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43a58c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x43a58c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x43a58c` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x43a596` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x43a598` | **CBRANCH** | `` | `(ram, 0x43a647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x43a5a5` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x248, 4), (const, 0x0, 4)` | Direct function call |
| 14 | `0x43a5a5` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43a5a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43a5a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43a5a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x43a5a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x43a5ac` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x43a5ac` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43a5ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43a5ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43a5ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43a5ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x43a5b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e7a70, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x43a5bb` | **CBRANCH** | `` | `(ram, 0x43a647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x43a5c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x9f4, 4)` | Direct function call |
| 28 | `0x43a5c7` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43a5c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43a5c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43a5c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43a5c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x43a5d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x43a5d5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x43a5dd` | **CBRANCH** | `` | `(ram, 0x43a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x43a5e8` | **CALL** | `(unique, 0x100000ad, 4)` | `(ram, 0x6d03a0, 8), (const, 0x248, 4), (const, 0x1, 4)` | Direct function call |
| 37 | `0x43a5e8` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x43a5e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x43a5e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x43a5e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x43a5e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x43a5e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x43a5ef` | **BRANCH** | `` | `(ram, 0x43a5f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x43a5f1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x43a5f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x43a5f3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x43a5f3` | **MULTIEQUAL** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (ram, 0x8e7a70, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x43a5f3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x43a5f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x43a5f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x43a5f5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x43a5fd` | **CBRANCH** | `` | `(ram, 0x43a646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x43a5ff` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x43a5ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x43a5ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x43a602` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x43a604` | **CBRANCH** | `` | `(ram, 0x43a60b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x43a606` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 59 | `0x43a609` | **BRANCH** | `` | `(ram, 0x43a60e, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x43a60b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 61 | `0x43a60e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x43a611` | **CALL** | `` | `(ram, 0x4241c0, 8), (register, 0x0, 4)` | Direct function call |
| 63 | `0x43a611` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43a611` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43a611` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43a611` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43a611` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x43a621` | **CALL** | `` | `(ram, 0x439a80, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 69 | `0x43a621` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x43a621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x43a621` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x43a621` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43a621` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x43a626` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (const, 0x36, 4)` | Integer addition |
| 75 | `0x43a626` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x43a626` | **CAST** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 77 | `0x43a626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x43a629` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 79 | `0x43a62b` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 80 | `0x43a62e` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000bd, 4), (const, 0x36, 4)` | Integer addition |
| 81 | `0x43a62e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 82 | `0x43a62e` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43a62e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43a62e` | **CAST** | `(unique, 0x100000bd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 85 | `0x43a62e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x43a631` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 87 | `0x43a631` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43a631` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x43a631` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43a631` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43a631` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x43a636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x43a640` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0xf4, 4)` | Integer addition |
| 94 | `0x43a640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x43a640` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x43a640` | **INDIRECT** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43a640` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43a640` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x43a640` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43a640` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x43a640` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x43a647` | **MULTIEQUAL** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1), (ram, 0x8e7a70, 1), (ram, 0x8e7a70, 1...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x43a647` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x43a64c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x43a656` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x43a656` | **COPY** | `(ram, 0x8e7a70, 1)` | `(ram, 0x8e7a70, 1)` | Direct copy/assignment of a value |
| 107 | `0x43a656` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |