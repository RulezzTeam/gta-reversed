_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005b6f30`

> **Function:** `FUN_005b6f30` | **Entry:** `0x5b6f30` | **Total ops:** 956

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004c6770` | `0x4c6770` | — | [method.md](../FUN_004c6770_0x4c6770/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004c4b40` | `0x4c4b40` | — | [method.md](../FUN_004c4b40_0x4c4b40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_006f4fd0` | `0x6f4fd0` | — | [method.md](../FUN_006f4fd0_0x6f4fd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1[4] | undefined1[4 | — |
| char | char | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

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
| 0 | `0x5b6f41` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b6f45` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b6f49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100002ec, 4)` | Direct function call |
| 3 | `0x5b6f49` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b6f49` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b6f49` | **COPY** | `(unique, 0x100002ec, 4)` | `(const, 0x86982c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b6f53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5b6f55` | **CBRANCH** | `` | `(ram, 0x5b6f66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5b6f5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x100002f0, 4)` | Direct function call |
| 17 | `0x5b6f5c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b6f5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b6f5c` | **COPY** | `(unique, 0x100002f0, 4)` | `(const, 0x86982c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5b6f66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b6f66` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5b6f66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5b6f66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x5b6f6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x5b6f70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5b6f75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x5b6f7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x5b6f7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x5b6f84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x5b6f89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x5b6f8e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x5b6f96` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(register, 0x10, 4), (const, 0xffffff9d, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b6f96` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000318, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5b6f9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5b6fa0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5b6fa5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x5b6fb4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5b6fbc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5b6fc7` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x100002e8,...` | Direct function call |
| 56 | `0x5b6fc7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b6fc7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b6fc7` | **COPY** | `(unique, 0x100002e8, 4)` | `(const, 0x8697fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5b6fd1` | **CALL** | `(unique, 0x100005a2, 4)` | `(ram, 0x4c6770, 8), (stack, 0xffffffffffffff6c, 4)` | Direct function call |
| 68 | `0x5b6fd1` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b6fd1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b6fd1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5b6fd6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x5b6fe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7f00, 4)` | Direct function call |
| 81 | `0x5b6fe3` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b6fe3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5b6fe8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 92 | `0x5b6fe8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b6fe8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5b6fee` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x5b6ff8` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x7f00, 4)` | Direct function call |
| 96 | `0x5b6ff8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b6ff8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5b6ffd` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(unique, 0x100005a6, 4), (const, 0xa, 4)` | Integer addition |
| 107 | `0x5b6ffd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5b6ffd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 109 | `0x5b6ffd` | **CAST** | `(unique, 0x100005a6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 110 | `0x5b6ffd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5b7007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5b7007` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x5b700a` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 114 | `0x5b700a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 115 | `0x5b700a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 116 | `0x5b700a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5b700e` | **CBRANCH** | `` | `(ram, 0x5b7014, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5b7010` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5b7012` | **BRANCH** | `` | `(ram, 0x5b701c, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x5b7014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x5b7019` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 122 | `0x5b7019` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 123 | `0x5b701c` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 124 | `0x5b701c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 2)` | Store value to memory address |
| 125 | `0x5b701c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5b701c` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0x5b701c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b701c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5b7020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x5b7023` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x5b702a` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 132 | `0x5b702a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5b702a` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x5b702a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b702a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b702a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5b7031` | **INT_NOTEQUAL** | `(unique, 0x1000040c, 1)` | `(unique, 0x10000411, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x5b7033` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x5b7037` | **CBRANCH** | `` | `(ram, 0x5b7051, 1), (unique, 0x1000040c, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5b7037` | **MULTIEQUAL** | `(unique, 0x1000040d, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5b7037` | **MULTIEQUAL** | `(unique, 0x10000411, 1)` | `(stack, 0xffffffffffffff9c, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x5b7040` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x5b7040` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x5b7043` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000040d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x5b7044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x5b7047` | **CBRANCH** | `` | `(ram, 0x5b704c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x5b7049` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x20, 1)` | Store value to memory address |
| | | | | | |
| 156 | `0x5b704c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x5b7053` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x5b7058` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x100005ba, 4), (const, 0x32, 4)` | Integer addition |
| 159 | `0x5b7058` | **CAST** | `(unique, 0x100005ba, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 160 | `0x5b7058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5b705c` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6600, 4), (unique, 0x7600,...` | Direct function call |
| 162 | `0x5b705c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b705c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b705c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b705c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b705c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b705c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b705c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b705c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b705c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x5b7065` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(unique, 0x100005c2, 4), (const, 0x4e, 4)` | Integer addition |
| 172 | `0x5b7065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 173 | `0x5b7065` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b7065` | **CAST** | `(unique, 0x100005c2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 175 | `0x5b7065` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5b706f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 177 | `0x5b706f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b706f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x5b7072` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5b7077` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x5b707b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x5b7080` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 183 | `0x5b7080` | **COPY** | `(unique, 0x100004d2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 184 | `0x5b7080` | **COPY** | `(unique, 0x1000059a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x5b7082` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x5b7082` | **CBRANCH** | `` | `(ram, 0x5b7084, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5b7082` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 188 | `0x5b7082` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5b7082` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5b7082` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 191 | `0x5b7082` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 192 | `0x5b7082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 193 | `0x5b7082` | **CBRANCH** | `` | `(ram, 0x5b7082, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5b7082` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5b7082` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004d2, 4), (unique, 0x100004d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5b7082` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000059a, 4), (unique, 0x1000059e, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5b7082` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5b7082` | **COPY** | `(unique, 0x100004d6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 199 | `0x5b7082` | **COPY** | `(unique, 0x1000059e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x5b7084` | **CBRANCH** | `` | `(ram, 0x5b709b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5b7084` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5b7084` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 203 | `0x5b7093` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 204 | `0x5b7093` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b7093` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x5b7096` | **BRANCH** | `` | `(ram, 0x5b7263, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x5b709b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5b70a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x5b70a4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x5b70a9` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 211 | `0x5b70a9` | **COPY** | `(unique, 0x100004ca, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 212 | `0x5b70a9` | **COPY** | `(unique, 0x10000592, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x5b70ab` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x5b70ab` | **CBRANCH** | `` | `(ram, 0x5b70ad, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5b70ab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 216 | `0x5b70ab` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x5b70ab` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5b70ab` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 219 | `0x5b70ab` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 220 | `0x5b70ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 221 | `0x5b70ab` | **CBRANCH** | `` | `(ram, 0x5b70ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 222 | `0x5b70ab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5b70ab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004ca, 4), (unique, 0x100004ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5b70ab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000592, 4), (unique, 0x10000596, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5b70ab` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5b70ab` | **COPY** | `(unique, 0x100004ce, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 227 | `0x5b70ab` | **COPY** | `(unique, 0x10000596, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x5b70ad` | **CBRANCH** | `` | `(ram, 0x5b70c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 229 | `0x5b70ad` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x5b70bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 231 | `0x5b70bc` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5b70bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x5b70c3` | **BRANCH** | `` | `(ram, 0x5b7263, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x5b70c8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x5b70cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x5b70d1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5b70d6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 238 | `0x5b70d6` | **COPY** | `(unique, 0x100004ba, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 239 | `0x5b70d6` | **COPY** | `(unique, 0x10000582, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x5b70d8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x5b70d8` | **CBRANCH** | `` | `(ram, 0x5b70da, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 242 | `0x5b70d8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 243 | `0x5b70d8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x5b70d8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5b70d8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 246 | `0x5b70d8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 247 | `0x5b70d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 248 | `0x5b70d8` | **CBRANCH** | `` | `(ram, 0x5b70d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5b70d8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5b70d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004ba, 4), (unique, 0x100004be, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5b70d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000582, 4), (unique, 0x10000586, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5b70d8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5b70d8` | **COPY** | `(unique, 0x100004be, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 254 | `0x5b70d8` | **COPY** | `(unique, 0x10000586, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x5b70da` | **CBRANCH** | `` | `(ram, 0x5b70f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5b70da` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x5b70e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 258 | `0x5b70e9` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5b70e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x5b70f0` | **BRANCH** | `` | `(ram, 0x5b7263, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x5b70f5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x5b70fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x5b70fe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x5b7103` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 265 | `0x5b7103` | **COPY** | `(unique, 0x100004aa, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 266 | `0x5b7103` | **COPY** | `(unique, 0x10000572, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x5b7105` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 268 | `0x5b7105` | **CBRANCH** | `` | `(ram, 0x5b7107, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5b7105` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 270 | `0x5b7105` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5b7105` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5b7105` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 273 | `0x5b7105` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 274 | `0x5b7105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 275 | `0x5b7105` | **CBRANCH** | `` | `(ram, 0x5b7105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 276 | `0x5b7105` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5b7105` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004aa, 4), (unique, 0x100004ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5b7105` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000572, 4), (unique, 0x10000576, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5b7105` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5b7105` | **COPY** | `(unique, 0x100004ae, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 281 | `0x5b7105` | **COPY** | `(unique, 0x10000576, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x5b7107` | **CBRANCH** | `` | `(ram, 0x5b7122, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 283 | `0x5b7107` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x5b7116` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 285 | `0x5b7116` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5b7116` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x5b711d` | **BRANCH** | `` | `(ram, 0x5b7263, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x5b7122` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x5b7127` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x5b712b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x5b7130` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 292 | `0x5b7130` | **COPY** | `(unique, 0x1000049a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 293 | `0x5b7130` | **COPY** | `(unique, 0x10000562, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x5b7132` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x5b7132` | **CBRANCH** | `` | `(ram, 0x5b7134, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5b7132` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 297 | `0x5b7132` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 298 | `0x5b7132` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x5b7132` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 300 | `0x5b7132` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 301 | `0x5b7132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 302 | `0x5b7132` | **CBRANCH** | `` | `(ram, 0x5b7132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 303 | `0x5b7132` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5b7132` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000049a, 4), (unique, 0x1000049e, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5b7132` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000562, 4), (unique, 0x10000566, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5b7132` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5b7132` | **COPY** | `(unique, 0x1000049e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 308 | `0x5b7132` | **COPY** | `(unique, 0x10000566, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x5b7134` | **CBRANCH** | `` | `(ram, 0x5b714f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 310 | `0x5b7134` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x5b7143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 312 | `0x5b7143` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5b7143` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x5b714a` | **BRANCH** | `` | `(ram, 0x5b7263, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x5b714f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5b7154` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x5b7158` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x5b715d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 319 | `0x5b715d` | **COPY** | `(unique, 0x1000048a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 320 | `0x5b715d` | **COPY** | `(unique, 0x10000552, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x5b715f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 322 | `0x5b715f` | **CBRANCH** | `` | `(ram, 0x5b7161, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 323 | `0x5b715f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 324 | `0x5b715f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x5b715f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 326 | `0x5b715f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 327 | `0x5b715f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 328 | `0x5b715f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 329 | `0x5b715f` | **CBRANCH** | `` | `(ram, 0x5b715f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5b715f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5b715f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000048a, 4), (unique, 0x1000048e, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5b715f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000552, 4), (unique, 0x10000556, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5b715f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5b715f` | **COPY** | `(unique, 0x1000048e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 335 | `0x5b715f` | **COPY** | `(unique, 0x10000556, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x5b7161` | **CBRANCH** | `` | `(ram, 0x5b716f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5b7161` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x5b7163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 339 | `0x5b7163` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5b7163` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x5b716a` | **BRANCH** | `` | `(ram, 0x5b726d, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x5b716f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x5b7174` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x5b7178` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x5b717d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 346 | `0x5b717d` | **COPY** | `(unique, 0x1000047a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 347 | `0x5b717d` | **COPY** | `(unique, 0x10000542, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x5b717f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 349 | `0x5b717f` | **CBRANCH** | `` | `(ram, 0x5b7181, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 350 | `0x5b717f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 351 | `0x5b717f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 352 | `0x5b717f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 353 | `0x5b717f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 354 | `0x5b717f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 355 | `0x5b717f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 356 | `0x5b717f` | **CBRANCH** | `` | `(ram, 0x5b717f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 357 | `0x5b717f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5b717f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000047a, 4), (unique, 0x1000047e, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5b717f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000542, 4), (unique, 0x10000546, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5b717f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5b717f` | **COPY** | `(unique, 0x1000047e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 362 | `0x5b717f` | **COPY** | `(unique, 0x10000546, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x5b7181` | **CBRANCH** | `` | `(ram, 0x5b718f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 364 | `0x5b7181` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 365 | `0x5b7183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 366 | `0x5b7183` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b7183` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x5b718a` | **BRANCH** | `` | `(ram, 0x5b726d, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x5b718f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x5b7194` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x5b7198` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x5b719d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 373 | `0x5b719d` | **COPY** | `(unique, 0x1000046a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 374 | `0x5b719d` | **COPY** | `(unique, 0x10000532, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x5b719f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 376 | `0x5b719f` | **CBRANCH** | `` | `(ram, 0x5b71a1, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 377 | `0x5b719f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 378 | `0x5b719f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x5b719f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 380 | `0x5b719f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 381 | `0x5b719f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 382 | `0x5b719f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 383 | `0x5b719f` | **CBRANCH** | `` | `(ram, 0x5b719f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 384 | `0x5b719f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5b719f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000046a, 4), (unique, 0x1000046e, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5b719f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000532, 4), (unique, 0x10000536, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5b719f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5b719f` | **COPY** | `(unique, 0x1000046e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 389 | `0x5b719f` | **COPY** | `(unique, 0x10000536, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x5b71a1` | **CBRANCH** | `` | `(ram, 0x5b71af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 391 | `0x5b71a1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x5b71a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 393 | `0x5b71a3` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5b71a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x5b71aa` | **BRANCH** | `` | `(ram, 0x5b726d, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x5b71af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x5b71b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x5b71b8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x5b71bd` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 400 | `0x5b71bd` | **COPY** | `(unique, 0x1000045a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 401 | `0x5b71bd` | **COPY** | `(unique, 0x10000522, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x5b71bf` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x5b71bf` | **CBRANCH** | `` | `(ram, 0x5b71c1, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 404 | `0x5b71bf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 405 | `0x5b71bf` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x5b71bf` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x5b71bf` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 408 | `0x5b71bf` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 409 | `0x5b71bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 410 | `0x5b71bf` | **CBRANCH** | `` | `(ram, 0x5b71bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 411 | `0x5b71bf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5b71bf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000045e, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5b71bf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000522, 4), (unique, 0x10000526, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5b71bf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5b71bf` | **COPY** | `(unique, 0x1000045e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 416 | `0x5b71bf` | **COPY** | `(unique, 0x10000526, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x5b71c1` | **CBRANCH** | `` | `(ram, 0x5b71e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 418 | `0x5b71c1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x5b71cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ca, 4), (stack, 0xfff...` | Store value to memory address |
| 420 | `0x5b71cd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5b71cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 422 | `0x5b71cd` | **CAST** | `(unique, 0x100005ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x5b71d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 424 | `0x5b71d1` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5b71d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x5b71d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 427 | `0x5b71d4` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5b71d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x5b71d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 430 | `0x5b71d7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b71d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x5b71de` | **BRANCH** | `` | `(ram, 0x5b726d, 1)` | Unconditional jump to target address |
| | | | | | |
| 433 | `0x5b71e3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x5b71e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x5b71ec` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x5b71f1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 437 | `0x5b71f1` | **COPY** | `(unique, 0x1000044a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 438 | `0x5b71f1` | **COPY** | `(unique, 0x10000512, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x5b71f3` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 440 | `0x5b71f3` | **CBRANCH** | `` | `(ram, 0x5b71f5, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 441 | `0x5b71f3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 442 | `0x5b71f3` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 443 | `0x5b71f3` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 444 | `0x5b71f3` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 445 | `0x5b71f3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 446 | `0x5b71f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 447 | `0x5b71f3` | **CBRANCH** | `` | `(ram, 0x5b71f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 448 | `0x5b71f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5b71f3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000044a, 4), (unique, 0x1000044e, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5b71f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000512, 4), (unique, 0x10000516, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5b71f3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5b71f3` | **COPY** | `(unique, 0x1000044e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 453 | `0x5b71f3` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x5b71f5` | **CBRANCH** | `` | `(ram, 0x5b720f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 455 | `0x5b71f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x5b71ff` | **INT2FLOAT** | `(unique, 0x10000209, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 457 | `0x5b7203` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 4)` | Store value to memory address |
| 458 | `0x5b7203` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5b7203` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x5b720a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 461 | `0x5b720a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5b720a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 463 | `0x5b720a` | **CAST** | `(unique, 0x100005d2, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x5b720d` | **BRANCH** | `` | `(ram, 0x5b7267, 1)` | Unconditional jump to target address |
| | | | | | |
| 465 | `0x5b720f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x5b7214` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x5b7218` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x5b721d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 469 | `0x5b721d` | **COPY** | `(unique, 0x1000043a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 470 | `0x5b721d` | **COPY** | `(unique, 0x10000502, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x5b721f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 472 | `0x5b721f` | **CBRANCH** | `` | `(ram, 0x5b7221, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 473 | `0x5b721f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 474 | `0x5b721f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x5b721f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x5b721f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 477 | `0x5b721f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 478 | `0x5b721f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 479 | `0x5b721f` | **CBRANCH** | `` | `(ram, 0x5b721f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 480 | `0x5b721f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5b721f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000043a, 4), (unique, 0x1000043e, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5b721f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000502, 4), (unique, 0x10000506, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5b721f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5b721f` | **COPY** | `(unique, 0x1000043e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 485 | `0x5b721f` | **COPY** | `(unique, 0x10000506, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x5b7221` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 487 | `0x5b7221` | **CBRANCH** | `` | `(ram, 0x5b723b, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x5b7221` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 489 | `0x5b722b` | **INT2FLOAT** | `(unique, 0x1000021a, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 490 | `0x5b722f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 4)` | Store value to memory address |
| 491 | `0x5b722f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5b722f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x5b7236` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 494 | `0x5b7236` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5b7236` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 496 | `0x5b7236` | **CAST** | `(unique, 0x100005ce, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x5b7239` | **BRANCH** | `` | `(ram, 0x5b7267, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x5b723b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8697a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x5b7240` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 500 | `0x5b7244` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x5b7249` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 502 | `0x5b7249` | **COPY** | `(unique, 0x1000042a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 503 | `0x5b7249` | **COPY** | `(unique, 0x100004f2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x5b724b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 505 | `0x5b724b` | **CBRANCH** | `` | `(ram, 0x5b724d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 506 | `0x5b724b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 507 | `0x5b724b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 508 | `0x5b724b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 509 | `0x5b724b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 510 | `0x5b724b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 511 | `0x5b724b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 512 | `0x5b724b` | **CBRANCH** | `` | `(ram, 0x5b724b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 513 | `0x5b724b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x5b724b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000042a, 4), (unique, 0x1000042e, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5b724b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004f2, 4), (unique, 0x100004f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5b724b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5b724b` | **COPY** | `(unique, 0x1000042e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 518 | `0x5b724b` | **COPY** | `(unique, 0x100004f6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x5b724d` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 520 | `0x5b724d` | **CBRANCH** | `` | `(ram, 0x5b726d, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 521 | `0x5b724d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 522 | `0x5b725c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 4)` | Store value to memory address |
| 523 | `0x5b725c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5b725c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x5b7263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d6, 4), (stack, 0xfff...` | Store value to memory address |
| 526 | `0x5b7263` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5b7263` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x5b7263` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x5b7263` | **CAST** | `(unique, 0x100005d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x5b7267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 531 | `0x5b7267` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b7267` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5b7267` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x5b726a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 535 | `0x5b726a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b726a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x5b726d` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5b726d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x5b7277` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x6f4fd0, 8), (unique, 0x7600, 4)` | Direct function call |
| 540 | `0x5b7277` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5b7277` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5b7277` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5b7277` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5b7277` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x5b727c` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x100005da, 4), (const, 0x4a, 4)` | Integer addition |
| 546 | `0x5b727c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 547 | `0x5b727c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5b727c` | **CAST** | `(unique, 0x100005da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 549 | `0x5b727c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x5b7284` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x867160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x5b7289` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x5b728d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x5b7292` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x5b7294` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x100005e2, 4), (const, 0x4f, 4)` | Integer addition |
| 555 | `0x5b7294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 556 | `0x5b7294` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5b7294` | **COPY** | `(unique, 0x100004c2, 4)` | `(unique, 0x100005ea, 4)` | Direct copy/assignment of a value |
| 558 | `0x5b7294` | **COPY** | `(unique, 0x1000058a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 559 | `0x5b7294` | **CAST** | `(unique, 0x100005e2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 560 | `0x5b7294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| 561 | `0x5b7294` | **CAST** | `(unique, 0x100005ea, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x5b7297` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 563 | `0x5b7297` | **CBRANCH** | `` | `(ram, 0x5b7299, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 564 | `0x5b7297` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 565 | `0x5b7297` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 566 | `0x5b7297` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x5b7297` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 568 | `0x5b7297` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 569 | `0x5b7297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 570 | `0x5b7297` | **CBRANCH** | `` | `(ram, 0x5b7297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 571 | `0x5b7297` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5b7297` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004c2, 4), (unique, 0x100004c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5b7297` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000058a, 4), (unique, 0x1000058e, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5b7297` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5b7297` | **COPY** | `(unique, 0x100004c6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 576 | `0x5b7297` | **COPY** | `(unique, 0x1000058e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x5b7299` | **CBRANCH** | `` | `(ram, 0x5b72b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 578 | `0x5b7299` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 579 | `0x5b729b` | **INT_ADD** | `(unique, 0x10000682, 4)` | `(unique, 0x1000067e, 4), (const, 0x4d, 4)` | Integer addition |
| 580 | `0x5b729b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 581 | `0x5b729b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5b729b` | **CAST** | `(unique, 0x1000067e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 583 | `0x5b729b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x5b729e` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5b729e` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 586 | `0x5b72a5` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(unique, 0x10000686, 4), (const, 0x52, 4)` | Integer addition |
| 587 | `0x5b72a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 588 | `0x5b72a5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5b72a5` | **CAST** | `(unique, 0x10000686, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 590 | `0x5b72a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x5b72a9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x5b72b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 593 | `0x5b72b4` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x5b72b5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x869798, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x5b72ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x5b72be` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x5b72c3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 598 | `0x5b72c3` | **COPY** | `(unique, 0x100004b2, 4)` | `(unique, 0x100005ee, 4)` | Direct copy/assignment of a value |
| 599 | `0x5b72c3` | **COPY** | `(unique, 0x1000057a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 600 | `0x5b72c3` | **CAST** | `(unique, 0x100005ee, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x5b72c5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 602 | `0x5b72c5` | **CBRANCH** | `` | `(ram, 0x5b72c7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 603 | `0x5b72c5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 604 | `0x5b72c5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 605 | `0x5b72c5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 606 | `0x5b72c5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 607 | `0x5b72c5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 608 | `0x5b72c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 609 | `0x5b72c5` | **CBRANCH** | `` | `(ram, 0x5b72c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 610 | `0x5b72c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5b72c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004b2, 4), (unique, 0x100004b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5b72c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000057a, 4), (unique, 0x1000057e, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5b72c5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5b72c5` | **COPY** | `(unique, 0x100004b6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 615 | `0x5b72c5` | **COPY** | `(unique, 0x1000057e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x5b72c7` | **CBRANCH** | `` | `(ram, 0x5b72cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 617 | `0x5b72c7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 618 | `0x5b72c9` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(unique, 0x10000676, 4), (const, 0x4d, 4)` | Integer addition |
| 619 | `0x5b72c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 620 | `0x5b72c9` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5b72c9` | **CAST** | `(unique, 0x10000676, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 622 | `0x5b72c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x5b72cd` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 624 | `0x5b72cf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86978c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x5b72d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 626 | `0x5b72d8` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x5b72dd` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 628 | `0x5b72dd` | **COPY** | `(unique, 0x100004a2, 4)` | `(unique, 0x100005f2, 4)` | Direct copy/assignment of a value |
| 629 | `0x5b72dd` | **COPY** | `(unique, 0x1000056a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 630 | `0x5b72dd` | **CAST** | `(unique, 0x100005f2, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x5b72df` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 632 | `0x5b72df` | **CBRANCH** | `` | `(ram, 0x5b72e1, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 633 | `0x5b72df` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 634 | `0x5b72df` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 635 | `0x5b72df` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x5b72df` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 637 | `0x5b72df` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 638 | `0x5b72df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 639 | `0x5b72df` | **CBRANCH** | `` | `(ram, 0x5b72df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 640 | `0x5b72df` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5b72df` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004a2, 4), (unique, 0x100004a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5b72df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000056a, 4), (unique, 0x1000056e, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5b72df` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5b72df` | **COPY** | `(unique, 0x100004a6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 645 | `0x5b72df` | **COPY** | `(unique, 0x1000056e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x5b72e1` | **CBRANCH** | `` | `(ram, 0x5b72e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 647 | `0x5b72e1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 648 | `0x5b72e3` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(unique, 0x1000066e, 4), (const, 0x4d, 4)` | Integer addition |
| 649 | `0x5b72e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 650 | `0x5b72e3` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5b72e3` | **CAST** | `(unique, 0x1000066e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 652 | `0x5b72e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x5b72e7` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 654 | `0x5b72e9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x869780, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x5b72ee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 656 | `0x5b72f2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x5b72f7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 658 | `0x5b72f7` | **COPY** | `(unique, 0x10000492, 4)` | `(unique, 0x100005f6, 4)` | Direct copy/assignment of a value |
| 659 | `0x5b72f7` | **COPY** | `(unique, 0x1000055a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 660 | `0x5b72f7` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x5b72f9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 662 | `0x5b72f9` | **CBRANCH** | `` | `(ram, 0x5b72fb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 663 | `0x5b72f9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 664 | `0x5b72f9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 665 | `0x5b72f9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 666 | `0x5b72f9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 667 | `0x5b72f9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 668 | `0x5b72f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 669 | `0x5b72f9` | **CBRANCH** | `` | `(ram, 0x5b72f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 670 | `0x5b72f9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5b72f9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000492, 4), (unique, 0x10000496, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5b72f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000055a, 4), (unique, 0x1000055e, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5b72f9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5b72f9` | **COPY** | `(unique, 0x10000496, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 675 | `0x5b72f9` | **COPY** | `(unique, 0x1000055e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x5b72fb` | **CBRANCH** | `` | `(ram, 0x5b7303, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 677 | `0x5b72fb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 678 | `0x5b72fd` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000666, 4), (const, 0x4d, 4)` | Integer addition |
| 679 | `0x5b72fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 680 | `0x5b72fd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5b72fd` | **CAST** | `(unique, 0x10000666, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 682 | `0x5b72fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x5b7301` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 684 | `0x5b7303` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x869778, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x5b7308` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 686 | `0x5b730c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x5b7311` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 688 | `0x5b7311` | **COPY** | `(unique, 0x10000482, 4)` | `(unique, 0x100005fa, 4)` | Direct copy/assignment of a value |
| 689 | `0x5b7311` | **COPY** | `(unique, 0x1000054a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 690 | `0x5b7311` | **CAST** | `(unique, 0x100005fa, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x5b7313` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 692 | `0x5b7313` | **CBRANCH** | `` | `(ram, 0x5b7315, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 693 | `0x5b7313` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 694 | `0x5b7313` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 695 | `0x5b7313` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 696 | `0x5b7313` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 697 | `0x5b7313` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 698 | `0x5b7313` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 699 | `0x5b7313` | **CBRANCH** | `` | `(ram, 0x5b7313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 700 | `0x5b7313` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5b7313` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000486, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5b7313` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000054a, 4), (unique, 0x1000054e, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5b7313` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5b7313` | **COPY** | `(unique, 0x10000486, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 705 | `0x5b7313` | **COPY** | `(unique, 0x1000054e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x5b7315` | **CBRANCH** | `` | `(ram, 0x5b731d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 707 | `0x5b7315` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 708 | `0x5b7317` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(unique, 0x1000065e, 4), (const, 0x4d, 4)` | Integer addition |
| 709 | `0x5b7317` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 710 | `0x5b7317` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5b7317` | **CAST** | `(unique, 0x1000065e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 712 | `0x5b7317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x5b731b` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 714 | `0x5b731d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x869774, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x5b7322` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x5b7326` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x5b732b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 718 | `0x5b732b` | **COPY** | `(unique, 0x10000472, 4)` | `(unique, 0x100005fe, 4)` | Direct copy/assignment of a value |
| 719 | `0x5b732b` | **COPY** | `(unique, 0x1000053a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 720 | `0x5b732b` | **CAST** | `(unique, 0x100005fe, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x5b732d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 722 | `0x5b732d` | **CBRANCH** | `` | `(ram, 0x5b732f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 723 | `0x5b732d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 724 | `0x5b732d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 725 | `0x5b732d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 726 | `0x5b732d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 727 | `0x5b732d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 728 | `0x5b732d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 729 | `0x5b732d` | **CBRANCH** | `` | `(ram, 0x5b732d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 730 | `0x5b732d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x5b732d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000472, 4), (unique, 0x10000476, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x5b732d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000053a, 4), (unique, 0x1000053e, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x5b732d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x5b732d` | **COPY** | `(unique, 0x10000476, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 735 | `0x5b732d` | **COPY** | `(unique, 0x1000053e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_2.md)