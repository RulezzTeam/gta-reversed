# P-code Listing: `FUN_005b8f00`

> **Function:** `FUN_005b8f00` | **Entry:** `0x5b8f00` | **Total ops:** 225

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005b6890` | `0x5b6890` | — | [method.md](../FUN_005b6890_0x5b6890/method.md) | No |
| `FUN_00590d00` | `0x590d00` | — | [method.md](../FUN_00590d00_0x590d00/method.md) | No |
| `FUN_005b65a0` | `0x5b65a0` | — | [method.md](../FUN_005b65a0_0x5b65a0/method.md) | No |
| `FUN_004c8780` | `0x4c8780` | — | [method.md](../FUN_004c8780_0x4c8780/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_007320b0` | `0x7320b0` | — | [method.md](../FUN_007320b0_0x7320b0/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_007f39f0` | `0x7f39f0` | — | [method.md](../FUN_007f39f0_0x7f39f0/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005b8340` | `0x5b8340` | — | [method.md](../FUN_005b8340_0x5b8340/method.md) | No |
| `FUN_005d5bc0` | `0x5d5bc0` | — | [method.md](../FUN_005d5bc0_0x5d5bc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b8f00` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b8f02` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d55b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b8f0d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5b8f0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b8f17` | **CALL** | `` | `(ram, 0x5b6890, 8)` | Direct function call |
| 5 | `0x5b8f17` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b8f17` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b8f17` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b8f17` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b8f17` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b8f17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000106, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b8f17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b8f17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b8f17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b8f17` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5b8f1c` | **CALL** | `` | `(ram, 0x590d00, 8)` | Direct function call |
| 16 | `0x5b8f1c` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b8f1c` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b8f1c` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b8f1c` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b8f1c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b8f1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b8f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b8f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b8f1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5b8f21` | **CALL** | `` | `(ram, 0x5b65a0, 8)` | Direct function call |
| 26 | `0x5b8f21` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b8f21` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b8f21` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b8f21` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b8f21` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b8f21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b8f21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b8f21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b8f21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5b8f26` | **CALL** | `` | `(ram, 0x590d00, 8)` | Direct function call |
| 36 | `0x5b8f26` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b8f26` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b8f26` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b8f26` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b8f26` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b8f26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b8f26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b8f26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b8f26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5b8f2b` | **CALL** | `` | `(ram, 0x4c8780, 8)` | Direct function call |
| 46 | `0x5b8f2b` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b8f2b` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b8f2b` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b8f2b` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b8f2b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b8f2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b8f2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b8f2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b8f2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x5b8f30` | **CALL** | `` | `(ram, 0x590d00, 8)` | Direct function call |
| 56 | `0x5b8f30` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b8f30` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b8f30` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b8f30` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b8f30` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b8f30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b8f30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b8f30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b8f30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5b8f3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100000e6, 4)` | Direct function call |
| 66 | `0x5b8f3a` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b8f3a` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b8f3a` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b8f3a` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b8f3a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b8f3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b8f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b8f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b8f3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b8f3a` | **COPY** | `(unique, 0x100000e6, 4)` | `(const, 0x86982c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5b8f44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x5b8f47` | **CBRANCH** | `` | `(ram, 0x5b8f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5b8f4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x100000ea, 4)` | Direct function call |
| 79 | `0x5b8f4e` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b8f4e` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b8f4e` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b8f4e` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b8f4e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b8f4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b8f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b8f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b8f4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b8f4e` | **COPY** | `(unique, 0x100000ea, 4)` | `(const, 0x86982c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5b8f58` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5b8f58` | **MULTIEQUAL** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (ram, 0xb4e680, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5b8f58` | **MULTIEQUAL** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (ram, 0xb4e688, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5b8f58` | **MULTIEQUAL** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (ram, 0xb4e68c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5b8f58` | **MULTIEQUAL** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (ram, 0xb4e690, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5b8f58` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5b8f58` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5b8f58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5b8f58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5b8f58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x5b8f5e` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 100 | `0x5b8f5e` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b8f5e` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b8f5e` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b8f5e` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b8f5e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b8f5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b8f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b8f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b8f5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b8f5e` | **COPY** | `(unique, 0x100000fa, 4)` | `(const, 0x869ad4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5b8f64` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x18, 4)` | Direct function call |
| 111 | `0x5b8f64` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b8f64` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b8f64` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b8f64` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b8f64` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b8f64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b8f64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b8f64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b8f64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5b8f6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x5b8f6f` | **CBRANCH** | `` | `(ram, 0x5b8f93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5b8f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5b8f76` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5b8f79` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 125 | `0x5b8f79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 126 | `0x5b8f79` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 127 | `0x5b8f79` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5b8f7d` | **CBRANCH** | `` | `(ram, 0x5b8f83, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5b8f7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5b8f81` | **BRANCH** | `` | `(ram, 0x5b8f8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x5b8f83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x5b8f88` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 133 | `0x5b8f88` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 134 | `0x5b8f88` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5b8f8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 136 | `0x5b8f8b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x5b8f93` | **MULTIEQUAL** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5b8f9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (ram, 0xb4e688, 4), (unique, 0x100000...` | Direct function call |
| 139 | `0x5b8f9f` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b8f9f` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b8f9f` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b8f9f` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b8f9f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b8f9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b8f9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b8f9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b8f9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b8f9f` | **COPY** | `(unique, 0x100000f6, 4)` | `(const, 0x869ac0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x5b8fb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (ram, 0xb4e688, 4), (unique, 0x100000...` | Direct function call |
| 150 | `0x5b8fb4` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b8fb4` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b8fb4` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(register, 0x0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b8fb4` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b8fb4` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b8fb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b8fb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b8fb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b8fb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b8fb4` | **COPY** | `(unique, 0x100000f2, 4)` | `(const, 0x869aac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5b8fbe` | **CALL** | `` | `(ram, 0x590d00, 8)` | Direct function call |
| 161 | `0x5b8fbe` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5b8fbe` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b8fbe` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b8fbe` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(register, 0x0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b8fbe` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b8fbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b8fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b8fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b8fbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x5b8fc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 171 | `0x5b8fc5` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b8fc5` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b8fc5` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b8fc5` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b8fc5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b8fc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b8fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b8fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b8fc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x5b8fd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x5b8fd3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x5b8fdc` | **CBRANCH** | `` | `(ram, 0x5b8fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x5b8fe7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b8340, 8), (const, 0x32, 4), (unique, 0x100000ee...` | Direct function call |
| 184 | `0x5b8fe7` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b8fe7` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b8fe7` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b8fe7` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b8fe7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b8fe7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5b8fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b8fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b8fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b8fe7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b8fe7` | **COPY** | `(unique, 0x100000ee, 4)` | `(const, 0x869a9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5b8fec` | **BRANCH** | `` | `(ram, 0x5b8ff0, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x5b8fee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x5b8ff0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 198 | `0x5b8ff0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5b8ff0` | **MULTIEQUAL** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (ram, 0xb4e688, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5b8ff0` | **MULTIEQUAL** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (ram, 0xb4e68c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5b8ff0` | **MULTIEQUAL** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (ram, 0xb4e690, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5b8ff0` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5b8ff0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5b8ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5b8ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5b8ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x5b8ffd` | **CALL** | `` | `(ram, 0x5d5bc0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 208 | `0x5b8ffd` | **INDIRECT** | `(ram, 0xb4e680, 4)` | `(register, 0x0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b8ffd` | **INDIRECT** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b8ffd` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b8ffd` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b8ffd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b8ffd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b8ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b8ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b8ffd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x5b9006` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x5b9010` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 219 | `0x5b9010` | **COPY** | `(ram, 0xb4e680, 4)` | `(ram, 0xb4e680, 4)` | Direct copy/assignment of a value |
| 220 | `0x5b9010` | **COPY** | `(ram, 0xb4e688, 4)` | `(ram, 0xb4e688, 4)` | Direct copy/assignment of a value |
| 221 | `0x5b9010` | **COPY** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4)` | Direct copy/assignment of a value |
| 222 | `0x5b9010` | **COPY** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4)` | Direct copy/assignment of a value |
| 223 | `0x5b9010` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 224 | `0x5b9010` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |