# P-code Listing: `thunk_FUN_0156aa30`

> **Function:** `thunk_FUN_0156aa30` | **Entry:** `0x4428b0` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_00609800` | `0x609800` | — | [method.md](../FUN_00609800_0x609800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156aa32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 1 | `0x156aa32` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x156aa32` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x156aa32` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x156aa32` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156aa32` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x156aa32` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x156aa32` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x156aa32` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x156aa32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x156aa3b` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x96a9b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x156aa40` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 12 | `0x156aa40` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x156aa45` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x156aa45` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x156aa46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x156aa46` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x156aa4a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x156aa4d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x156aa52` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x156aa55` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x156aa55` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x156aa5b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x156aa5b` | **CBRANCH** | `` | `(ram, 0x156aa5d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x156aa5b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x156aa5b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x156aa5b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 27 | `0x156aa5b` | **BRANCH** | `` | `(ram, 0x156aa5b, 1)` | Unconditional jump to target address |
| 28 | `0x156aa5b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x156aa5b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x156aa5b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x156aa5b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x156aa5b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x156aa5b` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 34 | `0x156aa5b` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x156aa5d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000010e, 4), (const, 0x96ab24, 4)` | Signed integer less-than (<) |
| 36 | `0x156aa5d` | **CBRANCH** | `` | `(ram, 0x156aa46, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 37 | `0x156aa5d` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x156aa5d` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 39 | `0x156aa5d` | **CAST** | `(unique, 0x1000010e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x156aa63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x156aa65` | **CBRANCH** | `` | `(ram, 0x156ab39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x156aa6b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x156aa6d` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x156aa6f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x156aa6f` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x156aa6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x156aa71` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x156aa76, 4)` | Direct copy/assignment of a value |
| 56 | `0x156aa71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 57 | `0x156aa71` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x156aa71` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x156aa71` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x156aa71` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x156aa71` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x156aa71` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156aa71` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156aa71` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156aa71` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156aa71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156aa71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x156aa76` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x5a0, 4)` | Integer addition |
| 69 | `0x156aa76` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 70 | `0x156aa76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 71 | `0x156aa76` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x156aa80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x156aa82` | **CBRANCH** | `` | `(ram, 0x156aabb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x156aa84` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x156aa86` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x156aa88` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x156aa8d, 4)` | Direct copy/assignment of a value |
| 77 | `0x156aa88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 78 | `0x156aa88` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x156aa88` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x156aa88` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x156aa88` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156aa88` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156aa88` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156aa88` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x156aa88` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x156aa88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x156aa88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156aa88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x156aa8d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x5ac, 4)` | Integer addition |
| 90 | `0x156aa8d` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 91 | `0x156aa8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 92 | `0x156aa8d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x156aa98` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x156aa9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 95 | `0x156aa9a` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156aa9a` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156aa9a` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156aa9a` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x156aa9a` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x156aa9a` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x156aa9a` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x156aa9a` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x156aa9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x156aa9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x156aa9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x156aa9f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x5a0, 4)` | Integer addition |
| 107 | `0x156aa9f` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 108 | `0x156aa9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 109 | `0x156aa9f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x156aaac` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 111 | `0x156aaac` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x156aaac` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x156aaac` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x156aaac` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x156aaac` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x156aaac` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x156aaac` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x156aaac` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x156aaac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x156aaac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x156aaac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x156aab6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6080, 8)` | Direct function call |
| 123 | `0x156aab6` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x156aab6` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x156aab6` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x156aab6` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x156aab6` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x156aab6` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x156aab6` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x156aab6` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x156aab6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x156aab6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x156aab6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x156aabb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 135 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x156aabb` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x156aabb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x156aabe` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x16c, 4)` | Unsigned integer less-than (<) |
| 146 | `0x156aabe` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x18, 4), (const, 0x16c, 4)` | Produce signed borrow flag from subtraction |
| 147 | `0x156aabe` | **INT_SUB** | `(unique, 0x65d00, 4)` | `(register, 0x18, 4), (const, 0x150, 4)` | Integer subtraction |
| 148 | `0x156aabe` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000011e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 149 | `0x156aabe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x65d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x156aabe` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x65d00, 4), (const, 0xff, 4)` | Bitwise AND |
| 151 | `0x156aabe` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 152 | `0x156aabe` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 153 | `0x156aabe` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 154 | `0x156aabe` | **CAST** | `(unique, 0x1000011e, 4)` | `(unique, 0x65d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x156aac4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000122, 4), (const, 0x16c, 4)` | Signed integer less-than (<) |
| 156 | `0x156aac4` | **CBRANCH** | `` | `(ram, 0x156aa6f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 157 | `0x156aac4` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 158 | `0x156aac4` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x156aaca` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 160 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x156aaca` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 162 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x156aaca` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 164 | `0x156aaca` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 165 | `0x156aaca` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 166 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x156aaca` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 168 | `0x156aaca` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 169 | `0x156aaca` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 170 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x156aaca` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 172 | `0x156aaca` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 173 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x156aaca` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 175 | `0x156aaca` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 176 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x156aaca` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 178 | `0x156aaca` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 179 | `0x156aaca` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 180 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x156aaca` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 182 | `0x156aaca` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 183 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x156aaca` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 185 | `0x156aaca` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 186 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x156aaca` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 188 | `0x156aaca` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 189 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x156aaca` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 191 | `0x156aaca` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 192 | `0x156aaca` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x156aaca` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 195 | `0x156aaca` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 196 | `0x156aaca` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 197 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x156aaca` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 199 | `0x156aaca` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 200 | `0x156aaca` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 201 | `0x156aaca` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 202 | `0x156aaca` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 203 | `0x156aaca` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 204 | `0x156aacb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x14aa974d, 4)` | Direct copy/assignment of a value |
| 205 | `0x156aacb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x156aae7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x100000c6, 4), (register, 0...` | Direct function call |
| 207 | `0x156aae7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x156aae7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x280, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x156aae7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x156aae7` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0x1560004, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x156aaf3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 212 | `0x156ab04` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 213 | `0x156ab04` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 214 | `0x156ab07` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x156ab0c, 4)` | Direct copy/assignment of a value |
| 215 | `0x156ab07` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 216 | `0x156ab07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x156ab07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x156ab07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000106, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x156ab07` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x156ab11` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x156ab16, 4)` | Direct copy/assignment of a value |
| 221 | `0x156ab11` | **CALL** | `` | `(ram, 0x609800, 8)` | Direct function call |
| 222 | `0x156ab11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x156ab11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x156ab11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x156ab16` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x156ab18` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x156ab1d, 4)` | Direct copy/assignment of a value |
| 227 | `0x156ab18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 228 | `0x156ab18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x156ab18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x156ab18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x156ab1d` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 232 | `0x156ab1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x156ab1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x156ab23` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x156ab25` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x156ab2a, 4)` | Direct copy/assignment of a value |
| 236 | `0x156ab25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 237 | `0x156ab25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x156ab25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x156ab25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x156ab2a` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 241 | `0x156ab2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x156ab2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x156ab30` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 244 | `0x156ab30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x156ab30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x156ab36` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 247 | `0x156ab36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 248 | `0x156ab36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x156ab3b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |