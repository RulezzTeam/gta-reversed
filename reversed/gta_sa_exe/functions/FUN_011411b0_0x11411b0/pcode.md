# P-code Listing: `FUN_011411b0`

> **Function:** `FUN_011411b0` | **Entry:** `0x11411b0` | **Total ops:** 297

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01140990` | `0x1140990` | — | [method.md](../FUN_01140990_0x1140990/method.md) | No |
| `FUN_01140fa0` | `0x1140fa0` | — | [method.md](../FUN_01140fa0_0x1140fa0/method.md) | No |
| `FUN_01137cd0` | `0x1137cd0` | — | [method.md](../FUN_01137cd0_0x1137cd0/method.md) | No |
| `FUN_012a88b0` | `0x12a88b0` | — | [method.md](../FUN_012a88b0_0x12a88b0/method.md) | No |
| `FID_conflict:_Xran` | `0x11414e0` | — | [method.md](../FID_conflict_Xran_0x11414e0/method.md) | No |
| `FUN_01141540` | `0x1141540` | — | [method.md](../FUN_01141540_0x1141540/method.md) | No |
| `DoMessageBox` | `0x11415e0` | — | [method.md](../DoMessageBox_0x11415e0/method.md) | No |
| `FUN_01141150` | `0x1141150` | — | [method.md](../FUN_01141150_0x1141150/method.md) | No |
| `FUN_01141180` | `0x1141180` | — | [method.md](../FUN_01141180_0x1141180/method.md) | No |
| `deallocate` | `0x1097ba0` | — | [method.md](../deallocate_0x1097ba0/method.md) | No |
| `_Destroy_range<>` | `0x1141610` | — | [method.md](../Destroy_range_0x1141610/method.md) | No |
| `FUN_01141640` | `0x1141640` | — | [method.md](../FUN_01141640_0x1141640/method.md) | No |
| `~exception` | `0x11409d0` | exception | [method.md](../exception_dtor_exception_0x11409d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11411b3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11411b5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1b18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11411c0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x11411c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11411ce` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x11411dc` | **CALL** | `` | `(ram, 0x1140990, 8), (stack, 0xc, 4)` | Direct function call |
| 6 | `0x11411dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c1, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11411dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11411dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11411dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11411dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11411dc` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x11411e1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x11411eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140fa0, 8)` | Direct function call |
| 14 | `0x11411eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11411eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11411eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11411eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11411eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x11411f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x11411f7` | **CBRANCH** | `` | `(ram, 0x11411fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1141201` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 22 | `0x1141201` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1141201` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1141201` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1141201` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1141201` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x114120b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a88b0, 8)` | Direct function call |
| 28 | `0x114120b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x114120b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x114120b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x114120b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x114120b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1141210` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x1141212` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001c5, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 35 | `0x1141212` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1141215` | **CBRANCH** | `` | `(ram, 0x1141224, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x114121a` | **CALL** | `` | `(ram, 0x11414e0, 8)` | Direct function call |
| 38 | `0x114121a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x114121a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x114121a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x114121a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x114121a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x114121f` | **BRANCH** | `` | `(ram, 0x11414be, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x1141227` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 45 | `0x1141227` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1141227` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1141227` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1141227` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1141227` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x114122c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 51 | `0x114122f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 52 | `0x1141232` | **CBRANCH** | `` | `(ram, 0x114139b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x114123b` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 54 | `0x1141240` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a88b0, 8)` | Direct function call |
| 55 | `0x1141240` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1141240` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1141240` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1141240` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1141240` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1141245` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 61 | `0x1141247` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 62 | `0x114124a` | **CBRANCH** | `` | `(ram, 0x1141255, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x114124c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1141253` | **BRANCH** | `` | `(ram, 0x1141260, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x1141258` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x114125a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 67 | `0x1141260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x1141263` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x1141269` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 70 | `0x1141269` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1141269` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1141269` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1141269` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1141269` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x114126e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 76 | `0x1141271` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x1141274` | **CBRANCH** | `` | `(ram, 0x1141284, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x1141279` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 79 | `0x1141279` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1141279` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1141279` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1141279` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1141279` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x114127e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 85 | `0x1141284` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1141284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1141284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1141284` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1141284` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1141284` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x114128b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1141540, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 92 | `0x114128b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x114128b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x114128b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x114128b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x114128b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x1141299` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0x1141299` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 99 | `0x11412a8` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x11412a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x11412a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x11412af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11415e0, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 103 | `0x11412af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11412af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11412af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x11412af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11412af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x11412bd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x11412cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1141150, 8), (register, 0x0, 4), (stack, 0x8, 4),...` | Direct function call |
| 110 | `0x11412cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x11412cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11412cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11412cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x11412cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x11412e1` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x11412e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x11412e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x11412ec` | **CALL** | `` | `(ram, 0x11415e0, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 119 | `0x11412ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11412ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11412ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11412ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11412ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x114131c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x1141326` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 126 | `0x1141326` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1141326` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1141326` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1141326` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1141326` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x114132b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 132 | `0x1141334` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x1141334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x1141334` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x1141334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x1141338` | **CBRANCH** | `` | `(ram, 0x114136f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x114133d` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 138 | `0x114133d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x114133d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1141344` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 141 | `0x1141344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x1141344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x114134b` | **CALL** | `` | `(ram, 0x1141180, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 144 | `0x114134b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x114134b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x114134b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x114134b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x114134b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x1141356` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 150 | `0x1141356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x1141356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x1141359` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x1141359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x1141359` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 155 | `0x1141359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x114135c` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 157 | `0x1141363` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x1141363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x1141363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x114136a` | **CALL** | `` | `(ram, 0x1097ba0, 8), (unique, 0x17200, 4), (register, 0x8...` | Direct function call |
| 161 | `0x114136a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x114136a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x114136a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x114136a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x114136a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x114136f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x114136f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x114136f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x114136f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x1141375` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Integer multiplication |
| 171 | `0x1141375` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 172 | `0x114137b` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 173 | `0x114137b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 174 | `0x114137b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x114137b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x1141384` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 177 | `0x1141384` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 178 | `0x114138a` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 179 | `0x114138a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 180 | `0x114138a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x114138a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x1141393` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 183 | `0x1141393` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 184 | `0x1141393` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1141393` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x1141396` | **BRANCH** | `` | `(ram, 0x11414be, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x114139e` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 188 | `0x114139e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x114139e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x11413a1` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 191 | `0x11413a4` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 192 | `0x11413a7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001cd, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 193 | `0x11413a7` | **CAST** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x11413aa` | **CBRANCH** | `` | `(ram, 0x114145a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x11413b6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 196 | `0x11413b6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 197 | `0x11413bd` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 198 | `0x11413bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x11413bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x11413c8` | **CALL** | `` | `(ram, 0x11415e0, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 201 | `0x11413c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x11413c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x11413c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x11413c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x11413c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x11413cd` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 207 | `0x11413cd` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 208 | `0x11413d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x11413d8` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 210 | `0x11413d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x11413d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x11413db` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 213 | `0x11413de` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 214 | `0x11413e4` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 215 | `0x11413ea` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 216 | `0x11413ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x11413ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x11413f1` | **CALL** | `` | `(ram, 0x1141150, 8), (unique, 0x17200, 4), (register, 0x8...` | Direct function call |
| 219 | `0x11413f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x11413f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x11413f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x11413f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x11413f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x1141420` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x114142a` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 226 | `0x114142a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x114142a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x1141430` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 229 | `0x1141430` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 230 | `0x1141436` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x1141436` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 232 | `0x1141436` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1141436` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x1141439` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x1141446` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 236 | `0x1141446` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x1141446` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x1141449` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000157, 4)` | Integer addition |
| 239 | `0x1141449` | **INT_MULT** | `(unique, 0x10000157, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x1141450` | **CALL** | `` | `(ram, 0x1141610, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 241 | `0x1141450` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1141450` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1141450` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1141450` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1141450` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x1141458` | **BRANCH** | `` | `(ram, 0x11414be, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x114145d` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 248 | `0x114145d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x114145d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x1141466` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 251 | `0x1141466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x1141466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x1141477` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016f, 4)` | Integer addition |
| 254 | `0x1141477` | **INT_MULT** | `(unique, 0x1000016f, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 255 | `0x114147d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11415e0, 8), (register, 0x4, 4), (unique, 0x17200...` | Direct function call |
| 256 | `0x114147d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x114147d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x114147d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x114147d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x114147d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x1141485` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 262 | `0x1141485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 263 | `0x1141485` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1141485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x1141495` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017f, 4)` | Integer addition |
| 266 | `0x1141495` | **INT_MULT** | `(unique, 0x1000017f, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| | | | | | |
| 267 | `0x114149c` | **CALL** | `` | `(ram, 0x1141640, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 268 | `0x114149c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x114149c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x114149c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x114149c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x114149c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x11414a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x11414ae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 275 | `0x11414ae` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 276 | `0x11414b6` | **CALL** | `` | `(ram, 0x1141610, 8), (stack, 0x4, 4), (unique, 0x6c00, 4)...` | Direct function call |
| 277 | `0x11414b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x11414b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x11414b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x11414b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x11414b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x11414be` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 283 | `0x11414be` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x11414be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x11414be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x11414be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x11414c5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x11414c8` | **CALL** | `` | `(ram, 0x11409d0, 8), (unique, 0x6600, 4)` | Direct function call |
| 289 | `0x11414c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x11414c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x11414c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x11414c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x11414c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x11414d0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x11414dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 296 | `0x11414dd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |