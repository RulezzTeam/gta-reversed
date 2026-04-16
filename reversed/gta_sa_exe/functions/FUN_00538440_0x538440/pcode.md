# P-code Listing: `FUN_00538440`

> **Function:** `FUN_00538440` | **Entry:** `0x538440` | **Total ops:** 282

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004c5a20` | `0x4c5a20` | — | [method.md](../FUN_004c5a20_0x4c5a20/method.md) | No |
| `FUN_0040fc30` | `0x40fc30` | — | [method.md](../FUN_0040fc30_0x40fc30/method.md) | No |
| `thunk_FUN_0156c690` | `0x40fb60` | — | [method.md](../thunk_FUN_0156c690_0x40fb60/method.md) | No |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |
| `FUN_00537580` | `0x537580` | — | [method.md](../FUN_00537580_0x537580/method.md) | No |
| `FUN_00537ee0` | `0x537ee0` | — | [method.md](../FUN_00537ee0_0x537ee0/method.md) | No |
| `FUN_00537ce0` | `0x537ce0` | — | [method.md](../FUN_00537ce0_0x537ce0/method.md) | No |
| `FUN_00537ae0` | `0x537ae0` | — | [method.md](../FUN_00537ae0_0x537ae0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005db650` | `0x5db650` | — | [method.md](../FUN_005db650_0x5db650/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| char | char | — |
| byte | byte | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x965560` | `DAT_00965560` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00965560/code.c) | [references.md](../../data/globals/DAT_00965560/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538446` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x538448` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c94b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x53844d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x53845f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x538465` | **INT_LESS** | `(unique, 0x10000188, 1)` | `(unique, 0x10000195, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 5 | `0x538465` | **CBRANCH** | `` | `(ram, 0x53865d, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 6 | `0x538465` | **MULTIEQUAL** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x538465` | **MULTIEQUAL** | `(unique, 0x10000184, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x538465` | **MULTIEQUAL** | `(unique, 0x10000189, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x538465` | **MULTIEQUAL** | `(unique, 0x1000018d, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x538465` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(unique, 0x100001c6, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x538465` | **MULTIEQUAL** | `(unique, 0x10000195, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x538465` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x538465` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x538465` | **COPY** | `(unique, 0x100001ba, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x538465` | **COPY** | `(unique, 0x10000180, 4)` | `(unique, 0x100001c2, 4)` | Direct copy/assignment of a value |
| 16 | `0x538465` | **COPY** | `(unique, 0x100001c6, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x538474` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000199, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x538477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x538477` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x53847d` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000199, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x538480` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x344c4f43, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x53848d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (const, 0x344c4f44, 4)` | Unsigned integer less-than (<) |
| 23 | `0x53848d` | **CBRANCH** | `` | `(ram, 0x5384c1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x53848f` | **CBRANCH** | `` | `(ram, 0x5384b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x538491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x324c4f43, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x538496` | **CBRANCH** | `` | `(ram, 0x5384ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x538498` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x334c4f43, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x53849d` | **CBRANCH** | `` | `(ram, 0x53865d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5384a3` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5384ab` | **BRANCH** | `` | `(ram, 0x5384d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x5384ad` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5384b5` | **BRANCH** | `` | `(ram, 0x5384d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x5384b7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5384bf` | **BRANCH** | `` | `(ram, 0x5384d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x5384c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4c4c4f43, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5384c6` | **CBRANCH** | `` | `(ram, 0x53865d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5384cc` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5384d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x5384da` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5384df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x5384df` | **COPY** | `(unique, 0x100001a6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 42 | `0x5384df` | **COPY** | `(unique, 0x100001ae, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5384e3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5384e3` | **CBRANCH** | `` | `(ram, 0x5384e5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5384e3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x5384e3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 47 | `0x5384e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 48 | `0x5384e3` | **BRANCH** | `` | `(ram, 0x5384e3, 1)` | Unconditional jump to target address |
| 49 | `0x5384e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5384e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a6, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5384e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100001b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5384e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5384e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000191, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5384e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5384e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000018d, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5384e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5384e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000189, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5384e3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5384e3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5384e3` | **COPY** | `(unique, 0x100001aa, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 61 | `0x5384e3` | **COPY** | `(unique, 0x100001b2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5384e5` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001ca, 4), (const, 0x1e, 4)` | Integer addition |
| 63 | `0x5384e5` | **CAST** | `(unique, 0x100001ca, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| 64 | `0x5384e5` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5384e8` | **LOAD** | `(unique, 0x100001a2, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 66 | `0x5384e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d2, 4), (unique, 0x13...` | Store value to memory address |
| 67 | `0x5384e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5384e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5384e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5384e8` | **SUBPIECE** | `(unique, 0x13b00, 2)` | `(unique, 0x100001a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x5384e8` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5384ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 73 | `0x5384ea` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x5384f1` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000199, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5384fd` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Unsigned integer less-than (<) |
| 76 | `0x5384fd` | **CBRANCH** | `` | `(ram, 0x538506, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5384ff` | **LOAD** | `(unique, 0x100001d6, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 78 | `0x5384ff` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x5384ff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000138, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5384ff` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x538506` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x538506` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000184, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x538508` | **CBRANCH** | `` | `(ram, 0x53851e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x53850a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x53850a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x53850d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x538512` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7600, 4)` | Direct function call |
| 88 | `0x538512` | **INDIRECT** | `(ram, 0x965560, 4)` | `(unique, 0x1000019d, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x538512` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000180, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x538512` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x538512` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x538512` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x53851a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x53851c` | **CBRANCH** | `` | `(ram, 0x538569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x53851e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x53851e` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(unique, 0x1000019d, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x53851e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000180, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x53851e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x53851e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x53851e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x538529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x538529` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x965560, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x53852c` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 104 | `0x53852c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 105 | `0x53852c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 106 | `0x53852c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x538530` | **CBRANCH** | `` | `(ram, 0x538536, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x538532` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x538534` | **BRANCH** | `` | `(ram, 0x53853f, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x538536` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x53853a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x53853d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 113 | `0x53853f` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 114 | `0x53853f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 115 | `0x53853f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 116 | `0x53853f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x53853f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x538543` | **CBRANCH** | `` | `(ram, 0x538549, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x538545` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x538547` | **BRANCH** | `` | `(ram, 0x538550, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x538549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x53854b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 123 | `0x53854e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 124 | `0x538550` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 125 | `0x538550` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x538550` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x538550` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x538550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x538554` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 130 | `0x538554` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x538554` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x538554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x53855a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x53855f` | **CALL** | `(unique, 0x100001ea, 4)` | `(ram, 0x4c5a20, 8), (unique, 0x7600, 4), (register, 0x8, ...` | Direct function call |
| 135 | `0x53855f` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53855f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53855f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53855f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53855f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53855f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x538569` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x538569` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x538569` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x538569` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x538569` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x538569` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x538569` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x53856b` | **CBRANCH** | `` | `(ram, 0x53863b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x538571` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ee, 4), (const, 0x12, 4)` | Integer addition |
| 150 | `0x538571` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x538571` | **CAST** | `(unique, 0x100001ee, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 152 | `0x538571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x538577` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 154 | `0x53857a` | **CBRANCH** | `` | `(ram, 0x53863b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x538580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x538580` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x538583` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x538585` | **CBRANCH** | `` | `(ram, 0x5385bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x538589` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fc30, 8), (const, 0x30, 4)` | Direct function call |
| 160 | `0x538589` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x538589` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x538589` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x538589` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x538589` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x538595` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x53859b` | **CBRANCH** | `` | `(ram, 0x5385a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x53859f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fb60, 8)` | Direct function call |
| 168 | `0x53859f` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x53859f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x53859f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x53859f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x53859f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001b6, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53859f` | **COPY** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5385a4` | **BRANCH** | `` | `(ram, 0x5385a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x5385a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x5385a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5385a8` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5385a8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5385a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5385a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x5385ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x5385b7` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 183 | `0x5385b7` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5385b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5385b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5385b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5385b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x5385bc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5385bc` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5385bc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5385bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5385bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5385bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x5385c5` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffcc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 195 | `0x5385cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x5385d3` | **CALL** | `` | `(ram, 0x537580, 8), (register, 0x14, 4), (register, 0x18,...` | Direct function call |
| 197 | `0x5385d3` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5385d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5385d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5385d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5385d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x5385db` | **BRANCH** | `` | `(ram, 0x538620, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x5385e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x5385e7` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 205 | `0x5385ec` | **CALL** | `` | `(ram, 0x537ee0, 8), (register, 0x14, 4), (register, 0x4, ...` | Direct function call |
| 206 | `0x5385ec` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5385ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5385ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5385ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5385ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x5385f1` | **BRANCH** | `` | `(ram, 0x53861d, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x5385f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x5385fd` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 214 | `0x538602` | **CALL** | `` | `(ram, 0x537ce0, 8), (register, 0x14, 4), (register, 0x0, ...` | Direct function call |
| 215 | `0x538602` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x538602` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x538602` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x538602` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x538602` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x538607` | **BRANCH** | `` | `(ram, 0x53861d, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x53860d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x538613` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 223 | `0x538618` | **CALL** | `` | `(ram, 0x537ae0, 8), (register, 0x14, 4), (register, 0x8, ...` | Direct function call |
| 224 | `0x538618` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x538618` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x538618` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x538618` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x538618` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x538620` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x538620` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x538620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x538620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x538620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x538624` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 235 | `0x538624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| 236 | `0x538624` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x538624` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x538624` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x538627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 240 | `0x53862b` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 241 | `0x53862b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x53862b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 243 | `0x53862b` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x53862b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x53862b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x53862b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x53862b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x53862b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x53862e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x538630` | **CBRANCH** | `` | `(ram, 0x53863b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x538633` | **CALL** | `` | `(ram, 0x5db650, 8), (register, 0xc, 4)` | Direct function call |
| 252 | `0x538633` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x538633` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x538633` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x538633` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x538633` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x53863b` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x53863b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x53863b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x53863b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x53863b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x538644` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0xfffffff8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 263 | `0x538646` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer subtraction |
| 264 | `0x538646` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x7100, 4), (unique, 0x100001fe, 4)` | Integer addition |
| 265 | `0x538646` | **CAST** | `(unique, 0x100001fe, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 266 | `0x538646` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x53864e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000195, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 268 | `0x538657` | **COPY** | `(unique, 0x100001be, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x538664` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 270 | `0x538664` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 271 | `0x538664` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x538667` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x538671` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 274 | `0x538671` | **COPY** | `(ram, 0x965560, 4)` | `(unique, 0x1000019d, 4)` | Direct copy/assignment of a value |
| 275 | `0x538671` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 276 | `0x538671` | **COPY** | `(ram, 0x965560, 4)` | `(unique, 0x1000019d, 4)` | Direct copy/assignment of a value |
| 277 | `0x538671` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| 278 | `0x538671` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 279 | `0x538671` | **COPY** | `(ram, 0x965560, 4)` | `(unique, 0x1000019d, 4)` | Direct copy/assignment of a value |
| 280 | `0x538671` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| 281 | `0x538671` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |