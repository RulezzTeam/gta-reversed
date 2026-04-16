# P-code Listing: `FUN_00674140`

> **Function:** `FUN_00674140` | **Entry:** `0x674140` | **Total ops:** 437

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00671cb0` | `0x671cb0` | — | [method.md](../FUN_00671cb0_0x671cb0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_01562470` | `0x48df30` | — | [method.md](../thunk_FUN_01562470_0x48df30/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_0061a8b0` | `0x61a8b0` | — | [method.md](../FUN_0061a8b0_0x61a8b0/method.md) | No |
| `FUN_00669f60` | `0x669f60` | — | [method.md](../FUN_00669f60_0x669f60/method.md) | No |
| `FUN_00667cd0` | `0x667cd0` | — | [method.md](../FUN_00667cd0_0x667cd0/method.md) | No |
| `FUN_00669f30` | `0x669f30` | — | [method.md](../FUN_00669f30_0x669f30/method.md) | No |
| `thunk_FUN_0156a400` | `0x44d480` | — | [method.md](../thunk_FUN_0156a400_0x44d480/method.md) | No |
| `thunk_FUN_01565af0` | `0x44d790` | — | [method.md](../thunk_FUN_01565af0_0x44d790/method.md) | No |
| `FUN_0066f530` | `0x66f530` | — | [method.md](../FUN_0066f530_0x66f530/method.md) | No |
| `FUN_00631ae0` | `0x631ae0` | — | [method.md](../FUN_00631ae0_0x631ae0/method.md) | No |
| `FUN_005ff940` | `0x5ff940` | — | [method.md](../FUN_005ff940_0x5ff940/method.md) | No |
| `FUN_00407e8d` | `0x407e8d` | — | [method.md](../FUN_00407e8d_0x407e8d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674140` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x674148` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x845a7e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67414d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67414d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x67415d` | **LOAD** | `(unique, 0x10000335, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x67415d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x67415d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x674160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x674165` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x674165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x674165` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x674165` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000331, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x674165` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x674165` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x674165` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x674165` | **COPY** | `(unique, 0x10000331, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 16 | `0x674165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x674168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1a5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x67416d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1a6, 4)` | Signed integer less-than (<) |
| 19 | `0x67416d` | **CBRANCH** | `` | `(ram, 0x67423b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x674173` | **CBRANCH** | `` | `(ram, 0x6741bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x674175` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x67417a` | **CBRANCH** | `` | `(ram, 0x6741a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x67417c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x67417f` | **CBRANCH** | `` | `(ram, 0x67418f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x674181` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x674184` | **CBRANCH** | `` | `(ram, 0x67425a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x67419b` | **CALL** | `` | `(ram, 0x671cb0, 8), (stack, 0x4, 4), (const, 0x384, 4)` | Direct function call |
| 28 | `0x67419b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x67419b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x67419b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x67419b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x6741a0` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x6741b1` | **CALL** | `` | `(ram, 0x671cb0, 8), (stack, 0x4, 4), (const, 0x384, 4)` | Direct function call |
| 34 | `0x6741b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6741b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6741b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6741b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x6741b6` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x6741bb` | **LOAD** | `(unique, 0x10000311, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6741bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6741bb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000311, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0x6741c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x6741c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x6741c7` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 45 | `0x6741c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000349, 4), (register, 0x...` | Store value to memory address |
| 46 | `0x6741c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6741c9` | **CAST** | `(unique, 0x10000349, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6741cd` | **LOAD** | `(unique, 0x10000315, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6741cd` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000315, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x6741d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x6741d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6741dc` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 53 | `0x6741dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6741dc` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x17000, ...` | Indirect (virtual/computed) function call |
| 55 | `0x6741dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6741dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6741dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6741dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6741dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6741df` | **LOAD** | `(unique, 0x10000319, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6741df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 62 | `0x6741df` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000319, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 63 | `0x6741e4` | **CBRANCH** | `` | `(ram, 0x674211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6741e6` | **LOAD** | `(unique, 0x1000031d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x6741e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 66 | `0x6741e6` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000031d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x6741eb` | **CBRANCH** | `` | `(ram, 0x674211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6741ed` | **LOAD** | `(unique, 0x10000321, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6741ed` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000321, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 70 | `0x6741f0` | **LOAD** | `(unique, 0x10000325, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6741f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 72 | `0x6741f0` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000325, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 73 | `0x6741f3` | **CBRANCH** | `` | `(ram, 0x6741ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6741f5` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (const, 0x1e, 4)` | Integer addition |
| 75 | `0x6741f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6741f5` | **CAST** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 77 | `0x6741f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6741f9` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000359, 4), (const, 0x1a, 4)` | Integer addition |
| 79 | `0x6741f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6741f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 81 | `0x6741f9` | **CAST** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 82 | `0x6741f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6741fd` | **CBRANCH** | `` | `(ram, 0x674211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x674207` | **CALL** | `` | `(ram, 0x671cb0, 8), (stack, 0x4, 4), (const, 0x384, 4)` | Direct function call |
| 85 | `0x674207` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x674207` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x674207` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x674207` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x67420c` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x674213` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 91 | `0x674213` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x674213` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x674213` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x674213` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x67421f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x674221` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x674229` | **CBRANCH** | `` | `(ram, 0x674538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x674231` | **CALL** | `` | `(ram, 0x48df30, 8)` | Direct function call |
| 99 | `0x674231` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x674231` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x674231` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x674231` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x674236` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x67423b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x674240` | **CBRANCH** | `` | `(ram, 0x6744fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x674246` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2cf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x674249` | **CBRANCH** | `` | `(ram, 0x6744f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x67424f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x674254` | **CBRANCH** | `` | `(ram, 0x674546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x67425a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000361, 4)` | Load value from memory address |
| 111 | `0x67425a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x67425a` | **CAST** | `(unique, 0x10000361, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x67425d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 114 | `0x67425d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x67425f` | **CBRANCH** | `` | `(ram, 0x674290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x674261` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 117 | `0x674265` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038b, 4), (register, 0x...` | Store value to memory address |
| 118 | `0x674265` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x674265` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x674265` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x674268` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 122 | `0x674268` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x674268` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x674268` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x674268` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x674274` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x674276` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x67427e` | **CBRANCH** | `` | `(ram, 0x674538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x674286` | **CALL** | `` | `(ram, 0x48df30, 8)` | Direct function call |
| 130 | `0x674286` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x674286` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x674286` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x674286` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x67428b` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x674294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x674299` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 137 | `0x674299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x674299` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 139 | `0x674299` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x674299` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x674299` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x674299` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x674299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6742a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x6742a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x6742a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x6742a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x6742a9` | **LOAD** | `(unique, 0x10000329, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x6742a9` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000329, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 150 | `0x6742ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x6742b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6742bc` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 153 | `0x6742bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6742bc` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x0, 4), (unique, 0x17000, ...` | Indirect (virtual/computed) function call |
| 155 | `0x6742bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6742bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6742bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6742bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6742bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6742bf` | **LOAD** | `(unique, 0x1000032d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x6742bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 162 | `0x6742bf` | **SUBPIECE** | `(register, 0xc, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 163 | `0x6742bf` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000032d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 164 | `0x6742c3` | **CBRANCH** | `` | `(ram, 0x674423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x6742c9` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x1000036d, 4), (const, 0x1e, 4)` | Integer addition |
| 166 | `0x6742c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x6742c9` | **CAST** | `(unique, 0x1000036d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 168 | `0x6742c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6742cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffe6, 2)` | Integer equality comparison (==) |
| 170 | `0x6742cd` | **SUBPIECE** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 171 | `0x6742d2` | **CBRANCH** | `` | `(ram, 0x674423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x6742da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 173 | `0x6742da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6742da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6742da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6742da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x6742e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x6742e8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x6742f0` | **CBRANCH** | `` | `(ram, 0x6742fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x6742f4` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 181 | `0x6742f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6742f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6742f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6742f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x6742fb` | **BRANCH** | `` | `(ram, 0x6742ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x6742ff` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6742ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6742ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x674304` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x674308` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 191 | `0x674308` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x674308` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x674308` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x674308` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x674314` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x674316` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x67431e` | **CBRANCH** | `` | `(ram, 0x674337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x674330` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x1f4, 4), (const, 0x0, 4), (...` | Direct function call |
| 199 | `0x674330` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x674330` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x674330` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x674330` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x674335` | **BRANCH** | `` | `(ram, 0x674339, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x674337` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x674339` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x674339` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x674339` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x674339` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x67433c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x674340` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 211 | `0x674340` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x674340` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x674340` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x674340` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x674347` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 216 | `0x674347` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x674347` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x674347` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x674347` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x674353` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x674355` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x67435d` | **CBRANCH** | `` | `(ram, 0x67437c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x674363` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 224 | `0x674363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x674363` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x674375` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a8b0, 8), (unique, 0x17200, 4), (const, 0x4, 4)...` | Direct function call |
| 227 | `0x674375` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x674375` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x674375` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x674375` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x67437a` | **BRANCH** | `` | `(ram, 0x67437e, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x67437c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x67437e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x67437e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x67437e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x67437e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x674381` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x674385` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 239 | `0x674385` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x674385` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x674385` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x674385` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x67438c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 244 | `0x67438c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x67438c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x67438c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x67438c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x674398` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x67439a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x6743a2` | **CBRANCH** | `` | `(ram, 0x6743ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x6743a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48df30, 8)` | Direct function call |
| 252 | `0x6743a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6743a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6743a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6743a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x6743ab` | **BRANCH** | `` | `(ram, 0x6743af, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x6743ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x6743af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6743af` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6743af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6743af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x6743b2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x6743b6` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 264 | `0x6743b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6743b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6743b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6743b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x6743c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x6743c8` | **CALL** | `` | `(ram, 0x669f60, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 270 | `0x6743c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6743c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6743c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6743c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x6743cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 275 | `0x6743cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6743cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6743cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6743cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x6743db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x6743dd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x6743e5` | **CBRANCH** | `` | `(ram, 0x674410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x6743e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x6743e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x6743ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6743ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x6743f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0x6743fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667cd0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 288 | `0x6743fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6743fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6743fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6743fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x674402` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x674406` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 294 | `0x674406` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x674406` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x674406` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x674406` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x67440b` | **BRANCH** | `` | `(ram, 0x674546, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x674415` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x674419` | **CALL** | `` | `(ram, 0x632d10, 8), (const, 0x0, 4)` | Direct function call |
| 301 | `0x674419` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x674419` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x674419` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x674419` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x67441e` | **BRANCH** | `` | `(ram, 0x674546, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x674425` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x669f30, 8)` | Direct function call |
| 307 | `0x674425` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x674425` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x674425` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x674425` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x67442a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x67442c` | **CBRANCH** | `` | `(ram, 0x674458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x674430` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 314 | `0x674430` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x674430` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x674430` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x674430` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x67443c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x67443e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x674446` | **CBRANCH** | `` | `(ram, 0x674538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x67444e` | **CALL** | `` | `(ram, 0x48df30, 8)` | Direct function call |
| 322 | `0x67444e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x67444e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x67444e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x67444e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x674453` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x674458` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000379, 4)` | Load value from memory address |
| 328 | `0x674458` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 329 | `0x674458` | **CAST** | `(unique, 0x10000379, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x67445d` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 331 | `0x67445d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 332 | `0x67445f` | **CBRANCH** | `` | `(ram, 0x6744e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x674461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x674464` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 335 | `0x67446d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44d480, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 336 | `0x67446d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x67446d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x67446d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x67446d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x674472` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x674474` | **CBRANCH** | `` | `(ram, 0x67448c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x674482` | **CALL** | `` | `(ram, 0x671cb0, 8), (stack, 0x4, 4), (const, 0xe1, 4)` | Direct function call |
| 343 | `0x674482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x674482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x674482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x674482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x674487` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x67448c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000037d, 4)` | Load value from memory address |
| 349 | `0x67448c` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 350 | `0x67448c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x67448c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 352 | `0x67448c` | **CAST** | `(unique, 0x1000037d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x67448f` | **CBRANCH** | `` | `(ram, 0x6744e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x674491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 355 | `0x674494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 356 | `0x67449d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44d790, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 357 | `0x67449d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x67449d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x67449d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x67449d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x6744a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x6744a4` | **CBRANCH** | `` | `(ram, 0x6744e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x6744a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 364 | `0x6744a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6744a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6744a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6744a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x6744b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x6744b8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x6744c0` | **CBRANCH** | `` | `(ram, 0x674538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x6744c9` | **CALL** | `(unique, 0x10000381, 10)` | `(ram, 0x66f530, 8), (stack, 0x4, 4)` | Direct function call |
| 372 | `0x6744c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6744c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6744c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6744c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6744c9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000381, 10)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6744cf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 378 | `0x6744d9` | **CALL** | `` | `(ram, 0x631ae0, 8), (const, 0x7d0, 4), (unique, 0xa900, 4)` | Direct function call |
| 379 | `0x6744d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6744d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6744d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6744d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x6744de` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 384 | `0x6744e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6744e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6744e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6744e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x6744ec` | **CALL** | `` | `(ram, 0x671cb0, 8), (stack, 0x4, 4), (const, 0x384, 4)` | Direct function call |
| 389 | `0x6744ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6744ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6744ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6744ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x6744f1` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 394 | `0x6744fe` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 395 | `0x6744fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x6744fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x674504` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000295, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x674504` | **INT_AND** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 399 | `0x674507` | **CBRANCH** | `` | `(ram, 0x67453c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x67450b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 401 | `0x67450b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x67450b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x67450b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x67450b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x674517` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 406 | `0x674519` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x674521` | **CBRANCH** | `` | `(ram, 0x674538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x674523` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 409 | `0x674523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x674523` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x674531` | **CALL** | `` | `(ram, 0x5ff940, 8), (unique, 0x17200, 4), (const, 0x7d0, 4)` | Direct function call |
| 412 | `0x674531` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x674531` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x674531` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x674531` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x674536` | **BRANCH** | `` | `(ram, 0x674544, 1)` | Unconditional jump to target address |
| | | | | | |
| 417 | `0x67453d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 418 | `0x674541` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 419 | `0x674541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x674541` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 421 | `0x674541` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x674541` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x674541` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x674541` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x674541` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x674546` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x674546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x674546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x674546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x674552` | **CALL** | `` | `(ram, 0x407e8d, 8)` | Direct function call |
| 431 | `0x674552` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 432 | `0x674552` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x674552` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 434 | `0x674552` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x674552` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x674552` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |