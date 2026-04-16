_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00440d10`

> **Function:** `FUN_00440d10` | **Entry:** `0x440d10` | **Total ops:** 821

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_005528c0` | `0x5528c0` | — | [method.md](../FUN_005528c0_0x5528c0/method.md) | No |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_0052cee0` | `0x52cee0` | — | [method.md](../FUN_0052cee0_0x52cee0/method.md) | No |
| `FUN_00726d40` | `0x726d40` | — | [method.md](../FUN_00726d40_0x726d40/method.md) | No |
| `FUN_00552400` | `0x552400` | — | [method.md](../FUN_00552400_0x552400/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004404a0` | `0x4404a0` | — | [method.md](../FUN_004404a0_0x4404a0/method.md) | No |
| `FUN_00552930` | `0x552930` | — | [method.md](../FUN_00552930_0x552930/method.md) | No |
| `FUN_0043e460` | `0x43e460` | — | [method.md](../FUN_0043e460_0x43e460/method.md) | No |
| `FUN_0043ffd0` | `0x43ffd0` | — | [method.md](../FUN_0043ffd0_0x43ffd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| bool | bool | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x440d16` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x440d18` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837820, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x440d1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x440d1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x440d1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x440d32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x440d35` | **CBRANCH** | `` | `(ram, 0x440d68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x440d35` | **COPY** | `(unique, 0x10000302, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x440d38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x440d38` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x440d38` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x440d38` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x440d38` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x440d38` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x440d38` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x440d38` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x440d38` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x440d38` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x440d38` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x440d38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002fe, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x440d38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x440d38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x440d38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x440d38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x440d38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x440d38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x440d38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x440d38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x440d38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x440d38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x440d38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x440d38` | **COPY** | `(unique, 0x100002fe, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x440d40` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 33 | `0x440d40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x440d40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 35 | `0x440d40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x440d47` | **CBRANCH** | `` | `(ram, 0x440d68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x440d49` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 38 | `0x440d49` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x440d49` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x440d49` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x440d49` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x440d49` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x440d49` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x440d49` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x440d49` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x440d49` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x440d49` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x440d49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x440d49` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x440d49` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x440d49` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x440d49` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x440d49` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x440d49` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x440d49` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x440d49` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x440d49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x440d49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x440d49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x440d4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x440d50` | **CBRANCH** | `` | `(ram, 0x440d68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x440d52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x440d59` | **CBRANCH** | `` | `(ram, 0x440d68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x440d60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x440d62` | **COPY** | `(unique, 0x1000024d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x440d66` | **CBRANCH** | `` | `(ram, 0x440d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x440d68` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x440d68` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x440d68` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x440d68` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x440d68` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x440d68` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x440d68` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x440d68` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x440d68` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x440d68` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x440d68` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000302, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x440d68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x440d68` | **COPY** | `(unique, 0x1000024c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x440d6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x440d6d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x440d6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x440d6d` | **MULTIEQUAL** | `(unique, 0x10000248, 1)` | `(unique, 0x1000024d, 1), (unique, 0x1000024c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x440d73` | **CBRANCH** | `` | `(ram, 0x440f72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x440d79` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x440d83` | **FLOAT_MULT** | `(unique, 0x1000020a, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x440d8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x440d96` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x440d9c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x440da4` | **CBRANCH** | `` | `(ram, 0x440dab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x440da6` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 122 | `0x440da6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x440da9` | **BRANCH** | `` | `(ram, 0x440db0, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x440dab` | **PTRSUB** | `(unique, 0x10000316, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x440dab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x440db0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x440db0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x440db0` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000020a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 129 | `0x440db0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x440db3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x440dbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 132 | `0x440dbb` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000022e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x440dbd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x440dcf` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(unique, 0x10000081, 4), (const, 0x41f00000, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x440dd7` | **FLOAT_SUB** | `(unique, 0x10000212, 4)` | `(unique, 0x1000020e, 4), (const, 0x41f00000, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x440de1` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000081, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x440deb` | **FLOAT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x1000020e, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x440df5` | **CALL** | `` | `(ram, 0x5528c0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 139 | `0x440df5` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x440df5` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x440df5` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x440df5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x440df5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x440df5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x440df5` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x440df5` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x440df5` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x440df5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x440df5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x440df5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x440df5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x440df5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x440df5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x440df5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000089, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x440df5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000216, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x440df5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000099, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x440df5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000212, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x440df5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x440df5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x440df5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x440dfe` | **INT_NOTEQUAL** | `(unique, 0x10000296, 1)` | `(unique, 0x100002b7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x440e02` | **CBRANCH** | `` | `(ram, 0x440f61, 1), (unique, 0x10000296, 1)` | Conditional branch based on boolean condition |
| 163 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x10000297, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x10000298, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x1000029c, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002a0, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002a1, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002a2, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002a6, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002a7, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002ab, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002af, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002b3, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002b7, 4)` | `(unique, 0x1000030e, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002c7, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002cb, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002cf, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002d3, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002d7, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002db, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002df, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x440e02` | **MULTIEQUAL** | `(unique, 0x100002e3, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x440e02` | **COPY** | `(unique, 0x1000030e, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x440e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b7, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x440e12` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 189 | `0x440e12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x440e12` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 191 | `0x440e12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x440e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x440e16` | **CBRANCH** | `` | `(ram, 0x440f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x440e1c` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 195 | `0x440e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x440e1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x440e1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x440e21` | **CBRANCH** | `` | `(ram, 0x440e37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x440e23` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer addition |
| 200 | `0x440e23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x440e23` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 202 | `0x440e23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x440e27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x100002af, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x440e2d` | **CBRANCH** | `` | `(ram, 0x440e47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x440e2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x440e31` | **CBRANCH** | `` | `(ram, 0x440f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x440e37` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer addition |
| 208 | `0x440e37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x440e37` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x440e37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x440e3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100002af, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x440e41` | **CBRANCH** | `` | `(ram, 0x440f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x440e47` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 214 | `0x440e47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x440e47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x440e4a` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 217 | `0x440e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x440e4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x440e4d` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 220 | `0x440e4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x440e4d` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 222 | `0x440e4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x440e5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x440e5e` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x440e72` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 226 | `0x440e72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x440e72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x440e75` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 229 | `0x440e75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x440e75` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 231 | `0x440e75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x440e78` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x440e82` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (const, 0x3f8000...` | Direct function call |
| 234 | `0x440e82` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(unique, 0x10000297, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x440e82` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(unique, 0x10000298, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x440e82` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(unique, 0x1000029c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x440e82` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x100002a0, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x440e82` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(unique, 0x100002a1, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x440e82` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x100002a2, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x440e82` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(unique, 0x100002a6, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x440e82` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x100002a7, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x440e82` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x100002ab, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x440e82` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100002af, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x440e82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002b3, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x440e82` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002bb, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x440e82` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000d1, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x440e82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000f1, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x440e82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x440e82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002cb, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x440e82` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002cf, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x440e82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002d3, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x440e82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002d7, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x440e82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002db, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x440e82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002df, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x440e82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002e3, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x440e82` | **PTRSUB** | `(unique, 0x1000024e, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x440e87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x440e89` | **CBRANCH** | `` | `(ram, 0x440eb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x440e90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x440e92` | **CBRANCH** | `` | `(ram, 0x440f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x440ea2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x440eac` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (const, 0x3f8000...` | Direct function call |
| 263 | `0x440eac` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x440eac` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x440eac` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x440eac` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x440eac` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x440eac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x440eac` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x440eac` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x440eac` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x440eac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x440eac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x440eac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x440eac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x440eac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x440eac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x440eac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x440eac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x440eac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x440eac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x440eac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x440eac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x440eac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x440eac` | **PTRSUB** | `(unique, 0x10000252, 4)` | `(const, 0x0, 4), (const, 0xb6fabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x440eb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x440eb3` | **CBRANCH** | `` | `(ram, 0x440f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x440eb9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x440eb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x440ebd` | **BOOL_NEGATE** | `(unique, 0x10000249, 1)` | `(unique, 0x10000248, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 311 | `0x440ebf` | **CBRANCH** | `` | `(ram, 0x440f56, 1), (unique, 0x10000249, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x440ec7` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 313 | `0x440ec7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x440ec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x440ecc` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 316 | `0x440ecc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x440ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x440ed1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52cee0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 319 | `0x440ed1` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x440ed1` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x440ed1` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x440ed1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x440ed1` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x440ed1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x440ed1` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x440ed1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x440ed1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x440ed1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x440ed1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x440ed1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x440ed1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x440ed1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x440ed1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x440ed1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x440ed1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x440ed1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x440ed1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x440ed1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x440ed1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x440ed1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x440ed9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x440edb` | **CBRANCH** | `` | `(ram, 0x440f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x440ee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x440ee4` | **CBRANCH** | `` | `(ram, 0x440eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x440ee6` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 346 | `0x440ee6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x440ee9` | **BRANCH** | `` | `(ram, 0x440ef0, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x440eeb` | **PTRSUB** | `(unique, 0x1000034a, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x440eeb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x440ef0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x440ef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x440ef4` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 353 | `0x440ef4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x440efb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 355 | `0x440efb` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 356 | `0x440eff` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x440f03` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000125, 4)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x440f05` | **FLOAT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000014d, 4)` | Floating-point addition |
| | | | | | |
| 359 | `0x440f07` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013d, 4), (const, 0x44c80000, 4)` | Floating-point less-than |
| | | | | | |
| 360 | `0x440f16` | **CBRANCH** | `` | `(ram, 0x440f56, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x440f1d` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 362 | `0x440f48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x440f4e` | **CALL** | `` | `(ram, 0x726d40, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 364 | `0x440f4e` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x440f4e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x440f4e` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x440f4e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x440f4e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x440f4e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x440f4e` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x440f4e` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x440f4e` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x440f4e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x440f4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x440f4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x440f4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x440f4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x440f4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000175, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x440f4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x440f4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x440f4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x440f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x440f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x440f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x440f4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x440f56` | **LOAD** | `(unique, 0x10000352, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x440f56` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(unique, 0x10000297, 1), (unique, 0x10000297, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x440f56` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(unique, 0x10000298, 4), (unique, 0x10000298, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x440f56` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(unique, 0x1000029c, 4), (unique, 0x1000029c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x440f56` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(unique, 0x100002a0, 1), (unique, 0x100002a0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x440f56` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(unique, 0x100002a1, 1), (unique, 0x100002a1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x440f56` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100002a2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x440f56` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(unique, 0x100002a6, 1), (unique, 0x100002a6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x440f56` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100002a7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x440f56` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002ab, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x440f56` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002af, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x440f56` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002bf, 4), (unique, 0x100002bf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002c7, 4), (unique, 0x100002c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002cf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002d3, 4), (unique, 0x100002d3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002d7, 4), (unique, 0x100002d7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002db, 4), (unique, 0x100002db, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002df, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x440f56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002e3, 4), (unique, 0x100002e3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x440f56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x440f56` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x440f65` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x440f6d` | **CALL** | `` | `(ram, 0x552400, 8)` | Direct function call |
| 413 | `0x440f6d` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(unique, 0x10000297, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x440f6d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(unique, 0x10000298, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x440f6d` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(unique, 0x1000029c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x440f6d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x100002a0, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x440f6d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(unique, 0x100002a1, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x440f6d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x100002a2, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x440f6d` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(unique, 0x100002a6, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x440f6d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x100002a7, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x440f6d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x100002ab, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x440f6d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100002af, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x440f6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002b3, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x440f6d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002bb, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x440f6d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002bf, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x440f6d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002c3, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x440f6d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002c7, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x440f6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002cb, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x440f6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002cf, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x440f6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002d3, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x440f6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002d7, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x440f6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002db, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x440f6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002df, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x440f6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x440f72` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x440f72` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x440f72` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x440f72` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x440f72` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x440f72` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x440f72` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x440f72` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x440f72` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x440f72` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x440f72` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x440f72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x440f74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 458 | `0x440f74` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x440f74` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x440f74` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x440f74` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x440f74` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x440f74` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x440f74` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x440f74` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x440f74` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x440f74` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x440f74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x440f74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x440f74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x440f74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x440f74` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x440f74` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x440f74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x440f74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x440f74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x440f74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x440f74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x440f74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x440f82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 481 | `0x440f86` | **CBRANCH** | `` | `(ram, 0x440faf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x440f89` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4404a0, 8), (register, 0x0, 4)` | Direct function call |
| 483 | `0x440f89` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x440f89` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x440f89` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x440f89` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x440f89` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x440f89` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x440f89` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x440f89` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x440f89` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x440f89` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x440f89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x440f89` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x440f89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x440f89` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x440f89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x440f89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x440f89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x440f89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x440f89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x440f89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x440f89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x440f89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x440f8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 506 | `0x440f90` | **CBRANCH** | `` | `(ram, 0x441088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x440f96` | **COPY** | `(ram, 0x96a7d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x440fa0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x440fae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 510 | `0x440fae` | **COPY** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1)` | Direct copy/assignment of a value |
| 511 | `0x440fae` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 512 | `0x440fae` | **COPY** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4)` | Direct copy/assignment of a value |
| 513 | `0x440fae` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 514 | `0x440fae` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 515 | `0x440fae` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 516 | `0x440fae` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 517 | `0x440fae` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 518 | `0x440fae` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 519 | `0x440fae` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 520 | `0x440fae` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x440faf` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x440fb3` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 523 | `0x440fb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 524 | `0x440fb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x440fb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 526 | `0x440fb9` | **INT_AND** | `(unique, 0x100001c9, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 527 | `0x440fbc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x440fc4` | **CBRANCH** | `` | `(ram, 0x440fdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x440fc6` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 530 | `0x440fc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 531 | `0x440fc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x440fcc` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 533 | `0x440fcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x440fcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x440fcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 536 | `0x440fd1` | **CBRANCH** | `` | `(ram, 0x440fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x440fd3` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 538 | `0x440fd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x440fd6` | **BRANCH** | `` | `(ram, 0x440fec, 1)` | Unconditional jump to target address |
| | | | | | |
| 540 | `0x440fd8` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 541 | `0x440fd8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x440fdb` | **BRANCH** | `` | `(ram, 0x440fec, 1)` | Unconditional jump to target address |
| | | | | | |
| 543 | `0x440fdd` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 544 | `0x440fdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x440fdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x440fe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 547 | `0x440fe2` | **CBRANCH** | `` | `(ram, 0x440fe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x440fe4` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 549 | `0x440fe4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x440fe7` | **BRANCH** | `` | `(ram, 0x440fec, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x440fe9` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 552 | `0x440fe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x440fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 554 | `0x440fec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 555 | `0x440fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x440fee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x440ff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x440ff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x441000` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 560 | `0x441005` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 561 | `0x441018` | **CALL** | `` | `(ram, 0x552930, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 562 | `0x441018` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x441018` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x441018` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x441018` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x441018` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x441018` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x441018` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x441018` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x441018` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x441018` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x441018` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x441018` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x441018` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x441018` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x441018` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x441018` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x441018` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000306, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x441018` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000030a, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x441018` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x441018` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x441018` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x441018` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x441018` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x441018` | **COPY** | `(unique, 0x10000306, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 586 | `0x441018` | **COPY** | `(unique, 0x1000030a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x441021` | **COPY** | `(unique, 0x10000246, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x441023` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 589 | `0x441025` | **CBRANCH** | `` | `(ram, 0x441060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 590 | `0x441025` | **COPY** | `(unique, 0x100002ea, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x441027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 592 | `0x441027` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ea, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x441027` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x441027` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x441027` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x441027` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x441027` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x441027` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x441027` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x441027` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x441027` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x441027` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x441027` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x441027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x441027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x441027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x441027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x441027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x441027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x441027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x441027` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x441027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x441027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x441027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x441027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x441027` | **MULTIEQUAL** | `(unique, 0x10000245, 1)` | `(unique, 0x10000246, 1), (unique, 0x10000243, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 617 | `0x441029` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 618 | `0x441030` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43e460, 8), (unique, 0x7600, 4)` | Direct function call |
| 619 | `0x441030` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x441030` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x441030` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x441030` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x441030` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x441030` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x441030` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x441030` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x441030` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x441030` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x441030` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x441030` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x441030` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x441030` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x441030` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x441030` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x441030` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x441030` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x441030` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x441030` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x441030` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x441030` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x441030` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x441035` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 643 | `0x441037` | **CBRANCH** | `` | `(ram, 0x441055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x441039` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 645 | `0x441039` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x441039` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 647 | `0x441039` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 648 | `0x441039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x44103d` | **CBRANCH** | `` | `(ram, 0x441055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x441043` | **BOOL_NEGATE** | `(unique, 0x1000024b, 1)` | `(unique, 0x10000248, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 651 | `0x441045` | **COPY** | `(unique, 0x10000244, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x441047` | **CBRANCH** | `` | `(ram, 0x441055, 1), (unique, 0x1000024b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x44104c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43ffd0, 8), (register, 0x0, 4)` | Direct function call |
| 654 | `0x44104c` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x44104c` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x44104c` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x44104c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x44104c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x44104c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x44104c` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x44104c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x44104c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x44104c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x44104c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x44104c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x44104c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x44104c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x44104c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x44104c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x44104c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x44104c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x44104c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x44104c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x44104c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x44104c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x44104c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x441051` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 678 | `0x441053` | **CBRANCH** | `` | `(ram, 0x44109b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 679 | `0x441053` | **COPY** | `(unique, 0x100002f6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x441055` | **LOAD** | `(unique, 0x1000037a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x441055` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x441055` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x441055` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x441055` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x441055` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x441055` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x441055` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x441055` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x441055` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x441055` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x441055` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x441055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x441055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x441055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x441055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x441055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x441055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x441055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x441055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x441055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x441055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x441055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x441055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x441055` | **MULTIEQUAL** | `(unique, 0x10000243, 1)` | `(unique, 0x10000245, 1), (unique, 0x10000245, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x441055` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 706 | `0x441055` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x441058` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 708 | `0x44105a` | **CBRANCH** | `` | `(ram, 0x441027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x44105e` | **CBRANCH** | `` | `(ram, 0x441077, 1), (unique, 0x10000243, 1)` | Conditional branch based on boolean condition |
| 710 | `0x44105e` | **COPY** | `(unique, 0x100002ee, 4)` | `(ram, 0x96a7d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x441060` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x441060` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x441060` | **MULTIEQUAL** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (ram, 0x96a7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x441060` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x441060` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x441060` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x441060` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x441060` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x441060` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x441060` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x441060` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x441060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x441060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x441060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x441060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x441060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x441060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x441060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x441060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x441060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x441060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x441060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x441068` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 734 | `0x44106b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 735 | `0x44106e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 736 | `0x44106f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 737 | `0x441072` | **COPY** | `(unique, 0x100002f2, 4)` | `(ram, 0x96a7d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x441077` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x441077` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (register, 0x0, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x441077` | **MULTIEQUAL** | `(unique, 0x100002fa, 4)` | `(unique, 0x100002ee, 4), (unique, 0x100002f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x441077` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x441077` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x441077` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x441077` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x441077` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x441077` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x441077` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x441077` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x441077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x441077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x441077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x441077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x441077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x441077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x441077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x441077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x441077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x441077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x441077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x441077` | **COPY** | `(ram, 0x96a7d4, 4)` | `(unique, 0x100002fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x44107b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x441083` | **CALL** | `` | `(ram, 0x552400, 8)` | Direct function call |
| 763 | `0x441083` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x441083` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x441083` | **INDIRECT** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x441083` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x441083` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x441083` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x441083` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x441083` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x441083` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x441083` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x441083` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x441083` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x441083` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x441083` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x441083` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x441083` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x441083` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x441083` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x441083` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x441083` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x441083` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x441083` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x441083` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x441088` | **COPY** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1)` | Direct copy/assignment of a value |
| 787 | `0x441088` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 788 | `0x441088` | **COPY** | `(ram, 0x96a7d4, 4)` | `(ram, 0x96a7d4, 4)` | Direct copy/assignment of a value |
| 789 | `0x441088` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 790 | `0x441088` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 791 | `0x441088` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 792 | `0x441088` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)