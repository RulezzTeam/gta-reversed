# P-code Listing: `FUN_00654840`

> **Function:** `FUN_00654840` | **Entry:** `0x654840` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `thunk_FUN_00409aed` | `0x41b7c0` | — | [method.md](../thunk_FUN_00409aed_0x41b7c0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654840` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x654842` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x843618, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x65484d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x65484d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x65485f` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 5 | `0x65485f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000b1, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x65485f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x65485f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x65485f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x65485f` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x654868` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000005...` | Store value to memory address |
| 11 | `0x654868` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x654868` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0x86f334, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x65486e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x654870` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x654873` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 16 | `0x654873` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x654875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x654875` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x654878` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x654878` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x654878` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x65487b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x65487b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x654882` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x654882` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x654882` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x654885` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x654887` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x65488c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0x65488c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x65488e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x65488e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x654891` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x654891` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x654891` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x654894` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x654894` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x654897` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x654897` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x654897` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x65489e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 42 | `0x65489e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x65489e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x6548a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x6548a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6548aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x6548ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 48 | `0x6548ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6548af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x6548af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x6548b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x6548b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6548b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x6548b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6548b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6548b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x6548b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6548b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6548bf` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (const, 0x49, 4)` | Integer addition |
| 60 | `0x6548bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6548bf` | **CAST** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 62 | `0x6548bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6548c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bd, 4), (stack, 0x4, 1)` | Store value to memory address |
| 64 | `0x6548c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6548c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6548c2` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6548c9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc4, 1)` | Bitwise AND |
| | | | | | |
| 68 | `0x6548cb` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x18, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 69 | `0x6548ce` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 70 | `0x6548d0` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 71 | `0x6548d2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x6548da` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (const, 0x49, 4)` | Integer addition |
| 73 | `0x6548da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 74 | `0x6548da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6548da` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 76 | `0x6548da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6548dd` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x4a, 4)` | Integer addition |
| 78 | `0x6548dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x6548dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6548dd` | **CAST** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 81 | `0x6548dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6548e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x6548e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6548e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x6548e8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 86 | `0x6548e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6548e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6548e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6548e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x6548ef` | **CALL** | `(unique, 0x100000d1, 4)` | `(ram, 0x41b7c0, 8), (const, 0x64, 4)` | Direct function call |
| 91 | `0x6548ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6548ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6548ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6548ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6548ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6548f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x6548f9` | **CBRANCH** | `` | `(ram, 0x654903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6548fb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x6548fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x654901` | **BRANCH** | `` | `(ram, 0x654905, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x654903` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x654905` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x654905` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x654907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 105 | `0x654907` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x654907` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x65490a` | **CALL** | `(unique, 0x100000d5, 4)` | `(ram, 0x41b7c0, 8), (const, 0x64, 4)` | Direct function call |
| 108 | `0x65490a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x65490a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x65490a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x65490a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x65490a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x654912` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x654914` | **CBRANCH** | `` | `(ram, 0x65491e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x654916` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x654916` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x65491c` | **BRANCH** | `` | `(ram, 0x654920, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x65491e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x654920` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x654920` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x654923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 122 | `0x654923` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x654923` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x654926` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 125 | `0x654926` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x654926` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x654926` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x654926` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x654934` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x65493e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x65493e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |