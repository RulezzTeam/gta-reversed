_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004c2840`

> **Function:** `FUN_004c2840` | **Entry:** `0x4c2840` | **Total ops:** 753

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
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_00601bc0` | `0x601bc0` | — | [method.md](../FUN_00601bc0_0x601bc0/method.md) | No |
| `thunk_FUN_0156f220` | `0x48de70` | — | [method.md](../thunk_FUN_0156f220_0x48de70/method.md) | No |
| `thunk_FUN_01566240` | `0x48e970` | — | [method.md](../thunk_FUN_01566240_0x48e970/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_00691fc0` | `0x691fc0` | — | [method.md](../FUN_00691fc0_0x691fc0/method.md) | No |
| `FUN_006346f0` | `0x6346f0` | — | [method.md](../FUN_006346f0_0x6346f0/method.md) | No |
| `FUN_004b8790` | `0x4b8790` | — | [method.md](../FUN_004b8790_0x4b8790/method.md) | No |
| `FUN_004b8850` | `0x4b8850` | — | [method.md](../FUN_004b8850_0x4b8850/method.md) | No |
| `FUN_006971b0` | `0x6971b0` | — | [method.md](../FUN_006971b0_0x6971b0/method.md) | No |
| `FUN_0065b930` | `0x65b930` | — | [method.md](../FUN_0065b930_0x65b930/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_004b8920` | `0x4b8920` | — | [method.md](../FUN_004b8920_0x4b8920/method.md) | No |
| `FUN_0065cc60` | `0x65cc60` | — | [method.md](../FUN_0065cc60_0x65cc60/method.md) | No |
| `FUN_004bc3e0` | `0x4bc3e0` | — | [method.md](../FUN_004bc3e0_0x4bc3e0/method.md) | No |
| `FUN_0068be70` | `0x68be70` | — | [method.md](../FUN_0068be70_0x68be70/method.md) | No |
| `FUN_00620f70` | `0x620f70` | — | [method.md](../FUN_00620f70_0x620f70/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_00401506` | `0x401506` | — | [method.md](../FUN_00401506_0x401506/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2846` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c2848` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83baa2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4c284d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4c284d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4c285c` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x4c285c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4c285c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c2865` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 8 | `0x4c2865` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4c2865` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4c2865` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c2865` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003d8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c2865` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4c2865` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4c2865` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4c2865` | **COPY** | `(unique, 0x100003d8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4c286a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4c286c` | **CBRANCH** | `` | `(ram, 0x4c2e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4c2876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4c2878` | **CBRANCH** | `` | `(ram, 0x4c291a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4c287e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x4c2882` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x4c2882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4c2882` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x4c2882` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4c2882` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4c2882` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4c2882` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4c2882` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4c2882` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4c2882` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4c2882` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4c2885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4c288a` | **CBRANCH** | `` | `(ram, 0x4c28ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4c288c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x4c2890` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x4c2890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4c2890` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x4c2890` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4c2890` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4c2890` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4c2890` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4c2890` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4c2890` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4c2890` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4c2890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4c2893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x4c2898` | **CBRANCH** | `` | `(ram, 0x4c28ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4c289a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x4c289e` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x4c289e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4c289e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 52 | `0x4c289e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4c289e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4c289e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4c289e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4c289e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4c289e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4c289e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4c289e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4c28a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4c28a6` | **CBRANCH** | `` | `(ram, 0x4c28b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4c28a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x4c28ac` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x4c28ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4c28ac` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x4c28ac` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4c28ac` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4c28ac` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4c28ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4c28ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4c28ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4c28ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4c28ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4c28af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x4c28b4` | **CBRANCH** | `` | `(ram, 0x4c291a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4c28b6` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4c28b6` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4c28b6` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4c28b6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4c28b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4c28b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4c28b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x4c28b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 84 | `0x4c28b8` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4c28b8` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4c28b8` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4c28b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4c28b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4c28b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4c28b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x4c28c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4c28c6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x4c28ce` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4c28f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 95 | `0x4c28f5` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c28f5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4c28f5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4c28f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4c28f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c28f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c28f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4c28fa` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x4c28ff` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4c28ff` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4c28ff` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4c28ff` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4c28ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4c28ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4c28ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x4c2901` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 111 | `0x4c2901` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4c2901` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4c2901` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4c2901` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4c2901` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4c2901` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4c2901` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x4c290d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x4c2915` | **BRANCH** | `` | `(ram, 0x4c2de0, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x4c291a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 121 | `0x4c291a` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4c291a` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4c291a` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4c291a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4c291a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4c291a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4c291a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x4c291d` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 129 | `0x4c291d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x4c291d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4c2923` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x4c2926` | **CBRANCH** | `` | `(ram, 0x4c2975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4c2928` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 134 | `0x4c2928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x4c2928` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4c292e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x4c292e` | **INT_AND** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x4c2931` | **CBRANCH** | `` | `(ram, 0x4c2975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4c2944` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 140 | `0x4c2944` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4c2944` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4c2944` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4c2944` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4c2944` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4c2944` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4c2944` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x4c2949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x4c294b` | **CBRANCH** | `` | `(ram, 0x4c2975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4c294d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x4c294f` | **CBRANCH** | `` | `(ram, 0x4c2975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4c2953` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 152 | `0x4c2953` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4c2953` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4c2953` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4c2953` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4c2953` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4c2953` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4c2953` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x4c2958` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x4c295a` | **CBRANCH** | `` | `(ram, 0x4c2975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x4c2966` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 162 | `0x4c2966` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4c2966` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4c2966` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4c2966` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4c2966` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4c2966` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4c2966` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x4c296b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x4c296d` | **CBRANCH** | `` | `(ram, 0x4c2975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x4c296f` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 172 | `0x4c296f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e8, 2)` | Store value to memory address |
| 173 | `0x4c296f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4c296f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4c296f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4c296f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4c296f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4c2975` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 179 | `0x4c2975` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4c2975` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 181 | `0x4c2975` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4c2975` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4c2975` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4c2975` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4c2975` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4c2975` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4c2975` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4c2975` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4c2979` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x259, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x4c297e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x25a, 4)` | Signed integer less-than (<) |
| 191 | `0x4c297e` | **CBRANCH** | `` | `(ram, 0x4c2b36, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x4c2984` | **CBRANCH** | `` | `(ram, 0x4c2b0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4c29a1` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 194 | `0x4c29a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x4c29a8` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4c29a8` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4c29a8` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4c29a8` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4c29a8` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4c29a8` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4c29a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4c29a8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4c29a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4c29a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4c29a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4c29a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x4c29af` | **BRANCH** | `` | `(ram, 0x4c2e97, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x4c29b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 209 | `0x4c29b6` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4c29b6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4c29b6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4c29b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4c29b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4c29b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4c29b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x4c29c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x4c29c4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x4c29cc` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4c29d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48de70, 8)` | Direct function call |
| 220 | `0x4c29d4` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4c29d4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4c29d4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4c29d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4c29d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4c29d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4c29d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x4c29d9` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x4c29e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 229 | `0x4c29e0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4c29e0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4c29e0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4c29e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4c29e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4c29e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4c29e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x4c29ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x4c29ee` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x4c29f6` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4c2a03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e970, 8), (const, 0x1388, 4)` | Direct function call |
| 240 | `0x4c2a03` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4c2a03` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4c2a03` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4c2a03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4c2a03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4c2a03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4c2a03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x4c2a08` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x4c2a18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 249 | `0x4c2a18` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4c2a18` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4c2a18` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4c2a18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4c2a18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4c2a18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4c2a18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x4c2a1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x4c2a1f` | **CBRANCH** | `` | `(ram, 0x4c2e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4c2a27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 259 | `0x4c2a27` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4c2a27` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4c2a27` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4c2a27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4c2a27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4c2a27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4c2a27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x4c2a33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x4c2a35` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x4c2a3d` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x4c2a4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0x1388, 4), ...` | Direct function call |
| 270 | `0x4c2a4e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4c2a4e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4c2a4e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4c2a4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4c2a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4c2a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4c2a4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x4c2a53` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 278 | `0x4c2a5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 279 | `0x4c2a5a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4c2a5a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4c2a5a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4c2a5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4c2a5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4c2a5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4c2a5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x4c2a66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x4c2a68` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x4c2a70` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x4c2a7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6346f0, 8), (const, 0x0, 4)` | Direct function call |
| 290 | `0x4c2a7a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4c2a7a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4c2a7a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4c2a7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4c2a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4c2a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4c2a7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x4c2a7f` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x4c2a86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 299 | `0x4c2a86` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4c2a86` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4c2a86` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4c2a86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4c2a86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4c2a86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4c2a86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x4c2a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x4c2a94` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x4c2a9c` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x4c2aa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8790, 8)` | Direct function call |
| 310 | `0x4c2aa4` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4c2aa4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4c2aa4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4c2aa4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4c2aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4c2aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4c2aa4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x4c2aa9` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x4c2ab0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 319 | `0x4c2ab0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4c2ab0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4c2ab0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4c2ab0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4c2ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4c2ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4c2ab0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x4c2abc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x4c2abe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x4c2ac6` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x4c2ace` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8850, 8)` | Direct function call |
| 330 | `0x4c2ace` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4c2ace` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4c2ace` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4c2ace` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4c2ace` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4c2ace` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4c2ace` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x4c2ad3` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 338 | `0x4c2ada` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 339 | `0x4c2ada` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4c2ada` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4c2ada` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4c2ada` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4c2ada` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4c2ada` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4c2ada` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x4c2ae6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x4c2ae8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x4c2af0` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x4c2b01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0x967f, 4), ...` | Direct function call |
| 350 | `0x4c2b01` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4c2b01` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4c2b01` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4c2b01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4c2b01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4c2b01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4c2b01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x4c2b06` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 358 | `0x4c2b0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 359 | `0x4c2b0d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4c2b0d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4c2b0d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4c2b0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4c2b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4c2b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4c2b0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x4c2b19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x4c2b1b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x4c2b23` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x4c2b2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6971b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 370 | `0x4c2b2c` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4c2b2c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4c2b2c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4c2b2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4c2b2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4c2b2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4c2b2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x4c2b31` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x4c2b36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x4c2b3b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x3a0, 4)` | Signed integer less-than (<) |
| 380 | `0x4c2b3b` | **CBRANCH** | `` | `(ram, 0x4c2d5f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x4c2b41` | **CBRANCH** | `` | `(ram, 0x4c2d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x4c2b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x4c2b4c` | **CBRANCH** | `` | `(ram, 0x4c2bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x4c2b52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x4c2b57` | **CBRANCH** | `` | `(ram, 0x4c2baf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x4c2b59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 387 | `0x4c2b5c` | **CBRANCH** | `` | `(ram, 0x4c2e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x4c2b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 389 | `0x4c2b65` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 390 | `0x4c2b65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 391 | `0x4c2b65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x4c2b6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000237, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 393 | `0x4c2b6b` | **INT_AND** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 394 | `0x4c2b6e` | **CBRANCH** | `` | `(ram, 0x4c2b94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x4c2b70` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 396 | `0x4c2b70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 397 | `0x4c2b70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 398 | `0x4c2b70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4c2b77` | **CBRANCH** | `` | `(ram, 0x4c2b94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x4c2b7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 401 | `0x4c2b7b` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4c2b7b` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4c2b7b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4c2b7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4c2b7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4c2b7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4c2b7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x4c2b87` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x4c2b8f` | **BRANCH** | `` | `(ram, 0x4c2c70, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x4c2b96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 411 | `0x4c2b96` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4c2b96` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4c2b96` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4c2b96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4c2b96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4c2b96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4c2b96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x4c2ba2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x4c2baa` | **BRANCH** | `` | `(ram, 0x4c2cce, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x4c2bb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 421 | `0x4c2bb1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4c2bb1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4c2bb1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4c2bb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4c2bb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4c2bb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4c2bb1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x4c2bbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x4c2bbf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x4c2bc7` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x4c2bee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b930, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 432 | `0x4c2bee` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4c2bee` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4c2bee` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4c2bee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4c2bee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4c2bee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4c2bee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x4c2bf3` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 440 | `0x4c2bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 441 | `0x4c2bfb` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 442 | `0x4c2bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 443 | `0x4c2bfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x4c2c01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x4c2c03` | **CBRANCH** | `` | `(ram, 0x4c2c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x4c2c06` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 447 | `0x4c2c06` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4c2c06` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4c2c06` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4c2c06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4c2c06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4c2c06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4c2c06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x4c2c0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x4c2c0d` | **CBRANCH** | `` | `(ram, 0x4c2c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x4c2c11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 457 | `0x4c2c11` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4c2c11` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4c2c11` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4c2c11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4c2c11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4c2c11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4c2c11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x4c2c1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x4c2c1f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x4c2c27` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x4c2c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 468 | `0x4c2c30` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 469 | `0x4c2c30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 470 | `0x4c2c30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x4c2c39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8920, 8), (unique, 0x17200, 4)` | Direct function call |
| 472 | `0x4c2c39` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4c2c39` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4c2c39` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4c2c39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4c2c39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4c2c39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4c2c39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x4c2c3e` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 480 | `0x4c2c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 481 | `0x4c2c43` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4c2c43` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4c2c43` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4c2c43` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4c2c43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4c2c43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4c2c43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 488 | `0x4c2c46` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 489 | `0x4c2c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 490 | `0x4c2c46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x4c2c4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 492 | `0x4c2c4c` | **INT_AND** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 493 | `0x4c2c4f` | **CBRANCH** | `` | `(ram, 0x4c2cb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x4c2c51` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 495 | `0x4c2c51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 496 | `0x4c2c51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 497 | `0x4c2c51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x4c2c58` | **CBRANCH** | `` | `(ram, 0x4c2cb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x4c2c5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 500 | `0x4c2c5c` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4c2c5c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4c2c5c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4c2c5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4c2c5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4c2c5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4c2c5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x4c2c68` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x4c2c70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 509 | `0x4c2c70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x4c2c70` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4c2c70` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4c2c70` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4c2c70` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4c2c70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x4c2c70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x4c2c70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x4c2c72` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x4c2cae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65cc60, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 519 | `0x4c2cae` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4c2cae` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4c2cae` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4c2cae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4c2cae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4c2cae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4c2cae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x4c2cb3` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 527 | `0x4c2cba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 528 | `0x4c2cba` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4c2cba` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4c2cba` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4c2cba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4c2cba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4c2cba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4c2cba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x4c2cc6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x4c2cce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 537 | `0x4c2cce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4c2cce` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4c2cce` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4c2cce` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4c2cce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x4c2cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x4c2cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x4c2cce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x4c2cd0` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x4c2cf7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 547 | `0x4c2cf7` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4c2cf7` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4c2cf7` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4c2cf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4c2cf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4c2cf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4c2cf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x4c2cfc` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 555 | `0x4c2d03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 556 | `0x4c2d03` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4c2d03` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4c2d03` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4c2d03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4c2d03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4c2d03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4c2d03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x4c2d0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 564 | `0x4c2d11` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x4c2d19` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x4c2d55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65cc60, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 567 | `0x4c2d55` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4c2d55` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4c2d55` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4c2d55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4c2d55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4c2d55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4c2d55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x4c2d5a` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 575 | `0x4c2d5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x4c2d64` | **CBRANCH** | `` | `(ram, 0x4c2e37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x4c2d6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| | | | | | |
| 578 | `0x4c2d6d` | **CBRANCH** | `` | `(ram, 0x4c2e13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x4c2d73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x451, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 580 | `0x4c2d76` | **CBRANCH** | `` | `(ram, 0x4c2e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x4c2d7e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 582 | `0x4c2d7e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4c2d7e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4c2d7e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4c2d7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4c2d7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4c2d7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4c2d7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x4c2d83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 590 | `0x4c2d85` | **CBRANCH** | `` | `(ram, 0x4c29a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x4c2d8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 592 | `0x4c2d91` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 593 | `0x4c2d91` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4c2d91` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4c2d91` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4c2d91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4c2d91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4c2d91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4c2d91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x4c2d99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 601 | `0x4c2d9b` | **CBRANCH** | `` | `(ram, 0x4c2dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x4c2d9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 603 | `0x4c2d9f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4c2d9f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4c2d9f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4c2d9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4c2d9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4c2d9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4c2d9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x4c2dab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 611 | `0x4c2dad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x4c2db5` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x4c2dc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68be70, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 614 | `0x4c2dc0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4c2dc0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4c2dc0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4c2dc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4c2dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4c2dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4c2dc0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x4c2dc5` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 622 | `0x4c2dcc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 623 | `0x4c2dcc` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4c2dcc` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4c2dcc` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4c2dcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4c2dcc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4c2dcc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4c2dcc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x4c2dd8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x4c2de0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 632 | `0x4c2de0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x4c2de0` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4c2de0` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4c2de0` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x4c2de0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4c2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4c2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4c2de0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x4c2de2` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x4c2e09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b930, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 642 | `0x4c2e09` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4c2e09` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4c2e09` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4c2e09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4c2e09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4c2e09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4c2e09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 649 | `0x4c2e0e` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 650 | `0x4c2e15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x48, 4)` | Direct function call |
| 651 | `0x4c2e15` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4c2e15` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4c2e15` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4c2e15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4c2e15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4c2e15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4c2e15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x4c2e21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x4c2e23` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x4c2e2b` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 661 | `0x4c2e30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620f70, 8), (unique, 0x17200, 4)` | Direct function call |
| 662 | `0x4c2e30` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4c2e30` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4c2e30` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4c2e30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4c2e30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4c2e30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4c2e30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x4c2e35` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 670 | `0x4c2e37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 671 | `0x4c2e3d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 672 | `0x4c2e3d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4c2e3d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4c2e3d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4c2e3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4c2e3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4c2e3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4c2e3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x4c2e45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 680 | `0x4c2e47` | **CBRANCH** | `` | `(ram, 0x4c2e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x4c2e4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 682 | `0x4c2e4b` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4c2e4b` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4c2e4b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4c2e4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4c2e4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4c2e4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4c2e4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x4c2e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0x4c2e59` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x4c2e61` | **CBRANCH** | `` | `(ram, 0x4c2e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x4c2e70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 693 | `0x4c2e70` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4c2e70` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4c2e70` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4c2e70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4c2e70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4c2e70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4c2e70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x4c2e75` | **BRANCH** | `` | `(ram, 0x4c2e94, 1)` | Unconditional jump to target address |
| | | | | | |
| 701 | `0x4c2e79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 702 | `0x4c2e79` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4c2e79` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4c2e79` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4c2e79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4c2e79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4c2e79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4c2e79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x4c2e85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x4c2e8d` | **BRANCH** | `` | `(ram, 0x4c2de0, 1)` | Unconditional jump to target address |
| | | | | | |
| 711 | `0x4c2e92` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 712 | `0x4c2e92` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4c2e92` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4c2e92` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4c2e92` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4c2e92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4c2e92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x4c2e92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 719 | `0x4c2e94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 720 | `0x4c2e94` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)