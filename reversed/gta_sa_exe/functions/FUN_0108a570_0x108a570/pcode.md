# P-code Listing: `FUN_0108a570`

> **Function:** `FUN_0108a570` | **Entry:** `0x108a570` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108b520` | `0x108b520` | — | [method.md](../FUN_0108b520_0x108b520/method.md) | No |
| `FUN_00e3c670` | `0xe3c670` | — | [method.md](../FUN_00e3c670_0xe3c670/method.md) | No |
| `FUN_0108ada0` | `0x108ada0` | — | [method.md](../FUN_0108ada0_0x108ada0/method.md) | No |
| `FUN_0108b570` | `0x108b570` | — | [method.md](../FUN_0108b570_0x108b570/method.md) | No |
| `CreateIndirect` | `0x108b690` | CDialog | [method.md](../CDialog_CreateIndirect_0x108b690/method.md) | No |
| `CreateIndirect` | `0x108b6c0` | CDialog | [method.md](../CDialog_CreateIndirect_0x108b6c0/method.md) | No |
| `FUN_0108ae70` | `0x108ae70` | — | [method.md](../FUN_0108ae70_0x108ae70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| DLGTEMPLATE * | DLGTEMPLATE | [doc](../../types/structs/DLGTEMPLATE/DLGTEMPLATE.md) |
| CWnd * | CWnd | [doc](../../types/structs/CWnd/CWnd.md) |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108a573` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x108a575` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1698, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x108a580` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x108a580` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x108a58b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x108a58f` | **CBRANCH** | `` | `(ram, 0x108a59b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x108a591` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x108a596` | **BRANCH** | `` | `(ram, 0x108a6c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x108a5a5` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x100000fa, 4), (const, 0x8, 4)` | Unsigned integer remainder / modulo |
| 9 | `0x108a5a5` | **CAST** | `(unique, 0x100000fa, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x108a5a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x108a5a9` | **CBRANCH** | `` | `(ram, 0x108a5b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x108a5ae` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000102, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x108a5ae` | **CAST** | `(unique, 0x10000102, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x108a5b1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x108a5b7` | **BRANCH** | `` | `(ram, 0x108a5c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x108a5bc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000fe, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x108a5bc` | **CAST** | `(unique, 0x100000fe, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x108a5c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x108a5c5` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x108a5cb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x108a5cd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 22 | `0x108a5cd` | **CBRANCH** | `` | `(ram, 0x108a5d9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x108a5cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x108a5d4` | **BRANCH** | `` | `(ram, 0x108a6c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x108a5dc` | **CALL** | `` | `(ram, 0x108b520, 8)` | Direct function call |
| 26 | `0x108a5dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000f6, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x108a5dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x108a5dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x108a5dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x108a5dc` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x108a5e1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x108a5ef` | **CALL** | `` | `(ram, 0xe3c670, 8), (stack, 0x8, 4)` | Direct function call |
| 33 | `0x108a5ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x108a5ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x108a5ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x108a5ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x108a5f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x108a5f8` | **CBRANCH** | `` | `(ram, 0x108a655, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x108a60e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108ada0, 8), (stack, 0x10, 4), (stack, 0x14, 4), ...` | Direct function call |
| 40 | `0x108a60e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x108a60e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x108a60e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x108a60e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x108a619` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x108a61d` | **CBRANCH** | `` | `(ram, 0x108a63d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x108a626` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x108a630` | **CALL** | `` | `(ram, 0x108b570, 8)` | Direct function call |
| 48 | `0x108a630` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x108a630` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x108a630` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x108a630` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x108a644` | **LOAD** | `(unique, 0x1000010a, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 53 | `0x108a644` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x108a64b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x108a64e` | **CALL** | `` | `(ram, 0x108b690, 8), (unique, 0x6600, 4), (stack, 0x18, 4...` | Direct function call |
| 56 | `0x108a64e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x108a64e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x108a64e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x108a64e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x108a653` | **BRANCH** | `` | `(ram, 0x108a6ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x108a655` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x108a659` | **CBRANCH** | `` | `(ram, 0x108a6ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x108a667` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x108a66a` | **CALL** | `` | `(ram, 0x108b6c0, 8), (unique, 0x6600, 4), (stack, 0x10, 4...` | Direct function call |
| 65 | `0x108a66a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x108a66a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x108a66a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x108a66a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x108a677` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108ae70, 8), (stack, 0x18, 4), (stack, 0x14, 4)` | Direct function call |
| 70 | `0x108a677` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x108a677` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x108a677` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x108a677` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x108a682` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 75 | `0x108a686` | **CBRANCH** | `` | `(ram, 0x108a6a3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x108a68f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x108a699` | **CALL** | `` | `(ram, 0x108b570, 8)` | Direct function call |
| 78 | `0x108a699` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x108a699` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x108a699` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x108a699` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x108a6a6` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000106, 4), (register, 0x0, 4)` | Integer subtraction |
| 83 | `0x108a6a6` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x108a6ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| 85 | `0x108a6ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x108a6ae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x108a6ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x108a6ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x108a6b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x108a6bf` | **CALL** | `` | `(ram, 0x108b570, 8)` | Direct function call |
| 91 | `0x108a6bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x108a6bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x108a6bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x108a6bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x108a6c4` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x108a6c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x108a6c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x108a6c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 99 | `0x108a6c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x108a6ca` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x108a6d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x108a6d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 103 | `0x108a6d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 104 | `0x108a6d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 105 | `0x108a6d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 106 | `0x108a6d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_REM** | Unsigned integer remainder / modulo |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |