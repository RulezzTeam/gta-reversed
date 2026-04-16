# P-code Listing: `FUN_014aa29c`

> **Function:** `FUN_014aa29c` | **Entry:** `0x14aa29c` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014ab9ec` | `0x14ab9ec` | — | [method.md](../FUN_014ab9ec_0x14ab9ec/method.md) | No |
| `FUN_014aa40c` | `0x14aa40c` | — | [method.md](../FUN_014aa40c_0x14aa40c/method.md) | No |
| `FUN_014af3fc` | `0x14af3fc` | — | [method.md](../FUN_014af3fc_0x14af3fc/method.md) | No |
| `FUN_014aba3c` | `0x14aba3c` | — | [method.md](../FUN_014aba3c_0x14aba3c/method.md) | No |
| `CreateIndirect` | `0x14abb5c` | CDialog | [method.md](../CDialog_CreateIndirect_0x14abb5c/method.md) | No |
| `CreateIndirect` | `0x14abb8c` | CDialog | [method.md](../CDialog_CreateIndirect_0x14abb8c/method.md) | No |
| `FUN_014af4cc` | `0x14af4cc` | — | [method.md](../FUN_014af4cc_0x14af4cc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| DLGTEMPLATE * | DLGTEMPLATE | [doc](../../types/structs/DLGTEMPLATE/DLGTEMPLATE.md) |
| CWnd * | CWnd | [doc](../../types/structs/CWnd/CWnd.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aa29f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14aa2a1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x415af8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14aa2ac` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14aa2ac` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14aa2b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14aa2bb` | **CBRANCH** | `` | `(ram, 0x14aa2c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14aa2bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14aa2c2` | **BRANCH** | `` | `(ram, 0x14aa3f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x14aa2d1` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x100000fa, 4), (const, 0x8, 4)` | Unsigned integer remainder / modulo |
| 9 | `0x14aa2d1` | **CAST** | `(unique, 0x100000fa, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14aa2d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14aa2d5` | **CBRANCH** | `` | `(ram, 0x14aa2e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14aa2da` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000102, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x14aa2da` | **CAST** | `(unique, 0x10000102, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14aa2dd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x14aa2e3` | **BRANCH** | `` | `(ram, 0x14aa2ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x14aa2e8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000fe, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x14aa2e8` | **CAST** | `(unique, 0x100000fe, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14aa2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x14aa2f1` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x14aa2f7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x14aa2f9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 22 | `0x14aa2f9` | **CBRANCH** | `` | `(ram, 0x14aa305, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14aa2fb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14aa300` | **BRANCH** | `` | `(ram, 0x14aa3f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x14aa308` | **CALL** | `` | `(ram, 0x14ab9ec, 8)` | Direct function call |
| 26 | `0x14aa308` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000f6, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14aa308` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14aa308` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14aa308` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14aa308` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14aa30d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x14aa31b` | **CALL** | `` | `(ram, 0x14aa40c, 8), (stack, 0x8, 4)` | Direct function call |
| 33 | `0x14aa31b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14aa31b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14aa31b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14aa31b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x14aa320` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x14aa324` | **CBRANCH** | `` | `(ram, 0x14aa381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14aa33a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14af3fc, 8), (stack, 0x10, 4), (stack, 0x14, 4), ...` | Direct function call |
| 40 | `0x14aa33a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14aa33a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14aa33a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14aa33a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x14aa345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x14aa349` | **CBRANCH** | `` | `(ram, 0x14aa369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14aa352` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x14aa35c` | **CALL** | `` | `(ram, 0x14aba3c, 8)` | Direct function call |
| 48 | `0x14aa35c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14aa35c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14aa35c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14aa35c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x14aa370` | **LOAD** | `(unique, 0x1000010a, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 53 | `0x14aa370` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x14aa377` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x14aa37a` | **CALL** | `` | `(ram, 0x14abb5c, 8), (unique, 0x6600, 4), (stack, 0x18, 4...` | Direct function call |
| 56 | `0x14aa37a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14aa37a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14aa37a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14aa37a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x14aa37f` | **BRANCH** | `` | `(ram, 0x14aa3da, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x14aa381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x14aa385` | **CBRANCH** | `` | `(ram, 0x14aa3da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x14aa393` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x14aa396` | **CALL** | `` | `(ram, 0x14abb8c, 8), (unique, 0x6600, 4), (stack, 0x10, 4...` | Direct function call |
| 65 | `0x14aa396` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14aa396` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14aa396` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14aa396` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x14aa3a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14af4cc, 8), (stack, 0x18, 4), (stack, 0x14, 4)` | Direct function call |
| 70 | `0x14aa3a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14aa3a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14aa3a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14aa3a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x14aa3ae` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 75 | `0x14aa3b2` | **CBRANCH** | `` | `(ram, 0x14aa3cf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x14aa3bb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x14aa3c5` | **CALL** | `` | `(ram, 0x14aba3c, 8)` | Direct function call |
| 78 | `0x14aa3c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14aa3c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14aa3c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14aa3c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x14aa3d2` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000106, 4), (register, 0x0, 4)` | Integer subtraction |
| 83 | `0x14aa3d2` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x14aa3d8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| 85 | `0x14aa3d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x14aa3da` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14aa3da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14aa3da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x14aa3e1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x14aa3eb` | **CALL** | `` | `(ram, 0x14aba3c, 8)` | Direct function call |
| 91 | `0x14aa3eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14aa3eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14aa3eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14aa3eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x14aa3f0` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x14aa3f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14aa3f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14aa3f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 99 | `0x14aa3f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x14aa3f6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x14aa400` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x14aa400` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 103 | `0x14aa400` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 104 | `0x14aa400` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 105 | `0x14aa400` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 106 | `0x14aa400` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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