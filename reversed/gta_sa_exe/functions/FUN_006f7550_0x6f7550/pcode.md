# P-code Listing: `FUN_006f7550`

> **Function:** `FUN_006f7550` | **Entry:** `0x6f7550` | **Total ops:** 472

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f6bd0` | `0x6f6bd0` | — | [method.md](../FUN_006f6bd0_0x6f6bd0/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006f6030` | `0x6f6030` | — | [method.md](../FUN_006f6030_0x6f6030/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_006f6cc0` | `0x6f6cc0` | — | [method.md](../FUN_006f6cc0_0x6f6cc0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00613a00` | `0x613a00` | — | [method.md](../FUN_00613a00_0x613a00/method.md) | No |
| `FUN_00600b50` | `0x600b50` | — | [method.md](../FUN_00600b50_0x600b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| float | float | — |
| void * | void | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7550` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f7552` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848b3b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6f755d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f755d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f755d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6f7570` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x6f7574` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6f7578` | **CBRANCH** | `` | `(ram, 0x6f75ad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f7578` | **COPY** | `(unique, 0x1000029f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6f757e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6f759e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f6bd0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 11 | `0x6f759e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000029b, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6f759e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f759e` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6f759e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6f759e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6f759e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6f759e` | **COPY** | `(unique, 0x1000029b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6f75ad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000029f, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6f75ad` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6f75ad` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6f75ad` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6f75ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6f75ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6f75ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x6f75b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 26 | `0x6f75b4` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f75b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d1, 4), (stack, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6f75be` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 29 | `0x6f75be` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x20, 4), (const, 0xa, 4)` | Integer multiplication |
| 30 | `0x6f75be` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 31 | `0x6f75be` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 32 | `0x6f75be` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x6f75be` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6f75ce` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x6f75d1` | **INT2FLOAT** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 36 | `0x6f75d5` | **PTRADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x100001c5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6f75d5` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0x8d44f8, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f75d5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6f75da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x6f75dc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6f75de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6f75e0` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000081, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x6f75ea` | **CBRANCH** | `` | `(ram, 0x6f7836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6f75fb` | **INT_AND** | `(register, 0xc, 1)` | `(stack, 0x28, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 45 | `0x6f75fe` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 46 | `0x6f7601` | **INT_LEFT** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 47 | `0x6f7604` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x6, 4)` | Left bit shift |
| | | | | | |
| 48 | `0x6f7610` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6f7614` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6f7614` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6f7614` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6f7614` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6f7614` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6f7614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000007d, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6f7614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6f7614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6f7614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6f7614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x6f7619` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x6ac, 4)` | Direct function call |
| 60 | `0x6f7619` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6f7619` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6f7619` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6f7619` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6f7619` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6f7619` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x6f7625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x6f7627` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x6f762b` | **CBRANCH** | `` | `(ram, 0x6f763d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6f762d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x6f7634` | **CALL** | `(unique, 0x100002af, 4)` | `(ram, 0x6f6030, 8), (unique, 0x17200, 4), (const, 0x4, 4)` | Direct function call |
| 71 | `0x6f7634` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f7634` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f7634` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f7634` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f7634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6f7634` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6f7634` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6f763b` | **BRANCH** | `` | `(ram, 0x6f763f, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x6f763d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x6f763f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6f763f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6f763f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6f763f` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6f763f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6f763f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x6f7645` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6f764d` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 88 | `0x6f764d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6f764d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6f764d` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f764d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6f764d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6f764d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6f7652` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002b3, 4), (const, 0x36, 4)` | Integer addition |
| 95 | `0x6f7652` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6f7652` | **CAST** | `(unique, 0x100002b3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 97 | `0x6f7652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6f7655` | **SUBPIECE** | `(stack, 0x20, 2)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x6f7661` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 100 | `0x6f7664` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 101 | `0x6f7667` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002bb, 4), (stack, 0x20, 2)` | Store value to memory address |
| 102 | `0x6f7667` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6f7667` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x168, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6f7667` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6f766e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002bf, 4)` | Load value from memory address |
| 106 | `0x6f766e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6f766e` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6f7674` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002c3, 4), (const, 0x36, 4)` | Integer addition |
| 109 | `0x6f7674` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 110 | `0x6f7674` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6f7674` | **CAST** | `(unique, 0x100002c3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 112 | `0x6f7674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6f7677` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002cb, 4)` | Load value from memory address |
| 114 | `0x6f7677` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6f7677` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6f767f` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 117 | `0x6f7684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cf, 4), (register, 0x...` | Store value to memory address |
| 118 | `0x6f7684` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6f7684` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6f7684` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6f7691` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x1000018f, 1), (register, 0xc, 1)` | Bitwise OR |
| 122 | `0x6f7691` | **INT_AND** | `(unique, 0x1000018f, 1)` | `(unique, 0x17000, 1), (const, 0x9f, 1)` | Bitwise AND |
| | | | | | |
| 123 | `0x6f7693` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 124 | `0x6f7695` | **SUBPIECE** | `(stack, 0x24, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 125 | `0x6f769c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 126 | `0x6f769c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6f769c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6f769c` | **CAST** | `(unique, 0x100002d3, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6f76a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x6f76ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d7, 4), (register, 0x...` | Store value to memory address |
| 131 | `0x6f76ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6f76ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6f76ab` | **CAST** | `(unique, 0x100002d7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6f76b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002db, 4), (stack, 0x24, 1)` | Store value to memory address |
| 135 | `0x6f76b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6f76b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x170, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6f76b1` | **CAST** | `(unique, 0x100002db, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6f76b7` | **CBRANCH** | `` | `(ram, 0x6f771d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6f76b9` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x1000019b, 1), (register, 0x4, 1)` | Bitwise OR |
| 140 | `0x6f76b9` | **INT_OR** | `(unique, 0x1000019b, 1)` | `(unique, 0x1000019d, 1), (register, 0xc, 1)` | Bitwise OR |
| 141 | `0x6f76b9` | **INT_AND** | `(unique, 0x1000019d, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 142 | `0x6f76bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x6f76bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002df, 4), (register, 0x...` | Store value to memory address |
| 144 | `0x6f76bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6f76bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6f76bd` | **CAST** | `(unique, 0x100002df, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6f76c3` | **CBRANCH** | `` | `(ram, 0x6f7729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x6f76c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x6f76c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x6f76c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x6f76ca` | **CBRANCH** | `` | `(ram, 0x6f76f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6f76d0` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 153 | `0x6f76d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 154 | `0x6f76d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6f76d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6f76d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x6f76d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6f76da` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 159 | `0x6f76da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 160 | `0x6f76da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6f76da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6f76dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6f76dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6f76e4` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 165 | `0x6f76e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 166 | `0x6f76e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6f76e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6f76e9` | **CALL** | `` | `(ram, 0x6f6cc0, 8)` | Direct function call |
| 169 | `0x6f76e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6f76e9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6f76e9` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6f76e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6f76e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6f76e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x6f76ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 176 | `0x6f76ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6f76ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x6f76f4` | **BRANCH** | `` | `(ram, 0x6f777f, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x6f7705` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 180 | `0x6f7705` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6f7705` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x6f770a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 183 | `0x6f770a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6f770a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x6f770d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 186 | `0x6f770d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6f770d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x6f7710` | **CALL** | `` | `(ram, 0x6f6cc0, 8)` | Direct function call |
| 189 | `0x6f7710` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6f7710` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6f7710` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6f7710` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6f7710` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6f7710` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x6f7715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x6f7715` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6f7715` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x6f771b` | **BRANCH** | `` | `(ram, 0x6f777f, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x6f771d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x6f771f` | **CBRANCH** | `` | `(ram, 0x6f7729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x6f7721` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x6f7721` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6f7721` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x6f7727` | **BRANCH** | `` | `(ram, 0x6f777f, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x6f7729` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x6f772d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x6f772f` | **CBRANCH** | `` | `(ram, 0x6f775d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x6f7731` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x100002fb, 4), (const, 0x22, 4)` | Integer addition |
| 209 | `0x6f7731` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x6f7731` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 211 | `0x6f7731` | **CAST** | `(unique, 0x100002fb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 212 | `0x6f7731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6f7735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 214 | `0x6f7735` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x6f7735` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c9, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x6f773c` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 217 | `0x6f773c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x6f773c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x6f773f` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 220 | `0x6f773f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x6f773f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6f7742` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 223 | `0x6f7742` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6f7742` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 225 | `0x6f7742` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6f7747` | **FLOAT_NEG** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000c5, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 227 | `0x6f7749` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 228 | `0x6f7749` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6f7749` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6f7749` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6f7753` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100000c5, 4)` | Floating-point subtraction |
| | | | | | |
| 232 | `0x6f775b` | **BRANCH** | `` | `(ram, 0x6f777f, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x6f775d` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x100002e3, 4), (const, 0x22, 4)` | Integer addition |
| 234 | `0x6f775d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x6f775d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 236 | `0x6f775d` | **CAST** | `(unique, 0x100002e3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 237 | `0x6f775d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x6f7761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 239 | `0x6f7761` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x6f7761` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001cd, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x6f7768` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 242 | `0x6f7768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x6f7768` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6f776b` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 245 | `0x6f776b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x6f776b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6f776e` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 248 | `0x6f776e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x6f776e` | **FLOAT_SUB** | `(unique, 0x100000f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 250 | `0x6f776e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6f7771` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 252 | `0x6f7771` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6f7771` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x6f7771` | **CAST** | `(unique, 0x100002f7, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6f7777` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point addition |
| | | | | | |
| 256 | `0x6f777f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6f777f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6f777f` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6f777f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6f777f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6f777f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6f777f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x6f7783` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000031f, 4)` | Load value from memory address |
| 264 | `0x6f7783` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x6f7783` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6f7789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 267 | `0x6f7789` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6f7789` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6f7789` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6f7789` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x6f7789` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000245, 4), (stack, 0xffffffffffffffa8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x6f778d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 273 | `0x6f778e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x6f7794` | **CBRANCH** | `` | `(ram, 0x6f77ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x6f779d` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 276 | `0x6f77a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x6f77a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033f, 4), (register, 0x...` | Store value to memory address |
| 278 | `0x6f77a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6f77a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x6f77a2` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6f77a8` | **CBRANCH** | `` | `(ram, 0x6f77cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x6f77aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000343, 4)` | Store value to memory address |
| 283 | `0x6f77aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6f77aa` | **CAST** | `(unique, 0x10000343, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6f77ac` | **BRANCH** | `` | `(ram, 0x6f77cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x6f77ae` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x10000323, 4), (const, 0x42a, 4)` | Integer addition |
| 287 | `0x6f77ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x6f77ae` | **CAST** | `(unique, 0x10000323, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 289 | `0x6f77ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x6f77b4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 291 | `0x6f77b7` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 292 | `0x6f77ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032b, 4), (register, 0x...` | Store value to memory address |
| 293 | `0x6f77ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6f77ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6f77ba` | **CAST** | `(unique, 0x1000032b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6f77c0` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x1000032f, 4), (const, 0x42a, 4)` | Integer addition |
| 297 | `0x6f77c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 298 | `0x6f77c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6f77c0` | **CAST** | `(unique, 0x1000032f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 300 | `0x6f77c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6f77c6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000337, 4)` | Load value from memory address |
| 302 | `0x6f77c6` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 303 | `0x6f77c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033b, 4), (unique, 0xa1...` | Store value to memory address |
| 304 | `0x6f77c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6f77c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6f77c6` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 307 | `0x6f77c6` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6f77cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000347, 4)` | Load value from memory address |
| 309 | `0x6f77cd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6f77cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x6f77cd` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x6f77da` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 313 | `0x6f77dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x6f77df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034b, 4), (register, 0x...` | Store value to memory address |
| 315 | `0x6f77df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6f77df` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x6f77df` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x6f77e5` | **CBRANCH** | `` | `(ram, 0x6f77e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x6f77e7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x18, 4)` | Store value to memory address |
| 320 | `0x6f77e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x6f77e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 322 | `0x6f77e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x6f77eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x174, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x6f77f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 325 | `0x6f77f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6f77f1` | **CAST** | `(unique, 0x1000034f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x6f77f3` | **CBRANCH** | `` | `(ram, 0x6f77fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6f77f8` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 329 | `0x6f77f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6f77f8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6f77f8` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6f77f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6f77f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6f77f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x6f77fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x6f77fd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6f77fd` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6f77fd` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6f77fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6f77fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x6f77fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x6f77ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 343 | `0x6f77ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6f77ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x175, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x6f7805` | **CBRANCH** | `` | `(ram, 0x6f7817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x6f7807` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x175, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x6f7810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 348 | `0x6f7810` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6f7810` | **CAST** | `(unique, 0x10000353, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6f7812` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 351 | `0x6f7812` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6f7812` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6f7812` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6f7812` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6f7812` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6f7812` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x6f7817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 358 | `0x6f7817` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6f7817` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6f7817` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6f7817` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6f7817` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6f7817` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x6f781b` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 365 | `0x6f781b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x6f781b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 367 | `0x6f781b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6f781b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6f781b` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6f781b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6f781b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6f781b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6f781b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x6f7824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x6f7824` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x6f7827` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x6f782a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x6f7830` | **CBRANCH** | `` | `(ram, 0x6f7614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 379 | `0x6f7830` | **COPY** | `(unique, 0x10000297, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x6f783a` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x100001c1, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 381 | `0x6f783b` | **INT_SLESS** | `(unique, 0x100001a3, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000019f, 4)` | Signed integer less-than (<) |
| | | | | | |
| 382 | `0x6f783d` | **CBRANCH** | `` | `(ram, 0x6f7856, 1), (unique, 0x100001a3, 1)` | Conditional branch based on boolean condition |
| 383 | `0x6f783d` | **MULTIEQUAL** | `(unique, 0x100001a4, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6f783d` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6f783d` | **MULTIEQUAL** | `(unique, 0x100001ac, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6f783d` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6f783d` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6f783d` | **MULTIEQUAL** | `(unique, 0x100001bd, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6f783d` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(unique, 0x1000019f, 4), (stack, 0xffffffffffffffa8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 390 | `0x6f7840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 391 | `0x6f7840` | **PTRSUB** | `(unique, 0x1000027d, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 392 | `0x6f7840` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000019f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x6f7845` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 394 | `0x6f7845` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001a4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6f7845` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x100001a8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6f7845` | **INDIRECT** | `(stack, 0x28, 1)` | `(unique, 0x100001ac, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6f7845` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001b5, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6f7845` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001b9, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6f7845` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001bd, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x6f784b` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 401 | `0x6f784b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6f784b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6f784b` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6f784b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6f784b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6f784b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x6f785d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 408 | `0x6f785f` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 409 | `0x6f785f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x6f785f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c1, 2)` | Integer inequality comparison (!=) |
| 411 | `0x6f785f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x6f7865` | **CBRANCH** | `` | `(ram, 0x6f7894, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x6f786f` | **CALL** | `` | `(ram, 0x613a00, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 414 | `0x6f786f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001a4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6f786f` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x100001a8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6f786f` | **INDIRECT** | `(stack, 0x28, 1)` | `(unique, 0x100001ac, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6f786f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001b5, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6f786f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001b9, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6f786f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001bd, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x6f7874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 421 | `0x6f7879` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x6f787b` | **CBRANCH** | `` | `(ram, 0x6f7894, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x6f787d` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 424 | `0x6f787d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 425 | `0x6f787d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6f7883` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 427 | `0x6f7885` | **CBRANCH** | `` | `(ram, 0x6f7894, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x6f788f` | **CALL** | `` | `(ram, 0x600b50, 8), (const, 0x6, 4)` | Direct function call |
| 429 | `0x6f788f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6f788f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6f788f` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6f788f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6f788f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6f788f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x6f7894` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 436 | `0x6f7894` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001b5, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x6f7898` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x6f789a` | **INT_EQUAL** | `(unique, 0x10000289, 1)` | `(unique, 0x10000285, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 439 | `0x6f789c` | **CBRANCH** | `` | `(ram, 0x6f78b7, 1), (unique, 0x10000289, 1)` | Conditional branch based on boolean condition |
| 440 | `0x6f789c` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(unique, 0x100002a3, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6f789c` | **COPY** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x6f78a3` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x10000285, 4), (const, 0x22, 4)` | Integer addition |
| 443 | `0x6f78a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x6f78a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21a, 2)` | Integer equality comparison (==) |
| 445 | `0x6f78a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x6f78a7` | **CBRANCH** | `` | `(ram, 0x6f78b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x6f78a9` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x10000285, 4), (const, 0x5d4, 4)` | Integer addition |
| 448 | `0x6f78a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x6f78a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x6f78b5` | **COPY** | `(register, 0x8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x6f78b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 452 | `0x6f78b7` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x6f78b9` | **CBRANCH** | `` | `(ram, 0x6f78de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x6f78c0` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x8, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 455 | `0x6f78c3` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x0, 4), (const, 0x5b9, 4)` | Integer addition |
| 456 | `0x6f78c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x6f78c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6f78c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x6f78c9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 460 | `0x6f78cc` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 461 | `0x6f78ce` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x0, 4), (const, 0x5b9, 4)` | Integer addition |
| 462 | `0x6f78ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 463 | `0x6f78ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x6f78d4` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x0, 4), (const, 0x5d4, 4)` | Integer addition |
| 465 | `0x6f78d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x6f78d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x6f78da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x6f78dc` | **CBRANCH** | `` | `(ram, 0x6f78c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x6f78e5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x6f78f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 471 | `0x6f78f0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |