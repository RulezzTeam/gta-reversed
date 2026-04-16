_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00775ec5`

> **Function:** `FUN_00775ec5` | **Entry:** `0x775ec5` | **Total ops:** 1607

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0077c8d2` | `0x77c8d2` | — | [method.md](../FUN_0077c8d2_0x77c8d2/method.md) | No |
| `FUN_007732ad` | `0x7732ad` | — | [method.md](../FUN_007732ad_0x7732ad/method.md) | No |
| `FUN_007765fa` | `0x7765fa` | — | [method.md](../FUN_007765fa_0x7765fa/method.md) | No |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_00775982` | `0x775982` | — | [method.md](../FUN_00775982_0x775982/method.md) | No |
| `FUN_007857c5` | `0x7857c5` | — | [method.md](../FUN_007857c5_0x7857c5/method.md) | No |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int[3] | int[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x775ed3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x775ed7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x775eda` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x775edd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x775ee0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x775ee3` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x775ee6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x775ee9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x775eec` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x775eef` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x775ef2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x775ef5` | **CBRANCH** | `` | `(ram, 0x775f27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x775ef7` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x775ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x775ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 15 | `0x775ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x775efb` | **CBRANCH** | `` | `(ram, 0x775f27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x775efd` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x775efd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x775efd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x775f00` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x775f00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x775f00` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 23 | `0x775f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x775f06` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x775f0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 26 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x775f0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x775f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x775f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005f4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x775f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x775f0d` | **COPY** | `(unique, 0x100005f4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x775f12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x775f18` | **CBRANCH** | `` | `(ram, 0x776474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x775f21` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x775f24` | **COPY** | `(unique, 0x100005f0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x775f27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x775f27` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x775f30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 80 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100005dc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x775f30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x775f30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x775f30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x775f30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x775f30` | **COPY** | `(unique, 0x100005dc, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x775f37` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 106 | `0x775f39` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x775f3f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x775f48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (stack, 0xffffffffffffffd4, 4), (uniq...` | Direct function call |
| 109 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x775f48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x775f48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x775f48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x775f48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x775f4d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 133 | `0x775f51` | **CBRANCH** | `` | `(ram, 0x775f90, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x775f55` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| 135 | `0x775f55` | **PIECE** | `(unique, 0x100003b4, 8)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa...` | Concatenate two values into a larger one |
| 136 | `0x775f55` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x100003b4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x775f5d` | **CBRANCH** | `` | `(ram, 0x775f6e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 138 | `0x775f5d` | **COPY** | `(unique, 0x100005fc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 139 | `0x775f5d` | **COPY** | `(unique, 0x10000604, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x775f63` | **COPY** | `(unique, 0x10000600, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 141 | `0x775f63` | **COPY** | `(unique, 0x10000608, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x775f6e` | **INT_EQUAL** | `(unique, 0x100004a5, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x775f72` | **CBRANCH** | `` | `(ram, 0x775f86, 1), (unique, 0x100004a5, 1)` | Conditional branch based on boolean condition |
| 144 | `0x775f72` | **MULTIEQUAL** | `(unique, 0x100004a6, 4)` | `(unique, 0x10000600, 4), (unique, 0x100005fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x775f72` | **MULTIEQUAL** | `(unique, 0x100004aa, 4)` | `(unique, 0x10000608, 4), (unique, 0x10000604, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x775f7a` | **CALL** | `` | `(ram, 0x77c8d2, 8), (unique, 0x100004aa, 4), (unique, 0x1...` | Direct function call |
| 147 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x775f7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x775f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x775f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x775f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x775f89` | **CALL** | `` | `(ram, 0x7765fa, 8), (unique, 0x100004aa, 4)` | Direct function call |
| 166 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x775f89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x775f89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x775f89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x775f89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x775f8e` | **BRANCH** | `` | `(ram, 0x775f7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x775f97` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x775f9a` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x775f9d` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x775fa0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x775fa3` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x775fa6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x775faa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x775fb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x11000001, ...` | Direct function call |
| 193 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x775fb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x775fb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x775fb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x775fb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x775fbe` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 216 | `0x775fc0` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x775fc8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x775fcc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x775fd0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x775fde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x21000001, ...` | Direct function call |
| 221 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x775fde` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x775fde` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x775fde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x775fde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x775fe5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 244 | `0x775fe7` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x775ff1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x775ff5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x775fff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x11000001, ...` | Direct function call |
| 248 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x775fff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x775fff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x775fff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x775fff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x776006` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 271 | `0x776008` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x776014` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x776018` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x77601c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x77602a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x22000001, ...` | Direct function call |
| 276 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x77602a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x77602a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x77602a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x77602a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x776031` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 299 | `0x776033` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x77603a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x77603e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x776042` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x776050` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x23000001, ...` | Direct function call |
| 304 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x776050` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x776050` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x776050` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x776050` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x776057` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 327 | `0x776059` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x77605f` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 329 | `0x77605f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x77605f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x776062` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 332 | `0x776062` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x776062` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x776067` | **INT_LEFT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 335 | `0x77606e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| 336 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x77606e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x77606e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x77606e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x77606e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100005f8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x77606e` | **COPY** | `(unique, 0x100005f8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x776073` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 360 | `0x776079` | **CBRANCH** | `` | `(ram, 0x776474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x776080` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| 362 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x776080` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x776080` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x776080` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x776080` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x776085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x77608b` | **CBRANCH** | `` | `(ram, 0x776474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x776092` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| 387 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x776092` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x776092` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x776092` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x776092` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x776097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 410 | `0x77609d` | **CBRANCH** | `` | `(ram, 0x776474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x7760a8` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 412 | `0x7760a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x7760a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x7760ad` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 415 | `0x7760ad` | **COPY** | `(unique, 0x1000055c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 416 | `0x7760ad` | **COPY** | `(unique, 0x100005d4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x7760b0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 418 | `0x7760b0` | **CBRANCH** | `` | `(ram, 0x7760b2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 419 | `0x7760b0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 420 | `0x7760b0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 421 | `0x7760b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 422 | `0x7760b0` | **BRANCH** | `` | `(ram, 0x7760b0, 1)` | Unconditional jump to target address |
| 423 | `0x7760b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7760b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000055c, 4), (unique, 0x10000560, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7760b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005d4, 4), (unique, 0x100005d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7760b0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x7760b0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 428 | `0x7760b0` | **COPY** | `(unique, 0x10000560, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 429 | `0x7760b0` | **COPY** | `(unique, 0x100005d8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x7760b4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x7760b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 432 | `0x7760b7` | **COPY** | `(unique, 0x10000554, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 433 | `0x7760b7` | **COPY** | `(unique, 0x100005cc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x7760bb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 435 | `0x7760bb` | **CBRANCH** | `` | `(ram, 0x7760bd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 436 | `0x7760bb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 437 | `0x7760bb` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(unique, 0x10000624, 4), (const, 0x1, 4)` | Integer addition |
| 438 | `0x7760bb` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(unique, 0x1000062c, 4), (const, 0x1, 4)` | Integer addition |
| 439 | `0x7760bb` | **LOAD** | `(unique, 0x100004b0, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 440 | `0x7760bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000634, 4), (unique, 0x12...` | Store value to memory address |
| 441 | `0x7760bb` | **BRANCH** | `` | `(ram, 0x7760bb, 1)` | Unconditional jump to target address |
| 442 | `0x7760bb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7760bb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000554, 4), (unique, 0x10000558, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7760bb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005cc, 4), (unique, 0x100005d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7760bb` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 446 | `0x7760bb` | **COPY** | `(unique, 0x10000558, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 447 | `0x7760bb` | **COPY** | `(unique, 0x100005d0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 448 | `0x7760bb` | **CAST** | `(unique, 0x10000624, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 449 | `0x7760bb` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| 450 | `0x7760bb` | **CAST** | `(unique, 0x1000062c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 451 | `0x7760bb` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| 452 | `0x7760bb` | **CAST** | `(unique, 0x10000634, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7760bd` | **CBRANCH** | `` | `(ram, 0x776157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x7760c3` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 455 | `0x7760c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x7760c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 457 | `0x7760d0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 458 | `0x7760e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x25000001, ...` | Direct function call |
| 459 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7760e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7760e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7760e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7760e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x7760e7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 482 | `0x7760e9` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7760ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x7760f5` | **CBRANCH** | `` | `(ram, 0x776104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x7760fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 486 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7760fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7760fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7760fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7760fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x776102` | **BRANCH** | `` | `(ram, 0x77610c, 1)` | Unconditional jump to target address |
| | | | | | |
| 509 | `0x776107` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8), (stack, 0x8, 4)` | Direct function call |
| 510 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x776107` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x776107` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x776107` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x776107` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x77610c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x77610c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 555 | `0x77610e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 556 | `0x776110` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x776119` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 558 | `0x776119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x776119` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x77611c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 561 | `0x77612b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 562 | `0x77612b` | **COPY** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 563 | `0x77612b` | **COPY** | `(unique, 0x100005a8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x77612e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 565 | `0x77612e` | **CBRANCH** | `` | `(ram, 0x776130, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 566 | `0x77612e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 567 | `0x77612e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 568 | `0x77612e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 569 | `0x77612e` | **BRANCH** | `` | `(ram, 0x77612e, 1)` | Unconditional jump to target address |
| 570 | `0x77612e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x77612e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000534, 4), (unique, 0x10000538, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x77612e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005a8, 4), (unique, 0x100005ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x77612e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x77612e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x77612e` | **COPY** | `(unique, 0x10000538, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 576 | `0x77612e` | **COPY** | `(unique, 0x100005ac, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x776132` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 578 | `0x776132` | **COPY** | `(unique, 0x1000051c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 579 | `0x776132` | **COPY** | `(unique, 0x10000590, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 580 | `0x776135` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 581 | `0x776135` | **CBRANCH** | `` | `(ram, 0x776137, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 582 | `0x776135` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 583 | `0x776135` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(unique, 0x10000654, 4), (const, 0x1, 4)` | Integer addition |
| 584 | `0x776135` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x1000065c, 4), (const, 0x1, 4)` | Integer addition |
| 585 | `0x776135` | **LOAD** | `(unique, 0x100004b4, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 586 | `0x776135` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000664, 4), (unique, 0x12...` | Store value to memory address |
| 587 | `0x776135` | **BRANCH** | `` | `(ram, 0x776135, 1)` | Unconditional jump to target address |
| 588 | `0x776135` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x776135` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000051c, 4), (unique, 0x10000520, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x776135` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000590, 4), (unique, 0x10000594, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x776135` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 592 | `0x776135` | **COPY** | `(unique, 0x10000520, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 593 | `0x776135` | **COPY** | `(unique, 0x10000594, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 594 | `0x776135` | **CAST** | `(unique, 0x10000654, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 595 | `0x776135` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| 596 | `0x776135` | **CAST** | `(unique, 0x1000065c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 597 | `0x776135` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| 598 | `0x776135` | **CAST** | `(unique, 0x10000664, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x776137` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 600 | `0x776137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x776137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x77613f` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 603 | `0x77613f` | **COPY** | `(unique, 0x10000504, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 604 | `0x77613f` | **COPY** | `(unique, 0x10000580, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x776142` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 606 | `0x776142` | **CBRANCH** | `` | `(ram, 0x776144, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 607 | `0x776142` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 608 | `0x776142` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 609 | `0x776142` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 610 | `0x776142` | **BRANCH** | `` | `(ram, 0x776142, 1)` | Unconditional jump to target address |
| 611 | `0x776142` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x776142` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000504, 4), (unique, 0x10000508, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x776142` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000580, 4), (unique, 0x10000584, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x776142` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 615 | `0x776142` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 616 | `0x776142` | **COPY** | `(unique, 0x10000508, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 617 | `0x776142` | **COPY** | `(unique, 0x10000584, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x776146` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 619 | `0x776146` | **COPY** | `(unique, 0x100004f4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 620 | `0x776146` | **COPY** | `(unique, 0x10000570, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x776149` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 622 | `0x776149` | **CBRANCH** | `` | `(ram, 0x77614b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 623 | `0x776149` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 624 | `0x776149` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(unique, 0x1000066c, 4), (const, 0x1, 4)` | Integer addition |
| 625 | `0x776149` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(unique, 0x10000674, 4), (const, 0x1, 4)` | Integer addition |
| 626 | `0x776149` | **LOAD** | `(unique, 0x100004b8, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 627 | `0x776149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000067c, 4), (unique, 0x12...` | Store value to memory address |
| 628 | `0x776149` | **BRANCH** | `` | `(ram, 0x776149, 1)` | Unconditional jump to target address |
| 629 | `0x776149` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x776149` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100004f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x776149` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000570, 4), (unique, 0x10000574, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x776149` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 633 | `0x776149` | **COPY** | `(unique, 0x100004f8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 634 | `0x776149` | **COPY** | `(unique, 0x10000574, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 635 | `0x776149` | **CAST** | `(unique, 0x1000066c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 636 | `0x776149` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| 637 | `0x776149` | **CAST** | `(unique, 0x10000674, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 638 | `0x776149` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| 639 | `0x776149` | **CAST** | `(unique, 0x1000067c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x77614b` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 641 | `0x77614b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x77614b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x77614e` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 644 | `0x77614e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 645 | `0x77614e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x776155` | **BRANCH** | `` | `(ram, 0x776177, 1)` | Unconditional jump to target address |
| | | | | | |
| 647 | `0x776166` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x77616b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 649 | `0x77616b` | **COPY** | `(unique, 0x1000054c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 650 | `0x77616b` | **COPY** | `(unique, 0x100005c4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x77616e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 652 | `0x77616e` | **CBRANCH** | `` | `(ram, 0x776170, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 653 | `0x77616e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 654 | `0x77616e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 655 | `0x77616e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 656 | `0x77616e` | **BRANCH** | `` | `(ram, 0x77616e, 1)` | Unconditional jump to target address |
| 657 | `0x77616e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x77616e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000054c, 4), (unique, 0x10000550, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x77616e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005c4, 4), (unique, 0x100005c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x77616e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 661 | `0x77616e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 662 | `0x77616e` | **COPY** | `(unique, 0x10000550, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 663 | `0x77616e` | **COPY** | `(unique, 0x100005c8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x776172` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 665 | `0x776172` | **COPY** | `(unique, 0x1000053c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 666 | `0x776172` | **COPY** | `(unique, 0x100005b4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x776175` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 668 | `0x776175` | **CBRANCH** | `` | `(ram, 0x776177, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 669 | `0x776175` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 670 | `0x776175` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x10000638, 4), (const, 0x1, 4)` | Integer addition |
| 671 | `0x776175` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(unique, 0x10000640, 4), (const, 0x1, 4)` | Integer addition |
| 672 | `0x776175` | **LOAD** | `(unique, 0x100004bc, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 673 | `0x776175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000648, 4), (unique, 0x12...` | Store value to memory address |
| 674 | `0x776175` | **BRANCH** | `` | `(ram, 0x776175, 1)` | Unconditional jump to target address |
| 675 | `0x776175` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x776175` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000053c, 4), (unique, 0x10000540, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x776175` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005b4, 4), (unique, 0x100005b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x776175` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 679 | `0x776175` | **COPY** | `(unique, 0x10000540, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 680 | `0x776175` | **COPY** | `(unique, 0x100005b8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 681 | `0x776175` | **CAST** | `(unique, 0x10000638, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 682 | `0x776175` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| 683 | `0x776175` | **CAST** | `(unique, 0x10000640, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 684 | `0x776175` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| 685 | `0x776175` | **CAST** | `(unique, 0x10000648, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x776177` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 687 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x776177` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x776177` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x776177` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x776177` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 709 | `0x77617b` | **CBRANCH** | `` | `(ram, 0x776215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x776181` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 711 | `0x776181` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x776184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 713 | `0x77618e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 714 | `0x77619e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (const, 0x25000001, ...` | Direct function call |
| 715 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x77619e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x77619e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x77619e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x77619e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x7761a5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 738 | `0x7761a7` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x7761ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 740 | `0x7761b3` | **CBRANCH** | `` | `(ram, 0x7761c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x7761bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0xc, 4), (stack, 0xffffffffff...` | Direct function call |
| 742 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7761bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7761bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7761bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7761bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 764 | `0x7761c0` | **BRANCH** | `` | `(ram, 0x7761ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 765 | `0x7761c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8), (stack, 0xc, 4)` | Direct function call |
| 766 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7761c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7761c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7761c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7761c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x7761ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x7761ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 811 | `0x7761cc` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 812 | `0x7761ce` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 813 | `0x7761d7` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 814 | `0x7761d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x7761d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x7761da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |

---

[Next part →](pcode_2.md)