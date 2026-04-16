# P-code Listing: `FUN_00625e76`

> **Function:** `FUN_00625e76` | **Entry:** `0x625e76` | **Total ops:** 508

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_0062f370` | `0x62f370` | — | [method.md](../FUN_0062f370_0x62f370/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_01562630` | `0x48e750` | — | [method.md](../thunk_FUN_01562630_0x48e750/method.md) | No |
| `FUN_0062f360` | `0x62f360` | — | [method.md](../FUN_0062f360_0x62f360/method.md) | No |
| `thunk_FUN_0156ae30` | `0x463540` | — | [method.md](../thunk_FUN_0156ae30_0x463540/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00640430` | `0x640430` | — | [method.md](../FUN_00640430_0x640430/method.md) | No |
| `FUN_005ff940` | `0x5ff940` | — | [method.md](../FUN_005ff940_0x5ff940/method.md) | No |
| `FUN_00621190` | `0x621190` | — | [method.md](../FUN_00621190_0x621190/method.md) | No |
| `FUN_00621000` | `0x621000` | — | [method.md](../FUN_00621000_0x621000/method.md) | No |
| `FUN_00621c00` | `0x621c00` | — | [method.md](../FUN_00621c00_0x621c00/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00660a30` | `0x660a30` | — | [method.md](../FUN_00660a30_0x660a30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x625e76` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x625e78` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83fdc1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x625e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x625e8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x625e95` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2d0, 4)` | Signed integer less-than (<) |
| 14 | `0x625e95` | **CBRANCH** | `` | `(ram, 0x626073, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x625e95` | **COPY** | `(unique, 0x100002fb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x625e9b` | **CBRANCH** | `` | `(ram, 0x626039, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x625ea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x625ea6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Signed integer less-than (<) |
| 19 | `0x625ea6` | **CBRANCH** | `` | `(ram, 0x625fbe, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x625eac` | **CBRANCH** | `` | `(ram, 0x625f89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x625eb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x625eb7` | **CBRANCH** | `` | `(ram, 0x625f5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x625ebd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x625ec0` | **CBRANCH** | `` | `(ram, 0x62618c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x625ed5` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 26 | `0x625ed5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x625ed5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002cf, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x625ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x625ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x625ed5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x625ed5` | **COPY** | `(unique, 0x100002cf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x625ee3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x625eeb` | **CALL** | `` | `(ram, 0x62f370, 8), (stack, 0x8, 4)` | Direct function call |
| 34 | `0x625eeb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x625eeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x625eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x625eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x625eeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x625ef0` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 40 | `0x625ef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x625ef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x625ef3` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 43 | `0x625ef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x625ef5` | **CBRANCH** | `` | `(ram, 0x625f20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x625ef7` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 46 | `0x625ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x625ef9` | **CBRANCH** | `` | `(ram, 0x625f20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x625efd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 49 | `0x625efd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x625efd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x625efd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x625efd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x625efd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x625f09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x625f0b` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x625f0b` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x9, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x625f10` | **CBRANCH** | `` | `(ram, 0x625f45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x625f19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (const, 0x2710, 4)` | Direct function call |
| 59 | `0x625f19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x625f19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x625f19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x625f19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x625f19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x625f1e` | **BRANCH** | `` | `(ram, 0x625f47, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x625f22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 66 | `0x625f22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x625f22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x625f22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x625f22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x625f22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x625f2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x625f30` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x625f30` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xa, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 74 | `0x625f35` | **CBRANCH** | `` | `(ram, 0x625f45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x625f3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (const, 0x7d0, 4)` | Direct function call |
| 76 | `0x625f3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x625f3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x625f3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x625f3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x625f3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x625f43` | **BRANCH** | `` | `(ram, 0x625f47, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x625f45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x625f45` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x625f45` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x625f45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x625f45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x625f47` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x625f47` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x625f47` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x625f47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x625f47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x625f4d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x625f55` | **CALL** | `` | `(ram, 0x62f360, 8)` | Direct function call |
| 94 | `0x625f55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x625f55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x625f55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x625f55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x625f55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x625f61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x8, 4)` | Direct function call |
| 100 | `0x625f61` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x625f61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002cb, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x625f61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x625f61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x625f61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x625f61` | **COPY** | `(unique, 0x100002cb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x625f6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x625f6f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x625f77` | **CBRANCH** | `` | `(ram, 0x62623c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x625f7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x463540, 8)` | Direct function call |
| 110 | `0x625f7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x625f7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x625f7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x625f7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x625f7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x625f8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 116 | `0x625f8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x625f8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002c7, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x625f8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x625f8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x625f8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x625f8b` | **COPY** | `(unique, 0x100002c7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x625f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x625f99` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x625fa1` | **CBRANCH** | `` | `(ram, 0x62623c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x625fb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 126 | `0x625fb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x625fb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x625fb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x625fb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x625fb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x625fbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2bf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x625fc3` | **CBRANCH** | `` | `(ram, 0x626009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x625fc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x625fc6` | **CBRANCH** | `` | `(ram, 0x62618c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x625fce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 136 | `0x625fce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x625fce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002c3, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x625fce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x625fce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x625fce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x625fce` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x625fda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x625fdc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x625fe4` | **CBRANCH** | `` | `(ram, 0x62623c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x625fee` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 146 | `0x625fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x625fee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x625fff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 149 | `0x625fff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x625fff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x625fff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x625fff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x625fff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x62600b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 155 | `0x62600b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x62600b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002bf, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x62600b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x62600b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x62600b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x62600b` | **COPY** | `(unique, 0x100002bf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x626017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x626019` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x626021` | **CBRANCH** | `` | `(ram, 0x62611d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x626027` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 165 | `0x626027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x626027` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x62602f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640430, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 168 | `0x62602f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x62602f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x62602f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x62602f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x62602f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x626034` | **BRANCH** | `` | `(ram, 0x62611f, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x62603b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 175 | `0x62603b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x62603b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002bb, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x62603b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x62603b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x62603b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x62603b` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x626047` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x626049` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x626051` | **CBRANCH** | `` | `(ram, 0x62623c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x62605b` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 185 | `0x62605b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x62605b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x626069` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ff940, 8), (unique, 0x17200, 4), (const, 0x7d0, 4)` | Direct function call |
| 188 | `0x626069` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x626069` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x626069` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x626069` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x626069` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x626073` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x626078` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3eb, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 195 | `0x626078` | **CBRANCH** | `` | `(ram, 0x626172, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x62607e` | **CBRANCH** | `` | `(ram, 0x626138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x626084` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3e9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x626089` | **CBRANCH** | `` | `(ram, 0x6260f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x62608b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3ea, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x62608c` | **CBRANCH** | `` | `(ram, 0x62618c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x626094` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x5c, 4)` | Direct function call |
| 202 | `0x626094` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x626094` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002b7, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x626094` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x626094` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x626094` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x626094` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x6260a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x6260a2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x6260aa` | **CBRANCH** | `` | `(ram, 0x6260ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x6260ac` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 212 | `0x6260ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6260ac` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 214 | `0x6260ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x6260b0` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 216 | `0x6260b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x6260b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6260b4` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 219 | `0x6260b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6260b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6260b8` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 222 | `0x6260b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x6260b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6260bc` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 225 | `0x6260bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x6260bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6260c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x621190, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 228 | `0x6260c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6260c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6260c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6260c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6260c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x6260c8` | **BRANCH** | `` | `(ram, 0x6260cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x6260ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x6260cc` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 236 | `0x6260cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x6260cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6260cc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6260cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6260cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x6260cf` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 242 | `0x6260d2` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 243 | `0x6260d5` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Integer addition |
| 244 | `0x6260d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 245 | `0x6260d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6260d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6260da` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 248 | `0x6260da` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x6260da` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 250 | `0x6260da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 251 | `0x6260da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6260da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x6260e3` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 254 | `0x6260e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 255 | `0x6260e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6260e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6260e6` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 258 | `0x6260e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7d0, 4)` | Store value to memory address |
| 259 | `0x6260e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6260e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6260ed` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 262 | `0x6260ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 263 | `0x6260ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6260ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6260f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 266 | `0x6260f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6260f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002b3, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6260f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6260f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6260f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6260f8` | **COPY** | `(unique, 0x100002b3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x626104` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x626106` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x62610e` | **CBRANCH** | `` | `(ram, 0x62611d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x626110` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 276 | `0x626110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x626110` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x626116` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x621000, 8), (unique, 0x17200, 4)` | Direct function call |
| 279 | `0x626116` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x626116` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x626116` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x626116` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x626116` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x62611b` | **BRANCH** | `` | `(ram, 0x62611f, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x62611d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 286 | `0x62611d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x62611d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x62611f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x62611f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x62611f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x626125` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 292 | `0x626125` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 293 | `0x626125` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x626125` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x626128` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 296 | `0x626128` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7d0, 4)` | Store value to memory address |
| 297 | `0x626128` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x626128` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x62612f` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 300 | `0x62612f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 301 | `0x62612f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x62612f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x62613a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 304 | `0x62613a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x62613a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002af, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x62613a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x62613a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x62613a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x62613a` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x626146` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x626148` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x626150` | **CBRANCH** | `` | `(ram, 0x62623c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x626156` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 314 | `0x626156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x626156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x626159` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 317 | `0x626159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x626159` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x626168` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x621c00, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 320 | `0x626168` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x626168` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x626168` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x626168` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x626168` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x626172` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4ba, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x626177` | **CBRANCH** | `` | `(ram, 0x626193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x626179` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x62617c` | **CBRANCH** | `` | `(ram, 0x62618c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x626182` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(stack, 0x8, 4), (const, 0x474, 4)` | Integer addition |
| 330 | `0x626182` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x626182` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffbfffff, 4)` | Bitwise AND |
| 332 | `0x626182` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 333 | `0x626182` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x626182` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x626193` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 336 | `0x626193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x626193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x626198` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 339 | `0x626198` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x626198` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x626198` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002fb, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x626198` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x626198` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x6261a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x6261a2` | **CBRANCH** | `` | `(ram, 0x6261b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x6261b1` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x103, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x6261b6` | **BRANCH** | `` | `(ram, 0x6261fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x6261b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 349 | `0x6261b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6261b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6261b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6261b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6261b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x6261c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x6261c3` | **CBRANCH** | `` | `(ram, 0x6261e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x6261c5` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 357 | `0x6261c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x6261c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x6261c9` | **CALL** | `` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 360 | `0x6261c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6261c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6261c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6261c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6261c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x6261d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 366 | `0x6261d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6261d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6261d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6261d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6261d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x6261dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 372 | `0x6261dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6261dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6261dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6261dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6261dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x6261e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x6261e7` | **CBRANCH** | `` | `(ram, 0x626204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x6261e9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6261e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6261e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6261e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6261e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x6261f6` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x102, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x6261fb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6261fb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6261fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6261fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6261fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6261fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x6261ff` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffffb4, 4), (cons...` | Direct function call |
| 392 | `0x6261ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6261ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6261ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6261ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6261ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x626204` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x626204` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x626204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x626204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x626204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x62620b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x5dc, 4)` | Direct function call |
| 403 | `0x62620b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x62620b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x62620b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x62620b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x62620b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x626214` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 409 | `0x626214` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x626214` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x626214` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x626214` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x626214` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x626220` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 415 | `0x626222` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x62622a` | **CBRANCH** | `` | `(ram, 0x62623c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x62622c` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 418 | `0x62622c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x62622c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x626235` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x660a30, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 421 | `0x626235` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x626235` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x626235` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x626235` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x626235` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x626240` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 428 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 429 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 430 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 431 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 432 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 433 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 435 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 437 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 438 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 439 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 440 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 441 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 442 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 443 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 444 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 445 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 446 | `0x626244` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x626248` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 449 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 450 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 451 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 452 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 453 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 454 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 455 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 456 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 457 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 458 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 459 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 460 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 461 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 462 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 463 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 464 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 465 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 466 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 467 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 468 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 469 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 470 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 471 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 472 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 473 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 474 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 475 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 476 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 477 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 478 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 479 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 480 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 481 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 482 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 483 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 484 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 485 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 486 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 487 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 488 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 489 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 490 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 491 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 492 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 493 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 494 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 495 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 496 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 497 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 498 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 499 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 500 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 501 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 502 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 503 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 504 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 505 | `0x626252` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 506 | `0x626252` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 507 | `0x626252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |