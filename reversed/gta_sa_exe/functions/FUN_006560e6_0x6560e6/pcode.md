# P-code Listing: `FUN_006560e6`

> **Function:** `FUN_006560e6` | **Entry:** `0x6560e6` | **Total ops:** 161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00652ee0` | `0x652ee0` | — | [method.md](../FUN_00652ee0_0x652ee0/method.md) | No |
| `FUN_006786c0` | `0x6786c0` | — | [method.md](../FUN_006786c0_0x6786c0/method.md) | No |
| `thunk_FUN_0156ae30` | `0x463540` | — | [method.md](../thunk_FUN_0156ae30_0x463540/method.md) | No |
| `FUN_006532d0` | `0x6532d0` | — | [method.md](../FUN_006532d0_0x6532d0/method.md) | No |
| `FUN_00653ea0` | `0x653ea0` | — | [method.md](../FUN_00653ea0_0x653ea0/method.md) | No |
| `FUN_00653c10` | `0x653c10` | — | [method.md](../FUN_00653c10_0x653c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6560e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6560e8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8439e2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6560ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x6560ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6560ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6560ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6560ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6560ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6560fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1f6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x656105` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x1f7, 4)` | Signed integer less-than (<) |
| 10 | `0x656105` | **CBRANCH** | `` | `(ram, 0x656244, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x656105` | **COPY** | `(unique, 0x10000133, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x65610b` | **CBRANCH** | `` | `(ram, 0x656208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x656111` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x656117` | **CBRANCH** | `` | `(ram, 0x6561d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x65611d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x656120` | **CBRANCH** | `` | `(ram, 0x656166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x656122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x19e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x656128` | **CBRANCH** | `` | `(ram, 0x656259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x656130` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 20 | `0x656130` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000010f, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x656130` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000133, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x656130` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x656130` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x656130` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x65613c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x65613e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x656146` | **CBRANCH** | `` | `(ram, 0x656257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x65614e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x652ee0, 8)` | Direct function call |
| 29 | `0x65614e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x65614e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x65614e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x65614e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x656157` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x656163` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x656163` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x656166` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x656166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x656166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x65616e` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 40 | `0x656175` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x65617a` | **BRANCH** | `` | `(ram, 0x656195, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x65617c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x656181` | **BRANCH** | `` | `(ram, 0x656195, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x656183` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x656188` | **BRANCH** | `` | `(ram, 0x656195, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x65618a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x65618f` | **BRANCH** | `` | `(ram, 0x656195, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x656195` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e2, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x656195` | **COPY** | `(unique, 0x100000e2, 4)` | `(const, 0xd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x656197` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 51 | `0x656197` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000010b, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x656197` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000133, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x656197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x656197` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x656197` | **COPY** | `(unique, 0x1000010b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6561a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x6561a5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6561ad` | **CBRANCH** | `` | `(ram, 0x656257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6561b3` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x6561b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6561b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6561bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6786c0, 8), (register, 0x1c, 4), (const, 0x0, 4),...` | Direct function call |
| 63 | `0x6561bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6561bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6561bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6561bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6561c5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x6561d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x6561d1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x6561d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x8, 4)` | Direct function call |
| 71 | `0x6561d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000107, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6561d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000133, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6561d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6561d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6561d6` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6561e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x6561e4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x6561ec` | **CBRANCH** | `` | `(ram, 0x656257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6561f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x463540, 8)` | Direct function call |
| 80 | `0x6561f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6561f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6561f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6561f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x6561f9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x656205` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x656205` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x65620a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 88 | `0x65620a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000103, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x65620a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000133, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x65620a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x65620a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x65620a` | **COPY** | `(unique, 0x10000103, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x656216` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x656218` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x656220` | **CBRANCH** | `` | `(ram, 0x656257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x656222` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 97 | `0x656222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x656222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x656225` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 100 | `0x65622c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6532d0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 101 | `0x65622c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x65622c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x65622c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x656235` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x656241` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x656241` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x656244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1fa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x65624a` | **CBRANCH** | `` | `(ram, 0x6562a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x65624c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1fb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x65624d` | **CBRANCH** | `` | `(ram, 0x65626c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x656259` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x656259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000133, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x65625d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x656269` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x656269` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x65626e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 117 | `0x65626e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000ff, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x65626e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000133, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x65626e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x65626e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x65626e` | **COPY** | `(unique, 0x100000ff, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x65627a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x65627c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x656284` | **CBRANCH** | `` | `(ram, 0x656257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x656286` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 126 | `0x656286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x656286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x656289` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 129 | `0x656289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x656289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x656290` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653ea0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 132 | `0x656290` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x656290` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x656290` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x656290` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x656299` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x6562a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x6562a5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x6562aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 140 | `0x6562aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6562aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000133, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6562aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6562aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x6562b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x6562b8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x6562c0` | **CBRANCH** | `` | `(ram, 0x656257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x6562c2` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 148 | `0x6562c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x6562c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6562c5` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 151 | `0x6562c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6562c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6562cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653c10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 154 | `0x6562cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6562cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6562cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6562cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x6562d6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x6562e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 160 | `0x6562e1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |