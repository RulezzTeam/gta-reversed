_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005be670`

> **Function:** `FUN_005be670` | **Entry:** `0x5be670` | **Total ops:** 1741

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00743d10` | `0x743d10` | — | [method.md](../FUN_00743d10_0x743d10/method.md) | No |
| `FUN_005bcf30` | `0x5bcf30` | — | [method.md](../FUN_005bcf30_0x5bcf30/method.md) | No |
| `FUN_0061db30` | `0x61db30` | — | [method.md](../FUN_0061db30_0x61db30/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_004d3a20` | `0x4d3a20` | — | [method.md](../FUN_004d3a20_0x4d3a20/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2[2] | undefined2[2 | — |
| int | int | — |
| FILE * | FILE | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| char | char | — |
| undefined1[36] | undefined1[36 | — |
| undefined1[32] | undefined1[32 | — |
| char[32] | char[32 | — |
| byte[32] | byte[32 | — |
| float10 | float10 | — |
| bool | bool | — |
| undefined2 | undefined2 | — |
| undefined1[4] | undefined1[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5be68a` | **CALL** | `(unique, 0x10000892, 4)` | `(ram, 0x538900, 8), (unique, 0x10000443, 4)` | Direct function call |
| 1 | `0x5be68a` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5be68a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5be68a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5be68a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5be68a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5be68a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5be68a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5be68a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5be68a` | **COPY** | `(unique, 0x10000443, 4)` | `(const, 0x86aa28, 4)` | Direct copy/assignment of a value |
| 40 | `0x5be68a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000892, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5be699` | **CALL** | `(unique, 0x10000896, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 42 | `0x5be699` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5be699` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5be699` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5be699` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5be699` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5be699` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5be699` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000088a, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5be699` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5be699` | **COPY** | `(unique, 0x1000088a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x5be699` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000896, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5be6a1` | **INT_NOTEQUAL** | `(unique, 0x100007c7, 1)` | `(unique, 0x100007cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x5be6a3` | **CBRANCH** | `` | `(ram, 0x5bec65, 1), (unique, 0x100007c7, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007c8, 4)` | `(register, 0x0, 4), (unique, 0x10000856, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007cc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007d0, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007d4, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007d8, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007dc, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007e0, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007e4, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007e8, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007ec, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007f0, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007f4, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007f8, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x100007fc, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000800, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000804, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000808, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000080c, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000810, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000814, 2)` | `(stack, 0xffffffffffffff28, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000816, 2)` | `(stack, 0xffffffffffffff2c, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000818, 2)` | `(stack, 0xffffffffffffff30, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000081a, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000081e, 2)` | `(stack, 0xffffffffffffff38, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000820, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000821, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000823, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000827, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000082b, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000082f, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000833, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000837, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000083b, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000083f, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000843, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000847, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000849, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000084d, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000084e, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x1000084f, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5be6a3` | **MULTIEQUAL** | `(unique, 0x10000850, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x5be6b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007cc, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x5be6b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x5be6b4` | **CBRANCH** | `` | `(ram, 0x5bec50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5be6ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x5be6bd` | **CBRANCH** | `` | `(ram, 0x5bec50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5be6c3` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5be6cb` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5be6d3` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5be6db` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5be6e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007cc, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x5be6e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x5be6e8` | **CBRANCH** | `` | `(ram, 0x5be857, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x5be6f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x5be6fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x5be700` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x5be708` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x5be70d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x5be712` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x5be717` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x5be71c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x5be721` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x5be729` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x5be731` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x5be73f` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x100007cc, 4), (unique, 0x1...` | Direct function call |
| 150 | `0x5be73f` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(unique, 0x100007d0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5be73f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100007d4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5be73f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100007d8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5be73f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100007dc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5be73f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100007e0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5be73f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100007e4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5be73f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100007e8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100007ec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100007f0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100007f4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100007f8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100007fc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000800, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000804, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000808, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000080c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000810, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(unique, 0x10000814, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(unique, 0x10000816, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(unique, 0x10000818, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000081a, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(unique, 0x1000081e, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(unique, 0x10000820, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(unique, 0x10000821, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000823, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000827, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000082b, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000082f, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000833, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000837, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000083b, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000083f, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000843, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(unique, 0x10000847, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000849, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5be73f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5be73f` | **COPY** | `(unique, 0x1000043f, 4)` | `(const, 0x86aa04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x5be744` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x5be74c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743d10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 192 | `0x5be74c` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5be74c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5be74c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5be74c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5be74c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5be74c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5be74c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5be74c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x5be753` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x5be75d` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x70, 4)` | Integer multiplication |
| | | | | | |
| 233 | `0x5be760` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5bcf30, 8), (unique, 0x7f00, 4)` | Direct function call |
| 234 | `0x5be760` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5be760` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5be760` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5be760` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5be760` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5be760` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5be760` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5be760` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x5be76d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 274 | `0x5be76d` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5be76d` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0xc8aabc, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x5be76d` | **INT_MULT** | `(unique, 0x1000055f, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 277 | `0x5be76d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000473, 4), (unique, 0x1000055f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x5be777` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 279 | `0x5be777` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5be777` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0xc8aab8, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x5be777` | **INT_MULT** | `(unique, 0x10000567, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 282 | `0x5be777` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000567, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x5be781` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 284 | `0x5be781` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5be781` | **PTRSUB** | `(unique, 0x1000048b, 4)` | `(const, 0x0, 4), (const, 0xc8aac8, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x5be781` | **INT_MULT** | `(unique, 0x1000056f, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 287 | `0x5be781` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048b, 4), (unique, 0x1000056f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x5be787` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 289 | `0x5be787` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5be787` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(const, 0x0, 4), (const, 0xc8aac0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x5be787` | **INT_MULT** | `(unique, 0x10000577, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 292 | `0x5be787` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047b, 4), (unique, 0x10000577, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x5be791` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 294 | `0x5be791` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5be791` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0xc8aac4, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x5be791` | **INT_MULT** | `(unique, 0x1000057f, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 297 | `0x5be791` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000483, 4), (unique, 0x1000057f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x5be7a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 299 | `0x5be7a9` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5be7a9` | **PTRSUB** | `(unique, 0x10000493, 4)` | `(const, 0x0, 4), (const, 0xc8aacc, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x5be7a9` | **INT_MULT** | `(unique, 0x10000587, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 302 | `0x5be7a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000587, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x5be7af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000527, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 304 | `0x5be7af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 305 | `0x5be7af` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5be7af` | **PTRSUB** | `(unique, 0x10000527, 4)` | `(const, 0x0, 4), (const, 0xc8ab27, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x5be7b5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61db30, 8)` | Direct function call |
| 308 | `0x5be7b5` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5be7b5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5be7b5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5be7b5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5be7b5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5be7b5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5be7b5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5be7b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x5be7bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000523, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 348 | `0x5be7bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 349 | `0x5be7bc` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5be7bc` | **PTRSUB** | `(unique, 0x10000523, 4)` | `(const, 0x0, 4), (const, 0xc8ab26, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x5be7c6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x5be7d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 353 | `0x5be7d3` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5be7d3` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(const, 0x0, 4), (const, 0xc8aad0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x5be7d3` | **INT_MULT** | `(unique, 0x10000593, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 356 | `0x5be7d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000049b, 4), (unique, 0x10000593, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x5be7d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100008d2, 4), (unique, 0x1...` | Direct function call |
| 358 | `0x5be7d9` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5be7d9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5be7d9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5be7d9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5be7d9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5be7d9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5be7d9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5be7d9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5be7d9` | **COPY** | `(unique, 0x10000427, 4)` | `(const, 0x85bbdc, 4)` | Direct copy/assignment of a value |
| 398 | `0x5be7d9` | **CAST** | `(unique, 0x100008d2, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x5be7e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 400 | `0x5be7e3` | **CBRANCH** | `` | `(ram, 0x5bec3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5be7e3` | **COPY** | `(unique, 0x1000085a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x5be7ee` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x5be7f2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 404 | `0x5be7f2` | **CBRANCH** | `` | `(ram, 0x5bec3e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x5be7f2` | **COPY** | `(unique, 0x1000085e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x5be7f8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5be7f8` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x5be7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x5be7f9` | **CALL** | `(unique, 0x100008d6, 4)` | `(ram, 0x4d3a20, 8)` | Direct function call |
| 447 | `0x5be7f9` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5be7f9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5be7f9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5be7f9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5be7f9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5be7f9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5be7f9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5be7f9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5be7f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x5be803` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x5be810` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 489 | `0x5be810` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5be810` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x5be814` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 492 | `0x5be814` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 493 | `0x5be814` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 494 | `0x5be816` | **CBRANCH** | `` | `(ram, 0x5be834, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x5be818` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x5be81a` | **CBRANCH** | `` | `(ram, 0x5be830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x5be81c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 498 | `0x5be81c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 499 | `0x5be821` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x5be821` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x5be821` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 502 | `0x5be821` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 503 | `0x5be824` | **CBRANCH** | `` | `(ram, 0x5be834, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x5be826` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x5be829` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x5be82c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x5be82e` | **CBRANCH** | `` | `(ram, 0x5be810, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x5be830` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x5be832` | **BRANCH** | `` | `(ram, 0x5be839, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x5be834` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 511 | `0x5be834` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 512 | `0x5be834` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x5be836` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 514 | `0x5be836` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 515 | `0x5be836` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 516 | `0x5be839` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 517 | `0x5be839` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x5be83b` | **CBRANCH** | `` | `(ram, 0x5be84c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x5be842` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 520 | `0x5be845` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 521 | `0x5be845` | **CBRANCH** | `` | `(ram, 0x5be7f8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x5be84c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 523 | `0x5be84c` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5be84c` | **PTRSUB** | `(unique, 0x100004a3, 4)` | `(const, 0x0, 4), (const, 0xc8aad4, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x5be84c` | **INT_MULT** | `(unique, 0x1000059f, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 526 | `0x5be84c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4), (unique, 0x1000059f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x5be852` | **BRANCH** | `` | `(ram, 0x5bec3e, 1)` | Unconditional jump to target address |
| 528 | `0x5be852` | **COPY** | `(unique, 0x10000862, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x5be857` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x24, 1)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x5be85a` | **CBRANCH** | `` | `(ram, 0x5bec76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x5be865` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x5be86a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 533 | `0x5be86f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 534 | `0x5be874` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 535 | `0x5be879` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 536 | `0x5be881` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x5be889` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x5be891` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x5be899` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x5be8a1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 541 | `0x5be8a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 542 | `0x5be8ae` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 543 | `0x5be8b6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x5be8be` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 545 | `0x5be8c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 546 | `0x5be8cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 547 | `0x5be8d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 548 | `0x5be8d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 549 | `0x5be8da` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 550 | `0x5be8e2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 551 | `0x5be8ea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x5be8f2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x5be8fa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x5be902` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 555 | `0x5be907` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x5be90c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x5be911` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 558 | `0x5be919` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 559 | `0x5be921` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 560 | `0x5be92f` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x5be93a` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x5be945` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x5be950` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x5be95b` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x100007cc, 4), (unique, 0x1...` | Direct function call |
| 565 | `0x5be95b` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(unique, 0x100007d0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5be95b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100007d4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5be95b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100007d8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5be95b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100007dc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5be95b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100007e0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5be95b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100007e4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5be95b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100007e8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100007ec, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100007f0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100007f4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100007f8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100007fc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000810, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(unique, 0x10000814, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(unique, 0x10000816, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(unique, 0x10000818, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000081a, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(unique, 0x1000081e, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(unique, 0x10000820, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(unique, 0x10000821, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000823, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000827, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000082b, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000082f, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000833, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000837, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000083b, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000083f, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000843, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(unique, 0x10000847, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000849, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5be95b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5be95b` | **COPY** | `(unique, 0x1000043b, 4)` | `(const, 0x86a9a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x5be960` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 606 | `0x5be968` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743d10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 607 | `0x5be968` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5be968` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5be968` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5be968` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5be968` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5be968` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5be968` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5be968` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 646 | `0x5be97c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 647 | `0x5be97c` | **CBRANCH** | `` | `(ram, 0x5be9b5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 648 | `0x5be97c` | **COPY** | `(unique, 0x1000088e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x5be981` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x20, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 650 | `0x5be981` | **CBRANCH** | `` | `(ram, 0x5be9b5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x5be987` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff04, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 652 | `0x5be989` | **CBRANCH** | `` | `(ram, 0x5be994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x5be98b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| | | | | | |
| 654 | `0x5be992` | **BRANCH** | `` | `(ram, 0x5be9c2, 1)` | Unconditional jump to target address |
| 655 | `0x5be992` | **COPY** | `(unique, 0x1000086a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x5be994` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 657 | `0x5be997` | **CBRANCH** | `` | `(ram, 0x5be9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x5be999` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x5be99c` | **CBRANCH** | `` | `(ram, 0x5be9a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x5be99e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 661 | `0x5be9a5` | **BRANCH** | `` | `(ram, 0x5be9c2, 1)` | Unconditional jump to target address |
| 662 | `0x5be9a5` | **COPY** | `(unique, 0x1000086e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x5be9a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 664 | `0x5be9aa` | **CBRANCH** | `` | `(ram, 0x5be9c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 665 | `0x5be9aa` | **COPY** | `(unique, 0x10000872, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x5be9ac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| | | | | | |
| 667 | `0x5be9b3` | **BRANCH** | `` | `(ram, 0x5be9c2, 1)` | Unconditional jump to target address |
| 668 | `0x5be9b3` | **COPY** | `(unique, 0x10000876, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x5be9ba` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x5be9c2` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffef0, 2)` | Sign-extend integer to a larger bit-width |
| 671 | `0x5be9c2` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 672 | `0x5be9c2` | **MULTIEQUAL** | `(unique, 0x10000882, 4)` | `(unique, 0x1000086a, 4), (unique, 0x1000086e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5be9c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5be9c2` | **COPY** | `(unique, 0x10000852, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 675 | `0x5be9c2` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000882, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x5be9d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5bcf30, 8)` | Direct function call |
| 677 | `0x5be9d2` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5be9d2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5be9d2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5be9d2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5be9d2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5be9d2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5be9d2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000886, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5be9d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5be9d2` | **COPY** | `(unique, 0x10000886, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x5be9db` | **INT2FLOAT** | `(unique, 0x10000256, 4)` | `(stack, 0xffffffffffffff24, 4)` | P-code operation |
| | | | | | |
| 718 | `0x5be9e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 719 | `0x5be9e3` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5be9e3` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0xc8aab8, 4)` | Pointer subtraction or struct field offset access |
| 721 | `0x5be9e3` | **INT_MULT** | `(unique, 0x1000061f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 722 | `0x5be9e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4), (unique, 0x1000061f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x5be9ed` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0x10000256, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 724 | `0x5be9f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 725 | `0x5be9f3` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5be9f3` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0xc8aabc, 4)` | Pointer subtraction or struct field offset access |
| 727 | `0x5be9f3` | **INT_MULT** | `(unique, 0x10000627, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 728 | `0x5be9f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4), (unique, 0x10000627, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 729 | `0x5be9fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 730 | `0x5be9fd` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5be9fd` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(const, 0x0, 4), (const, 0xc8aac0, 4)` | Pointer subtraction or struct field offset access |
| 732 | `0x5be9fd` | **INT_MULT** | `(unique, 0x1000062f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 733 | `0x5be9fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4), (unique, 0x1000062f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 734 | `0x5bea03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 735 | `0x5bea03` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5bea03` | **PTRSUB** | `(unique, 0x100004d3, 4)` | `(const, 0x0, 4), (const, 0xc8aaf8, 4)` | Pointer subtraction or struct field offset access |
| 737 | `0x5bea03` | **INT_MULT** | `(unique, 0x10000637, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 738 | `0x5bea03` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004d3, 4), (unique, 0x10000637, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x5bea0d` | **INT2FLOAT** | `(unique, 0x10000262, 4)` | `(stack, 0xffffffffffffff60, 4)` | P-code operation |
| | | | | | |
| 740 | `0x5bea14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 741 | `0x5bea14` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5bea14` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(const, 0x0, 4), (const, 0xc8aac4, 4)` | Pointer subtraction or struct field offset access |
| 743 | `0x5bea14` | **INT_MULT** | `(unique, 0x1000063f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 744 | `0x5bea14` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000487, 4), (unique, 0x1000063f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x5bea22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 746 | `0x5bea22` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5bea22` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(const, 0x0, 4), (const, 0xc8aac8, 4)` | Pointer subtraction or struct field offset access |
| 748 | `0x5bea22` | **INT_MULT** | `(unique, 0x10000647, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 749 | `0x5bea22` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000048f, 4), (unique, 0x10000647, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x5bea28` | **FLOAT_MULT** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000262, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 751 | `0x5bea33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 752 | `0x5bea33` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5bea33` | **PTRSUB** | `(unique, 0x10000497, 4)` | `(const, 0x0, 4), (const, 0xc8aacc, 4)` | Pointer subtraction or struct field offset access |
| 754 | `0x5bea33` | **INT_MULT** | `(unique, 0x1000064f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 755 | `0x5bea33` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000497, 4), (unique, 0x1000064f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 756 | `0x5bea39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 757 | `0x5bea39` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5bea39` | **PTRSUB** | `(unique, 0x100004af, 4)` | `(const, 0x0, 4), (const, 0xc8aad8, 4)` | Pointer subtraction or struct field offset access |
| 759 | `0x5bea39` | **INT_MULT** | `(unique, 0x10000657, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer multiplication |
| 760 | `0x5bea39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004af, 4), (unique, 0x10000657, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 761 | `0x5bea40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 762 | `0x5bea40` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5bea40` | **PTRSUB** | `(unique, 0x100004df, 4)` | `(const, 0x0, 4), (const, 0xc8aafc, 4)` | Pointer subtraction or struct field offset access |
| 764 | `0x5bea40` | **INT_MULT** | `(unique, 0x1000065f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 765 | `0x5bea40` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004df, 4), (unique, 0x1000065f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 766 | `0x5bea4a` | **INT2FLOAT** | `(unique, 0x1000026e, 4)` | `(stack, 0xffffffffffffff44, 4)` | P-code operation |
| | | | | | |
| 767 | `0x5bea4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 768 | `0x5bea4e` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5bea4e` | **PTRSUB** | `(unique, 0x100004b3, 4)` | `(const, 0x0, 4), (const, 0xc8aada, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x5bea4e` | **INT_MULT** | `(unique, 0x10000667, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer multiplication |
| 771 | `0x5bea4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b3, 4), (unique, 0x10000667, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 772 | `0x5bea59` | **PTRSUB** | `(unique, 0x100004b7, 4)` | `(const, 0x0, 4), (const, 0xc8aadc, 4)` | Pointer subtraction or struct field offset access |
| 773 | `0x5bea59` | **INT_MULT** | `(unique, 0x1000066f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 774 | `0x5bea59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b7, 4), (unique, 0x1000066f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x5bea5f` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0x1000026e, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 776 | `0x5bea65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 777 | `0x5bea65` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 778 | `0x5bea6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 779 | `0x5bea6b` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5bea6b` | **PTRSUB** | `(unique, 0x100004bb, 4)` | `(const, 0x0, 4), (const, 0xc8aae0, 4)` | Pointer subtraction or struct field offset access |
| 781 | `0x5bea6b` | **INT_MULT** | `(unique, 0x10000677, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 782 | `0x5bea6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4), (unique, 0x10000677, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 783 | `0x5bea6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 784 | `0x5bea6e` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5bea6e` | **PTRSUB** | `(unique, 0x100004eb, 4)` | `(const, 0x0, 4), (const, 0xc8ab00, 4)` | Pointer subtraction or struct field offset access |
| 786 | `0x5bea6e` | **INT_MULT** | `(unique, 0x1000067f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 787 | `0x5bea6e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004eb, 4), (unique, 0x1000067f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x5bea7b` | **INT2FLOAT** | `(unique, 0x1000027a, 4)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| | | | | | |
| 789 | `0x5bea82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 790 | `0x5bea82` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5bea82` | **PTRSUB** | `(unique, 0x100004bf, 4)` | `(const, 0x0, 4), (const, 0xc8aae4, 4)` | Pointer subtraction or struct field offset access |
| 792 | `0x5bea82` | **INT_MULT** | `(unique, 0x10000687, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 793 | `0x5bea82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004bf, 4), (unique, 0x10000687, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 794 | `0x5bea90` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(unique, 0x1000027a, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |

---

[Next part →](pcode_2.md)