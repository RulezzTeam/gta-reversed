# P-code Listing: `FUN_00606ba0`

> **Function:** `FUN_00606ba0` | **Entry:** `0x606ba0` | **Total ops:** 439

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004af820` | `0x4af820` | — | [method.md](../FUN_004af820_0x4af820/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_00605550` | `0x605550` | — | [method.md](../FUN_00605550_0x605550/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_00603af0` | `0x603af0` | — | [method.md](../FUN_00603af0_0x603af0/method.md) | No |
| `thunk_FUN_01561070` | `0x420e70` | — | [method.md](../thunk_FUN_01561070_0x420e70/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004af890` | `0x4af890` | — | [method.md](../FUN_004af890_0x4af890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| undefined * * | undefined | — |
| float10 | float10 | — |
| undefined2 | undefined2 | — |
| undefined * *[6] | undefined * *[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606ba6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x606ba8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ea48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x606bad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x606bad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x606bad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x606bad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x606bad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x606bad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x606bbe` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x606bca` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 10 | `0x606bda` | **CALL** | `` | `(ram, 0x4af820, 8), (stack, 0xc, 4)` | Direct function call |
| 11 | `0x606bda` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x606bda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x606bda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000179, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x606bda` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x606bda` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x606bda` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x606bda` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x606bda` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x606bda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x606bda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x606bda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x606bda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x606bda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x606bda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x606bda` | **COPY** | `(unique, 0x10000179, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x606bdf` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x86ca38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x606be4` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x86ca38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x606be8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x606c07` | **CALL** | `` | `(ram, 0x4af820, 8), (stack, 0xc, 4)` | Direct function call |
| 30 | `0x606c07` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x606c07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x606c07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000175, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x606c07` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x606c07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x606c07` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x606c07` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x606c07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x606c07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x606c07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x606c07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x606c07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x606c07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x606c07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x606c07` | **COPY** | `(unique, 0x10000175, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x606c0c` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x86ca80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x606c11` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x86ca80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x606c15` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x606c1d` | **BRANCH** | `` | `(ram, 0x606bec, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x606c23` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(stack, 0xc, 4), (const, 0x598, 4)` | Integer addition |
| 50 | `0x606c23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x606c23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 52 | `0x606c23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x606c2a` | **CBRANCH** | `` | `(ram, 0x606e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x606c35` | **CALL** | `` | `(ram, 0x4af820, 8), (stack, 0xc, 4)` | Direct function call |
| 55 | `0x606c35` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x606c35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x606c35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000171, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x606c35` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x606c35` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x606c35` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x606c35` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x606c35` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x606c35` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x606c35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x606c35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x606c35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x606c35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x606c35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x606c35` | **COPY** | `(unique, 0x10000171, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x606c3a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x86cb58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x606c3f` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x86cb58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x606c43` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x606c4b` | **BRANCH** | `` | `(ram, 0x606c6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x606c56` | **CALL** | `` | `(ram, 0x4af820, 8), (stack, 0xc, 4)` | Direct function call |
| 75 | `0x606c56` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x606c56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x606c56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000016d, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x606c56` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x606c56` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x606c56` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x606c56` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x606c56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x606c56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x606c56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x606c56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x606c56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x606c56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x606c56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x606c56` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x606c5b` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x86cac8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x606c60` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x86cac8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x606c64` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x606c77` | **PTRSUB** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x606c7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x606c7c` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1), (ram, 0x96913f, 1...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x606c7c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x606c7c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x606c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x606c7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffffa0, 4), (cons...` | Direct function call |
| 111 | `0x606c7f` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x606c7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x606c7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x606c7f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x606c7f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x606c7f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x606c7f` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x606c7f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x606c7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x606c7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x606c7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x606c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x606c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x606c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x606c7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x606c8c` | **BRANCH** | `` | `(ram, 0x606e2e, 1)` | Unconditional jump to target address |
| 127 | `0x606c8c` | **COPY** | `(unique, 0x10000185, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x606ca1` | **CALL** | `(unique, 0x10000189, 10)` | `(ram, 0x605550, 8), (stack, 0xc, 4), (const, 0x0, 4)` | Direct function call |
| 129 | `0x606ca1` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x606ca1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x606ca1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000169, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x606ca1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x606ca1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x606ca1` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x606ca1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x606ca1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x606ca1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x606ca1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x606ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x606ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x606ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x606ca1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x606ca1` | **COPY** | `(unique, 0x10000169, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 144 | `0x606ca1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000189, 10)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x606ca6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 146 | `0x606cae` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 147 | `0x606cb1` | **CBRANCH** | `` | `(ram, 0x606d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x606cbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96913f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x606cc0` | **CBRANCH** | `` | `(ram, 0x606d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x606cc2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 151 | `0x606cc2` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x606cc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x606cc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x606cc2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x606cc2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x606cc2` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x606cc2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x606cc2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x606cc2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x606cc2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x606cc2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x606cc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x606cc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x606cc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x606cc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x606cc9` | **CBRANCH** | `` | `(ram, 0x606cd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x606ccd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x603af0, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| 168 | `0x606ccd` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x606ccd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x606ccd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x606ccd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x606ccd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x606ccd` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x606ccd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x606ccd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x606ccd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x606ccd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x606ccd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x606ccd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x606ccd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x606ccd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x606cd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x606cd7` | **CBRANCH** | `` | `(ram, 0x606d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x606cd9` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x606cd9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x606cd9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x606cd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x606cde` | **CALL** | `` | `(ram, 0x420e70, 8), (stack, 0xc, 4)` | Direct function call |
| 199 | `0x606cde` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x606cde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x606cde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x606cde` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x606cde` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x606cde` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x606cde` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x606cde` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x606cde` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x606cde` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x606cde` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x606cde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x606cde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x606cde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x606cea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x606cf2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x606cfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 216 | `0x606cfa` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x606cfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x606cfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x606cfa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x606cfa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x606cfa` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x606cfa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x606cfa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x606cfa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x606cfa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x606cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x606cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x606cfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x606cfa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x606cff` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x606d0b` | **BRANCH** | `` | `(ram, 0x606e2e, 1)` | Unconditional jump to target address |
| 232 | `0x606d0b` | **COPY** | `(unique, 0x1000017d, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x606d10` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x606d10` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x606d10` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x606d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x606d15` | **CALL** | `` | `(ram, 0x420e70, 8), (stack, 0xc, 4)` | Direct function call |
| 247 | `0x606d15` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x606d15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x606d15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x606d15` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x606d15` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x606d15` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x606d15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x606d15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x606d15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x606d15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x606d15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x606d15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x606d15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x606d1b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x606d23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 262 | `0x606d23` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x606d23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x606d23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x606d23` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x606d23` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x606d23` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x606d23` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x606d23` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x606d23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x606d23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x606d23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x606d23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x606d23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x606d2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x606d2d` | **CBRANCH** | `` | `(ram, 0x606d56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x606d2f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x606d37` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(const, 0x5de, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x606d3e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 280 | `0x606d3e` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x606d3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x606d3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x606d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x606d3e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x606d3e` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x606d3e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x606d3e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x606d3e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x606d3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x606d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x606d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x606d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x606d3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x606d45` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x606d51` | **BRANCH** | `` | `(ram, 0x606e33, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x606d5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x606d65` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x606d6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 299 | `0x606d6c` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x606d6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x606d6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x606d6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x606d6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x606d6c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x606d6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x606d6c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x606d6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x606d6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x606d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x606d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x606d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x606d6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x606d71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x606d76` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x606d82` | **BRANCH** | `` | `(ram, 0x606e33, 1)` | Unconditional jump to target address |
| | | | | | |
| 316 | `0x606d87` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 317 | `0x606d87` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 318 | `0x606d92` | **CBRANCH** | `` | `(ram, 0x606e40, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x606d9d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x606da5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x606dad` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x606db5` | **CALL** | `` | `(ram, 0x4af820, 8), (stack, 0xc, 4)` | Direct function call |
| 323 | `0x606db5` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x606db5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x606db5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x606db5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x606db5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x606db5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x606db5` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x606db5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x606db5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x606db5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x606dcf` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x606dd3` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 335 | `0x606dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x606dd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x606dd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x606dd8` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cb10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x606de8` | **CBRANCH** | `` | `(ram, 0x606def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x606dea` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 341 | `0x606dea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x606ded` | **BRANCH** | `` | `(ram, 0x606df2, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x606def` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 344 | `0x606def` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x606df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 346 | `0x606df2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 347 | `0x606df8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x606df8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x606dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x606dff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x606e0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x606e15` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x606e1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 354 | `0x606e1d` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x606e1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x606e1d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x606e1d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x606e1d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x606e1d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x606e1d` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x606e1d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x606e1d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x606e1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x606e1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x606e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x606e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x606e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x606e1d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x606e22` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cb10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x606e2a` | **COPY** | `(unique, 0x10000181, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x606e2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x606e2e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x606e2e` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1), (ram, 0x96913f, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x606e2e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x606e2e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000181, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x606e2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 387 | `0x606e33` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 388 | `0x606e33` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1), (ram, 0x96913f, 1)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x606e33` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x606e33` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x606e33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x606e33` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0x206, 1), (register, 0x0, 1), (register, 0x20...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 403 | `0x606e3b` | **CALL** | `` | `(ram, 0x4af890, 8)` | Direct function call |
| 404 | `0x606e3b` | **INDIRECT** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x606e3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x606e3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x606e3b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x606e3b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x606e3b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x606e3b` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x606e3b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x606e3b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x606e3b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x606e3b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x606e3b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x606e3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x606e3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x606e3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x606e40` | **MULTIEQUAL** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1), (ram, 0x96913f, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x606e40` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x606e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x606e40` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x606e46` | **COPY** | `(register, 0x0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 424 | `0x606e46` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 425 | `0x606e46` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x606e49` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x606e53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 428 | `0x606e53` | **COPY** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1)` | Direct copy/assignment of a value |
| 429 | `0x606e53` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 430 | `0x606e53` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 431 | `0x606e53` | **COPY** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1)` | Direct copy/assignment of a value |
| 432 | `0x606e53` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 433 | `0x606e53` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 434 | `0x606e53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 435 | `0x606e53` | **COPY** | `(ram, 0x96913f, 1)` | `(ram, 0x96913f, 1)` | Direct copy/assignment of a value |
| 436 | `0x606e53` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 437 | `0x606e53` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 438 | `0x606e53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |