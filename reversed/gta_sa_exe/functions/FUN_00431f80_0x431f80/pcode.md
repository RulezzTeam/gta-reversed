# P-code Listing: `FUN_00431f80`

> **Function:** `FUN_00431f80` | **Entry:** `0x431f80` | **Total ops:** 568

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c5a70` | `0x4c5a70` | — | [method.md](../FUN_004c5a70_0x4c5a70/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006f2940` | `0x6f2940` | — | [method.md](../FUN_006f2940_0x6f2940/method.md) | No |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_00536be0` | `0x536be0` | — | [method.md](../FUN_00536be0_0x536be0/method.md) | No |
| `FUN_00486b00` | `0x486b00` | — | [method.md](../FUN_00486b00_0x486b00/method.md) | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `thunk_FUN_01565d40` | `0x4637e0` | — | [method.md](../thunk_FUN_01565d40_0x4637e0/method.md) | No |
| `thunk_FUN_00401438` | `0x421440` | — | [method.md](../thunk_FUN_00401438_0x421440/method.md) | No |
| `FUN_006beeb0` | `0x6beeb0` | — | [method.md](../FUN_006beeb0_0x6beeb0/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |
| void * | void | — |
| int | int | — |
| char | char | — |
| float | float | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431f80` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x431f82` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8374bb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x431f8d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x431f8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x431f9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4c5a70, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x431f9e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x431f9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000018e, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x431f9e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x431f9e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x431f9e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x431f9e` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x431f9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x431f9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x431f9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x431f9e` | **COPY** | `(unique, 0x1000018e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x431fa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x431fa8` | **CBRANCH** | `` | `(ram, 0x43210b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x431fb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x7e8, 4)` | Direct function call |
| 18 | `0x431fb3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x431fb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x431fb3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x431fb3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x431fb3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x431fb3` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x431fb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x431fb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x431fb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x431fbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x431fc1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x431fc9` | **CBRANCH** | `` | `(ram, 0x431fd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x431fd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f2940, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 31 | `0x431fd0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x431fd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x431fd0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x431fd0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x431fd0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x431fd0` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x431fd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x431fd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x431fd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x431fd7` | **BRANCH** | `` | `(ram, 0x431fdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x431fd9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x431fdb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x431fdb` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x431fdb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x431fdb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x431fdb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x431fdb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x431fdb` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x431fdb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x431fdb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x431fdf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x431fe7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 53 | `0x431fe7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x10, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| | | | | | |
| 54 | `0x431fef` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x431ff2` | **CBRANCH** | `` | `(ram, 0x43200a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x431ffe` | **CALL** | `(unique, 0x10000222, 10)` | `(ram, 0x569660, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| 57 | `0x431ffe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x431ffe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x431ffe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x431ffe` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x431ffe` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x431ffe` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x431ffe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x431ffe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x431ffe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x431ffe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000222, 10)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x432003` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 68 | `0x43200a` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x43200a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x43200a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x43200a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x43200a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x43200a` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x43200a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x43200a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x43200a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x43200c` | **CALL** | `(unique, 0x1000022c, 10)` | `(ram, 0x536be0, 8)` | Direct function call |
| 78 | `0x43200c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x43200c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x43200c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43200c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43200c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43200c` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43200c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43200c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x43200c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x43200c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000022c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x432011` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 89 | `0x432011` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 90 | `0x432019` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 91 | `0x43201d` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 92 | `0x43201d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x43201d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x432020` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x432026` | **CBRANCH** | `` | `(ram, 0x432039, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x432028` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 97 | `0x432028` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 98 | `0x432028` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x432028` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x432028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x43202b` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x43202b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x43202b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x43202e` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 105 | `0x43202e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 106 | `0x43202e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x43202e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x43202e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x432031` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x432031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x432031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x432034` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 113 | `0x432034` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 114 | `0x432034` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 115 | `0x432034` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x432034` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x432034` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x432037` | **BRANCH** | `` | `(ram, 0x432042, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x432039` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x432039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 121 | `0x432039` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x432039` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x432039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x43203c` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x43203c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 126 | `0x43203c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x43203c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x43203c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x43203f` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 130 | `0x43203f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 131 | `0x43203f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 132 | `0x43203f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x43203f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x43203f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x432042` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x432042` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x432042` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x432048` | **CALL** | `` | `(ram, 0x486b00, 8), (unique, 0x7600, 4), (register, 0x18, 4)` | Direct function call |
| 139 | `0x432048` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x432048` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x432048` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x432048` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x432048` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0xa900, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x432048` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x432048` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x432048` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x432048` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x43204d` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 149 | `0x43204d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x43204d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x432050` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 152 | `0x432050` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x432050` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x432056` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 155 | `0x432059` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 156 | `0x43205c` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 157 | `0x43205f` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 158 | `0x432063` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 159 | `0x432063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 160 | `0x432063` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x432063` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x432063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x432066` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 164 | `0x432066` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 165 | `0x432066` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x432066` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x432066` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x43206c` | **CALL** | `` | `(ram, 0x42f5a0, 8), (register, 0x18, 4)` | Direct function call |
| 169 | `0x43206c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x43206c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x43206c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43206c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43206c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43206c` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43206c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x43206c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x43206c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x43206c` | **COPY** | `(unique, 0x1000018c, 1)` | `(stack, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x432078` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x43207a` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x18, 4), (const, 0x3ba, 4)` | Integer addition |
| 181 | `0x43207a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x43207a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x43207a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x43207a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x432081` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 186 | `0x432081` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x432081` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x432081` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x432081` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x432088` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x18, 4), (const, 0x3c8, 4)` | Integer addition |
| 191 | `0x432088` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41a0000...` | Store value to memory address |
| 192 | `0x432088` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x432088` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x432088` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x432092` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x18, 4), (const, 0x3d0, 4)` | Integer addition |
| 196 | `0x432092` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 197 | `0x432092` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x432092` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x432092` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x432099` | **CBRANCH** | `` | `(ram, 0x4320a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x43209b` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 202 | `0x43209b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x43209b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40000, 4)` | Bitwise OR |
| 204 | `0x43209b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 205 | `0x43209b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x43209b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x43209b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4320a2` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(register, 0x18, 4), (const, 0x3dc, 4)` | Integer addition |
| 209 | `0x4320a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x4320a2` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4320a2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4320a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4320a8` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 214 | `0x4320ab` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(register, 0x18, 4), (const, 0x3dc, 4)` | Integer addition |
| 215 | `0x4320ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 216 | `0x4320ab` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4320ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4320ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4320b1` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 220 | `0x4320b1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4320b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4320b1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4320b1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4320b1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4320b1` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4320b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4320b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4320b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x4320b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x4320bb` | **CBRANCH** | `` | `(ram, 0x432297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x4320c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x4320cb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 233 | `0x4320d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x4320d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x4320d7` | **INT_SDIV** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4), (const, 0xa18, 4)` | Signed integer division |
| | | | | | |
| 236 | `0x4320e1` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (unique, 0x10000152, 4)` | Integer addition |
| 237 | `0x4320e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 238 | `0x4320e1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x4320e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x4320e5` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000152, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 241 | `0x4320ea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 242 | `0x4320f2` | **CALL** | `` | `(ram, 0x4637e0, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 243 | `0x4320f2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4320f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4320f2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4320f2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4320f2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4320f2` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4320f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4320f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4320f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x4320f8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x432100` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x43210a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 255 | `0x43210a` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 256 | `0x43210a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x43210e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421440, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 258 | `0x43210e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x43210e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x43210e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x43210e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x43210e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x43210e` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x43210e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x43210e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x43210e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x432117` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 268 | `0x432117` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x10, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| | | | | | |
| 269 | `0x432124` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x432127` | **CBRANCH** | `` | `(ram, 0x43213f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x432133` | **CALL** | `(unique, 0x10000192, 10)` | `(ram, 0x569660, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| 272 | `0x432133` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x432133` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x432133` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x432133` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x432133` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x432133` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x432133` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x432133` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x432133` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x432133` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000192, 10)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x432138` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 283 | `0x43213f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x43213f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x43213f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x43213f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x43213f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x43213f` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x43213f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x43213f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x43213f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x432141` | **CALL** | `(unique, 0x1000019c, 10)` | `(ram, 0x536be0, 8)` | Direct function call |
| 293 | `0x432141` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x432141` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x432141` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x432141` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x432141` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x432141` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x432141` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x432141` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x432141` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x432141` | **COPY** | `(unique, 0x1000018d, 1)` | `(stack, 0x14, 1)` | Direct copy/assignment of a value |
| 303 | `0x432141` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000019c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x432146` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 305 | `0x432146` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 306 | `0x43214e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 307 | `0x432152` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 308 | `0x432152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x432152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x432155` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x43215b` | **CBRANCH** | `` | `(ram, 0x43216e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x43215d` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 313 | `0x43215d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 314 | `0x43215d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x43215d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x43215d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x432160` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 318 | `0x432160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x432160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x432163` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 321 | `0x432163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 322 | `0x432163` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x432163` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x432163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x432166` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 326 | `0x432166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x432166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x432169` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 329 | `0x432169` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 330 | `0x432169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 331 | `0x432169` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x432169` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x432169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x43216c` | **BRANCH** | `` | `(ram, 0x432177, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x43216e` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 336 | `0x43216e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 337 | `0x43216e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x43216e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x43216e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x432171` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 341 | `0x432171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 342 | `0x432171` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x432171` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x432171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x432174` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 346 | `0x432174` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 347 | `0x432174` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 348 | `0x432174` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x432174` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x432174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x432177` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x432177` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x43217b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x43217d` | **CBRANCH** | `` | `(ram, 0x43219e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x43217f` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 356 | `0x43217f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x43217f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x432185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x432187` | **CBRANCH** | `` | `(ram, 0x432197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x432189` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x43218c` | **CBRANCH** | `` | `(ram, 0x43219e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x432190` | **CALL** | `` | `(ram, 0x6beeb0, 8)` | Direct function call |
| 363 | `0x432190` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x432190` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x432190` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x432190` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x432190` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0xa900, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x432190` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x432190` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x432190` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x432190` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x432195` | **BRANCH** | `` | `(ram, 0x43219e, 1)` | Unconditional jump to target address |
| | | | | | |
| 373 | `0x432199` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 374 | `0x432199` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x432199` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x432199` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x432199` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x432199` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0xa900, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x432199` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x432199` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x432199` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x432199` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x43219e` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 384 | `0x43219e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x43219e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 386 | `0x43219e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x43219e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x43219e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x43219e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x43219e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0x10, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x43219e` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1), (stack, 0x14, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x43219e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x43219e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x43219e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x43219e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4321a5` | **CBRANCH** | `` | `(ram, 0x4321ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x4321a7` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x0, 4), (const, 0x5b9, 4)` | Integer addition |
| 398 | `0x4321a7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x4321a7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 400 | `0x4321a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 401 | `0x4321a7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4321a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4321a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x4321ae` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4321ae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4321ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x4321b4` | **CALL** | `` | `(ram, 0x486b00, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 408 | `0x4321b4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4321b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4321b4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4321b4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4321b4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4321b4` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4321b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4321b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4321b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x4321b9` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 418 | `0x4321b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x4321b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x4321bc` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 421 | `0x4321bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 422 | `0x4321bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x4321c2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 424 | `0x4321c4` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 425 | `0x4321c6` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 426 | `0x4321ca` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 427 | `0x4321ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 428 | `0x4321ca` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4321ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4321ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4321cd` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 432 | `0x4321cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 433 | `0x4321cd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4321cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4321cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x4321d3` | **CALL** | `` | `(ram, 0x42f5a0, 8), (register, 0x0, 4)` | Direct function call |
| 437 | `0x4321d3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4321d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4321d3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4321d3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4321d3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4321d3` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4321d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4321d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4321d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x4321d8` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 447 | `0x4321d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 448 | `0x4321d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x4321de` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4), (const, 0x42a, 4)` | Integer addition |
| 450 | `0x4321de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 451 | `0x4321de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x4321e4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 453 | `0x4321e7` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 454 | `0x4321ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 455 | `0x4321ef` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 456 | `0x4321ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 457 | `0x4321ef` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4321ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4321ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x4321f6` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x0, 4), (const, 0x3bb, 4)` | Integer addition |
| 461 | `0x4321f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 462 | `0x4321f6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4321f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4321f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x4321fd` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x0, 4), (const, 0x3b9, 4)` | Integer addition |
| 466 | `0x4321fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 467 | `0x4321fd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4321fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4321fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x432204` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x0, 4), (const, 0x3c8, 4)` | Integer addition |
| 471 | `0x432204` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4150000...` | Store value to memory address |
| 472 | `0x432204` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x432204` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x432204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x43220e` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 476 | `0x43220e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 477 | `0x43220e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x43220e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x43220e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x432215` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4), (const, 0x3b7, 4)` | Integer addition |
| 481 | `0x432215` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 482 | `0x432215` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x432215` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x432215` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x43221c` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x0, 4), (const, 0x3b8, 4)` | Integer addition |
| 486 | `0x43221c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 487 | `0x43221c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x43221c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x43221c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x432223` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 491 | `0x432223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 492 | `0x432223` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x432223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x432223` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x432229` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x0, 4), (const, 0x42a, 4)` | Integer addition |
| 496 | `0x432229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 497 | `0x432229` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x432229` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x432229` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x43222f` | **CBRANCH** | `` | `(ram, 0x432238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x432231` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 502 | `0x432231` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x432231` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40000, 4)` | Bitwise OR |
| 504 | `0x432231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 505 | `0x432231` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x432231` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x432231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x432238` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x432238` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0x432239` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x0, 4)` | Direct function call |
| 511 | `0x432239` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x432239` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x432239` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x432239` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x432239` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x432239` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x432239` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x432239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x432239` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x432241` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 521 | `0x432243` | **CBRANCH** | `` | `(ram, 0x43227b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x43224b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 523 | `0x43224f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 524 | `0x432258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x432258` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 526 | `0x43225b` | **INT_SDIV** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0xa18, 4)` | Signed integer division |
| | | | | | |
| 527 | `0x432265` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (unique, 0x10000160, 4)` | Integer addition |
| 528 | `0x432265` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 529 | `0x432265` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 530 | `0x432265` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x432269` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000160, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 532 | `0x43226c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 533 | `0x432276` | **CALL** | `` | `(ram, 0x4637e0, 8), (register, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 534 | `0x432276` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x432276` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x432276` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x432276` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x432276` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x432276` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x432276` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x432276` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x432276` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x43227b` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 544 | `0x43227b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 545 | `0x43227b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x43227b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x43227b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x432281` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 549 | `0x432284` | **CBRANCH** | `` | `(ram, 0x432297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x432286` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 551 | `0x432289` | **CBRANCH** | `` | `(ram, 0x432297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x43228b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 553 | `0x43228e` | **CBRANCH** | `` | `(ram, 0x432297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x432290` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x0, 4), (const, 0x3dc, 4)` | Integer addition |
| 555 | `0x432290` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 556 | `0x432290` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 557 | `0x432290` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 558 | `0x432290` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x432290` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x432297` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x432297` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x432297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 563 | `0x43229c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x4322a0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x4322aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 566 | `0x4322aa` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 567 | `0x4322aa` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |