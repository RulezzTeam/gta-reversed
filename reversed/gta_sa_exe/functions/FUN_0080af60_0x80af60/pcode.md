_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0080af60`

> **Function:** `FUN_0080af60` | **Entry:** `0x80af60` | **Total ops:** 782

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080bca0` | `0x80bca0` | — | [method.md](../FUN_0080bca0_0x80bca0/method.md) | No |
| `FUN_0080be60` | `0x80be60` | — | [method.md](../FUN_0080be60_0x80be60/method.md) | No |
| `FUN_0080beb0` | `0x80beb0` | — | [method.md](../FUN_0080beb0_0x80beb0/method.md) | No |
| `FUN_0080b490` | `0x80b490` | — | [method.md](../FUN_0080b490_0x80b490/method.md) | No |
| `FUN_0080b730` | `0x80b730` | — | [method.md](../FUN_0080b730_0x80b730/method.md) | No |
| `FUN_0080ba30` | `0x80ba30` | — | [method.md](../FUN_0080ba30_0x80ba30/method.md) | No |
| `FUN_0080b5d0` | `0x80b5d0` | — | [method.md](../FUN_0080b5d0_0x80b5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float[4] | float[4 | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |
| float * | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80af60` | **COPY** | `(unique, 0x1000039e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x80af73` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x80af78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x80af78` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x1000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x80af82` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x80af86` | **COPY** | `(stack, 0xffffffffffffffad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x80af8a` | **COPY** | `(stack, 0xffffffffffffffae, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x80af8e` | **COPY** | `(stack, 0xffffffffffffffaf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x80af92` | **CALL** | `` | `(ram, 0x80bca0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 9 | `0x80af92` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x80af92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x80af92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x80af92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x80af92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x80af92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x80afa3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100003f2, 4)` | Signed integer less-than (<) |
| 27 | `0x80afa3` | **CBRANCH** | `` | `(ram, 0x80afbf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x80afa3` | **CAST** | `(unique, 0x100003f2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x80afab` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x100003f6, 4), (const, 0x2, 4)` | Integer addition |
| 30 | `0x80afab` | **COPY** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003fe, 4)` | Direct copy/assignment of a value |
| 31 | `0x80afab` | **CAST** | `(unique, 0x100003f6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x80afab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| 33 | `0x80afab` | **CAST** | `(unique, 0x100003fe, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x80afae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x80afae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x80afae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80afae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003ae, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x80afae` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x80afae` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x80afb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x80afb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x80afb1` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x80afb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x80afb4` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x80afb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x80afb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x80afb6` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x80afb9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x80afbc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x80afbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x80afbd` | **CBRANCH** | `` | `(ram, 0x80afae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x80afbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x80afbf` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x80afbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x1000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80afcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x80afcd` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x80afd1` | **CBRANCH** | `` | `(ram, 0x80b01b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x80afd5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8e26e0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 59 | `0x80afd5` | **CBRANCH** | `` | `(ram, 0x80b013, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x80afd7` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8e26e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 61 | `0x80afd8` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 62 | `0x80afd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x80afdf` | **COPY** | `(register, 0x14, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x80afe4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x80afe4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x80afe4` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x80afe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x80afe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x80afec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80be60, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 86 | `0x80afec` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x80afec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x80afec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x80afec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x80afec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x80afec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x80aff8` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x10000406, 4), (register, 0x0, 4)` | Integer addition |
| 104 | `0x80aff8` | **CAST** | `(unique, 0x10000406, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 105 | `0x80aff8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x80affa` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x80affd` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x80affd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x80b002` | **CBRANCH** | `` | `(ram, 0x80afe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x80b013` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x80b01b` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x80b01b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x80b021` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000040e, 4), (unique, 0x10000412, 4)` | Signed integer less-than (<) |
| 130 | `0x80b021` | **CBRANCH** | `` | `(ram, 0x80b086, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 131 | `0x80b021` | **CAST** | `(unique, 0x1000040e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 132 | `0x80b021` | **CAST** | `(unique, 0x10000412, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x80b023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x80b023` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x1000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x80b029` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x80b02b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x80b02d` | **CBRANCH** | `` | `(ram, 0x80b47e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 138 | `0x80b02d` | **COPY** | `(unique, 0x100003a2, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x80b035` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8e26e0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 140 | `0x80b035` | **CBRANCH** | `` | `(ram, 0x80b069, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x80b037` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e26e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 142 | `0x80b03a` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 143 | `0x80b03a` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x80b03d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x80b042` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 146 | `0x80b042` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x80b042` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x80b042` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x80b042` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x80b042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x80b042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x80b042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x80b042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x80b042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x80b04f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80beb0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 156 | `0x80b04f` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x80b04f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x80b04f` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x80b04f` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x80b04f` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x80b04f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x80b057` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x80b05a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 164 | `0x80b05a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x80b05b` | **CBRANCH** | `` | `(ram, 0x80b042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x80b05d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000047a, 4)` | Direct copy/assignment of a value |
| 167 | `0x80b05d` | **CAST** | `(unique, 0x1000047a, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x80b068` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 169 | `0x80b068` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x80b06f` | **CALL** | `` | `(ram, 0x80b490, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 171 | `0x80b06f` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x80b06f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x80b06f` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x80b06f` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x80b06f` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x80b06f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x80b074` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000047e, 4)` | Direct copy/assignment of a value |
| 178 | `0x80b074` | **CAST** | `(unique, 0x1000047e, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x80b07b` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x80b07b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x80b07b` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x80b07b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x80b085` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 184 | `0x80b085` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x80b08b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x80b08b` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x80b08d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 188 | `0x80b08d` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x80b08d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x80b090` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x80b090` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x80b090` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x80b093` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x80b093` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x80b093` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x80b0a0` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 197 | `0x80b0a0` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 198 | `0x80b0a0` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 199 | `0x80b0a2` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x80b0a6` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x80b0aa` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x80b0ae` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x80b0b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 204 | `0x80b0b2` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x80b0b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x80b0bb` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 207 | `0x80b0bb` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 208 | `0x80b0bb` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 209 | `0x80b0bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 210 | `0x80b0bf` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x80b0bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x80b0c8` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 213 | `0x80b0c8` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 214 | `0x80b0c8` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 215 | `0x80b0cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 216 | `0x80b0cc` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x80b0cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x80b0d5` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 219 | `0x80b0d5` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 220 | `0x80b0d5` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x8e26e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 221 | `0x80b0d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x80b0d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x1000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x80b0dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x900, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x80b0e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 225 | `0x80b0e5` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x80b0e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x80b0e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000416, 4), (const, 0x0, 1)` | Store value to memory address |
| 228 | `0x80b0e8` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x80b0e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x906, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x80b0e8` | **CAST** | `(unique, 0x10000416, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x80b0eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x80b0eb` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x80b0ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x80b0ed` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x80b0ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x901, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x80b0f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 237 | `0x80b0f0` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x80b0f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x902, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x80b0f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 240 | `0x80b0f3` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x80b0f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x903, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x80b0f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 243 | `0x80b0f6` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x80b0f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x904, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x80b0f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x80b0f9` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x80b0f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x905, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x80b101` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x80b108` | **CALL** | `` | `(ram, 0x80b730, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 250 | `0x80b108` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x80b108` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x80b108` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x80b108` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x80b108` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x80b108` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x80b10d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x80b10d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x905, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x80b116` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 274 | `0x80b116` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x80b116` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x800, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x80b125` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x80b129` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x1000041a, 4)` | Signed integer less-than (<) |
| 278 | `0x80b129` | **CBRANCH** | `` | `(ram, 0x80b3d6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x80b129` | **CAST** | `(unique, 0x1000041a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x80b12f` | **PTRADD** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000020c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x80b132` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x801, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x80b13c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x90c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x80b142` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x907, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x80b154` | **BRANCH** | `` | `(ram, 0x80b15a, 1)` | Unconditional jump to target address |
| 285 | `0x80b154` | **COPY** | `(unique, 0x100003ee, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x80b15a` | **COPY** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x80b15a` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x80b15a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x80b15a` | **MULTIEQUAL** | `(unique, 0x1000020c, 4)` | `(unique, 0x100003ee, 4), (unique, 0x100003ea, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x80b160` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x80b163` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x80b167` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x80b16b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 316 | `0x80b16b` | **CBRANCH** | `` | `(ram, 0x80b3d4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x80b171` | **PTRADD** | `(unique, 0x1000041e, 4)` | `(stack, 0xc, 4), (const, 0x800, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x80b171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x80b177` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 320 | `0x80b177` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 321 | `0x80b177` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x80b177` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x80b177` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x80b177` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x80b177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x80b17e` | **CBRANCH** | `` | `(ram, 0x80b18a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 327 | `0x80b17e` | **COPY** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 328 | `0x80b17e` | **COPY** | `(unique, 0x100003da, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x80b182` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 330 | `0x80b188` | **COPY** | `(unique, 0x100003aa, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 331 | `0x80b188` | **COPY** | `(unique, 0x100003de, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x80b18a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 333 | `0x80b18a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003a6, 4), (unique, 0x100003aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x80b18a` | **MULTIEQUAL** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000d9, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x80b18a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003da, 4), (unique, 0x100003de, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x80b18b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x80b190` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (stack, 0xffffffffffffff9c, 4)` | Signed integer less-than (<) |
| 338 | `0x80b190` | **CBRANCH** | `` | `(ram, 0x80b177, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x80b192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x80b197` | **CBRANCH** | `` | `(ram, 0x80b3d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x80b1a8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x80b1af` | **INT_MULT** | `(unique, 0x1000028c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 343 | `0x80b1af` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x1000028c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x80b1b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 345 | `0x80b1b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x1000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x80b1bc` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x6c00, 4), (const, 0x900, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x80b1c3` | **INT_MULT** | `(unique, 0x1000029c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 348 | `0x80b1c3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x1000029c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x80b1d2` | **CALL** | `(unique, 0x10000422, 10)` | `(ram, 0x80ba30, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| 350 | `0x80b1d2` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003e2, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003e6, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x80b1d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x80b1d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x80b1d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x80b1d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x80b1d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x80b1d2` | **COPY** | `(unique, 0x100003e2, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 372 | `0x80b1d2` | **COPY** | `(unique, 0x100003e6, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 373 | `0x80b1d2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000422, 10)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x80b1db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 375 | `0x80b1df` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 376 | `0x80b1e9` | **CALL** | `(unique, 0x1000042c, 10)` | `(ram, 0x80ba30, 8), (stack, 0xffffffffffffffb4, 4), (uniq...` | Direct function call |
| 377 | `0x80b1e9` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x80b1e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x80b1e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x80b1e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x80b1e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x80b1e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x80b1e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000042c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x80b1f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x80b1f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 401 | `0x80b200` | **CALL** | `(unique, 0x10000436, 10)` | `(ram, 0x80ba30, 8), (stack, 0xffffffffffffffb4, 4), (uniq...` | Direct function call |
| 402 | `0x80b200` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x80b200` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x80b200` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x80b200` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x80b200` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x80b200` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x80b200` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000436, 10)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x80b209` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 425 | `0x80b210` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 426 | `0x80b21a` | **CALL** | `(unique, 0x10000440, 10)` | `(ram, 0x80ba30, 8), (stack, 0xffffffffffffffb4, 4), (uniq...` | Direct function call |
| 427 | `0x80b21a` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x80b21a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x80b21a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x80b21a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x80b21a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x80b21a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x80b21a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000440, 10)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x80b21f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 450 | `0x80b21f` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x80b229` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x80b22b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x80b22d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x80b231` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x80b231` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x80b231` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x80b235` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 458 | `0x80b235` | **PTRSUB** | `(unique, 0x100002b8, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 459 | `0x80b235` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002b8, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x80b239` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 461 | `0x80b239` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 462 | `0x80b239` | **PTRSUB** | `(unique, 0x100002c8, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x80b239` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x1000044a, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| 464 | `0x80b239` | **CAST** | `(unique, 0x1000044a, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| 465 | `0x80b239` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x80b242` | **CBRANCH** | `` | `(ram, 0x80b251, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 467 | `0x80b242` | **COPY** | `(unique, 0x100003b2, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x80b244` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 469 | `0x80b24d` | **COPY** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x80b251` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 471 | `0x80b251` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100003b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x80b251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x6d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x80b255` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 474 | `0x80b255` | **CBRANCH** | `` | `(ram, 0x80b231, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x80b257` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 476 | `0x80b257` | **PTRSUB** | `(unique, 0x100002d8, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 477 | `0x80b257` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002d8, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x80b25b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x80b25b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000452, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 480 | `0x80b25b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x905, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 481 | `0x80b25b` | **CAST** | `(unique, 0x10000452, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x80b263` | **CBRANCH** | `` | `(ram, 0x80b34d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x80b273` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 484 | `0x80b273` | **COPY** | `(unique, 0x100003be, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 485 | `0x80b273` | **COPY** | `(unique, 0x100003c6, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x80b278` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 487 | `0x80b278` | **CBRANCH** | `` | `(ram, 0x80b27a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 488 | `0x80b278` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 489 | `0x80b278` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 490 | `0x80b278` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 491 | `0x80b278` | **BRANCH** | `` | `(ram, 0x80b278, 1)` | Unconditional jump to target address |
| 492 | `0x80b278` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x80b278` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003be, 4), (unique, 0x100003c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x80b278` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003c6, 4), (unique, 0x100003ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x80b278` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x80b278` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x80b278` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 498 | `0x80b278` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 499 | `0x80b278` | **COPY** | `(unique, 0x100003c2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 500 | `0x80b278` | **COPY** | `(unique, 0x100003ca, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x80b288` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 502 | `0x80b288` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 503 | `0x80b288` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 504 | `0x80b288` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x80b288` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002f4, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x80b28d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 507 | `0x80b28d` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x80b28d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x80b290` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 510 | `0x80b290` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x80b290` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 512 | `0x80b290` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000304, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x80b294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 514 | `0x80b294` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x1000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x80b29a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000456, 4), (const, 0x0, 1)` | Store value to memory address |
| 516 | `0x80b29a` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x80b29a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x906, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 518 | `0x80b29a` | **CAST** | `(unique, 0x10000456, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x80b29d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 520 | `0x80b29d` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x80b2a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 522 | `0x80b2a0` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x80b2a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x901, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x80b2a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 525 | `0x80b2a3` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x80b2a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x902, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x80b2a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 528 | `0x80b2a6` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x80b2a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x903, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 530 | `0x80b2a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 531 | `0x80b2a9` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x80b2a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x904, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 533 | `0x80b2ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 534 | `0x80b2ac` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x80b2ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x905, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x80b2b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x80b2bc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x80b2c0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x80b2c4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x80b2c8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x80b2cc` | **CALL** | `` | `(ram, 0x80b730, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 542 | `0x80b2cc` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x80b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x80b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x80b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x80b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x80b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x80b2d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 564 | `0x80b2d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x1000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x80b2dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000045a, 4), (const, 0x0, 1)` | Store value to memory address |
| 566 | `0x80b2dd` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x80b2dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 568 | `0x80b2dd` | **CAST** | `(unique, 0x1000045a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x80b2e0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa4, 4), (const...` | Store value to memory address |
| 570 | `0x80b2e0` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x80b2e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 572 | `0x80b2e2` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x80b2e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x80b2e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 575 | `0x80b2e5` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x80b2e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x80b2e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 578 | `0x80b2e8` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x80b2e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x80b2eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 581 | `0x80b2eb` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x80b2eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x80b2ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 584 | `0x80b2ee` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x80b2ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x80b2f7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 587 | `0x80b301` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x80b308` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x80b30f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x80b316` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x80b31d` | **CALL** | `` | `(ram, 0x80b730, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 592 | `0x80b31d` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x80b31d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x80b31d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x80b31d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x80b31d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x80b31d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x80b32d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 614 | `0x80b32d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x905, 4), (const...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x80b337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 616 | `0x80b337` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x80b337` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x800, 4)` | Integer addition |
| 618 | `0x80b337` | **PTRADD** | `(unique, 0x7d00, 4)` | `(stack, 0xc, 4), (unique, 0x10000354, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x80b342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa8, 4)` | Load value from memory address |
| | | | | | |
| 620 | `0x80b349` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa0, 4), (uniqu...` | Store value to memory address |
| 621 | `0x80b349` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x80b34b` | **BRANCH** | `` | `(ram, 0x80b390, 1)` | Unconditional jump to target address |
| 623 | `0x80b34b` | **COPY** | `(unique, 0x100003d2, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x80b361` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 625 | `0x80b362` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 626 | `0x80b362` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x80b362` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x800, 4)` | Integer addition |
| 628 | `0x80b362` | **PTRADD** | `(unique, 0x7d00, 4)` | `(stack, 0xc, 4), (unique, 0x10000360, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x80b376` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x80b37c` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfffffff9, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x80b37e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfffffff9, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 632 | `0x80b38c` | **COPY** | `(unique, 0x100003d6, 4)` | `(unique, 0x1000020c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x80b390` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003d2, 4), (unique, 0x100003d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x80b390` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 659 | `0x80b3a0` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x80b3a3` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x80b3ad` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 662 | `0x80b3b6` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 663 | `0x80b3cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x1000045e, 4)` | Signed integer less-than (<) |
| 664 | `0x80b3cc` | **CBRANCH** | `` | `(ram, 0x80b156, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 665 | `0x80b3cc` | **COPY** | `(unique, 0x100003ea, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 666 | `0x80b3cc` | **CAST** | `(unique, 0x1000045e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x80b3d6` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x80b3d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 684 | `0x80b3dd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x80b3e1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000462, 4)` | Signed integer less-than (<) |
| 686 | `0x80b3e1` | **CBRANCH** | `` | `(ram, 0x80b480, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 687 | `0x80b3e1` | **CAST** | `(unique, 0x10000462, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x80b3eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x900, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x80b3f1` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x80b3fa` | **COPY** | `(unique, 0x100003ba, 4)` | `(unique, 0x1000039e, 4)` | Direct copy/assignment of a value |
| 691 | `0x80b3fa` | **COPY** | `(unique, 0x100003ce, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x80b3fe` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100003ba, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x80b3fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x80b3fe` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100003ce, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x80b3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 713 | `0x80b403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 714 | `0x80b403` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000039e, 4), (const, 0x1000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x80b40b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x80b412` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x80b416` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x80b41d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x80b424` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x80b42b` | **CALL** | `` | `(ram, 0x80b5d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 721 | `0x80b42b` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x80b42b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x80b42b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x80b42b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x80b42b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x80b42b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 742 | `0x80b440` | **CALL** | `` | `(ram, 0x80b490, 8), (stack, 0xc, 4), (stack, 0x4, 4)` | Direct function call |
| 743 | `0x80b440` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x80b440` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)