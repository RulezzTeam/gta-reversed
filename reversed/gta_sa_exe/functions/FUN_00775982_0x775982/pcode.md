# P-code Listing: `FUN_00775982`

> **Function:** `FUN_00775982` | **Entry:** `0x775982` | **Total ops:** 337

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00773063` | `0x773063` | — | [method.md](../FUN_00773063_0x773063/method.md) | No |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |
| int[3] | int[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77598b` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x77598b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x77598b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x77598e` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 4 | `0x77598e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x77598e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x775994` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x775994` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x77599b` | **CBRANCH** | `` | `(ram, 0x775a9b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7759a1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7759a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7759a5` | **CBRANCH** | `` | `(ram, 0x7759be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7759a7` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x7759a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7759a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7759aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7759ad` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x7759ad` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(stack, 0x14, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x7759ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x7759ad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7759b0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x7759b0` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x7759b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x7759b0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7759b3` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 25 | `0x7759b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7759b3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x7759b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x7759b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7759b7` | **CBRANCH** | `` | `(ram, 0x7759be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7759b9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x7759ba` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 32 | `0x7759bc` | **CBRANCH** | `` | `(ram, 0x7759aa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7759be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Integer inequality comparison (!=) |
| 34 | `0x7759be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7759c0` | **CBRANCH** | `` | `(ram, 0x775a9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7759c9` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x7759cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x7759cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7759cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7759cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7759d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x7759da` | **CBRANCH** | `` | `(ram, 0x775bde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7759e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7759e4` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x7759e7` | **COPY** | `(unique, 0x100002f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7759ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 47 | `0x7759ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7759ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002f8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7759ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7759ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7759ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7759ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7759ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7759ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7759ea` | **PTRSUB** | `(unique, 0x100002cc, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7759ea` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 57 | `0x7759ea` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 58 | `0x7759ea` | **CAST** | `(unique, 0x10000340, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7759ee` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x7759ef` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(unique, 0x10000344, 4), (register, 0x8, 4)` | Integer addition |
| 61 | `0x7759ef` | **CAST** | `(unique, 0x10000344, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 62 | `0x7759ef` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7759f1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 64 | `0x7759f4` | **CBRANCH** | `` | `(ram, 0x7759ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7759f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x7759f8` | **CBRANCH** | `` | `(ram, 0x775a28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x775a03` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (unique, 0x1000034c, 4)` | Integer subtraction |
| 68 | `0x775a03` | **CAST** | `(unique, 0x1000034c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x775a0b` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (unique, 0x10000350, 4)` | Integer subtraction |
| 70 | `0x775a0b` | **CAST** | `(unique, 0x10000350, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x775a0d` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000354, 4), (unique, 0x10000358, 4)` | Integer subtraction |
| 72 | `0x775a0d` | **CAST** | `(unique, 0x10000354, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 73 | `0x775a0d` | **CAST** | `(unique, 0x10000358, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x775a0f` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x775a12` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (unique, 0x1000035c, 4)` | Integer addition |
| 76 | `0x775a12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 77 | `0x775a12` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x775a12` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x775a12` | **CAST** | `(unique, 0x1000035c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 80 | `0x775a12` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x775a15` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 82 | `0x775a1a` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x8, 4), (unique, 0x10000364, 4)` | Integer addition |
| 83 | `0x775a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 84 | `0x775a1a` | **CAST** | `(unique, 0x10000364, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 85 | `0x775a1a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x775a1d` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x8, 4), (unique, 0x1000036c, 4)` | Integer addition |
| 87 | `0x775a1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x775a1d` | **CAST** | `(unique, 0x1000036c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 89 | `0x775a1d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x775a20` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x775a23` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x775a23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x775a26` | **CBRANCH** | `` | `(ram, 0x775a12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x775a2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 95 | `0x775a2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x775a2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x775a35` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 98 | `0x775a37` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x775a43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0x18, 4)` | Direct function call |
| 100 | `0x775a43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x775a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x775a4a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 103 | `0x775a4c` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x775a59` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x18, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x775a64` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 106 | `0x775a6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 107 | `0x775a6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x775a6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x775a76` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 110 | `0x775a78` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x775a86` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x8, 4), (unique, 0x10000374, 4)` | Integer addition |
| 112 | `0x775a86` | **CAST** | `(unique, 0x10000374, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 113 | `0x775a86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x775a8c` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x50000000, 4)` | Bitwise OR |
| | | | | | |
| 115 | `0x775a96` | **BRANCH** | `` | `(ram, 0x775ba6, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x775a9b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 117 | `0x775a9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x775aa1` | **CBRANCH** | `` | `(ram, 0x775bca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 119 | `0x775aa1` | **SUBPIECE** | `(stack, 0x18, 3)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 120 | `0x775aaa` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 121 | `0x775aae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 122 | `0x775aae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x775aae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x775aae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x775ab3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x775ab9` | **CBRANCH** | `` | `(ram, 0x775bde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x775ac4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x775ac6` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 129 | `0x775ac6` | **COPY** | `(unique, 0x100002fc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x775ac9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 131 | `0x775ac9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x775ac9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002fc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x775ac9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x775ac9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x775ac9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x775ac9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x775ac9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x775ac9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x775ac9` | **PTRSUB** | `(unique, 0x100002dc, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x775ac9` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 141 | `0x775ac9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002dc, 4), (unique, 0x100002f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 142 | `0x775ac9` | **CAST** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x775acd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 144 | `0x775ace` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x10000338, 4), (register, 0x8, 4)` | Integer addition |
| 145 | `0x775ace` | **CAST** | `(unique, 0x10000338, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 146 | `0x775ace` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x775ad0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 148 | `0x775ad3` | **CBRANCH** | `` | `(ram, 0x775ac9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x775adb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 150 | `0x775adb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x775adb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x775adb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x775adb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x775ae2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 155 | `0x775ae4` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x775af0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 157 | `0x775af0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x775af0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x775af0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x775af0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x775af7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 162 | `0x775af9` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x775b05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 164 | `0x775b05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x775b05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x775b05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x775b05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x775b0c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 169 | `0x775b0e` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x775b1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0x18, 4)` | Direct function call |
| 171 | `0x775b1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x775b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x775b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x775b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x775b21` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 176 | `0x775b23` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x775b30` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x18, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x775b3b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 179 | `0x775b46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 180 | `0x775b46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x775b46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x775b46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x775b46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x775b4d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 185 | `0x775b4f` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x775b5c` | **PIECE** | `(stack, 0x18, 4)` | `(const, 0x24, 1), (stack, 0x18, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 187 | `0x775b6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0x18, 4), (s...` | Direct function call |
| 188 | `0x775b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x775b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x775b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x775b72` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 192 | `0x775b74` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x775b7b` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x25000000, 4)` | Bitwise OR |
| | | | | | |
| 194 | `0x775b8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 195 | `0x775b8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x775b8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x775b96` | **COPY** | `(unique, 0x10000304, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 198 | `0x775b96` | **COPY** | `(unique, 0x10000308, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x775ba0` | **PIECE** | `(stack, 0x18, 4)` | `(const, 0x24, 1), (stack, 0x18, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 200 | `0x775ba6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x1c, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x775ba6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x775ba6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (unique, 0x100002ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x775ba6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x775bab` | **CALL** | `` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 205 | `0x775bab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x775bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x775bbb` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 208 | `0x775bbb` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 209 | `0x775bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x775bcd` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 211 | `0x775bd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 212 | `0x775bd1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x775bd1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x775bd1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x775bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x775bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x775bd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x775bdc` | **CBRANCH** | `` | `(ram, 0x775be5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x775bea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x775bec` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 221 | `0x775bec` | **COPY** | `(unique, 0x10000300, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x775bef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 223 | `0x775bef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x775bef` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000300, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x775bef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x775bef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x775bef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x775bef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x775bef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x775bef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x775bef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x775bef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x775bef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x775bef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x775bef` | **PTRSUB** | `(unique, 0x100002a9, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x775bef` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002a9, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x775bef` | **CAST** | `(unique, 0x10000324, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x775bf3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 239 | `0x775bf4` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000328, 4), (register, 0x4, 4)` | Integer addition |
| 240 | `0x775bf4` | **CAST** | `(unique, 0x10000328, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 241 | `0x775bf4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x775bf6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 243 | `0x775bf9` | **CBRANCH** | `` | `(ram, 0x775bef, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x775bfb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x775bfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x775bff` | **CBRANCH** | `` | `(ram, 0x775c0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x775c01` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 248 | `0x775c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x775c01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x775c01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x775c07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 252 | `0x775c07` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x775c0a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 254 | `0x775c0b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 255 | `0x775c0d` | **CBRANCH** | `` | `(ram, 0x775c01, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x775c15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 257 | `0x775c15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x775c15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x775c15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x775c15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x775c15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x775c15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x775c1c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 264 | `0x775c1e` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x775c26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 266 | `0x775c26` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x775c26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x775c26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x775c26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x775c26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x775c26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x775c2d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 273 | `0x775c2f` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x775c37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 275 | `0x775c37` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x775c37` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x775c37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x775c37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x775c37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x775c37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x775c3e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 282 | `0x775c40` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x775c4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 284 | `0x775c4c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x775c4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x775c4c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x775c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x775c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x775c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x775c53` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 291 | `0x775c55` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x775c61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0x18, 4)` | Direct function call |
| 293 | `0x775c61` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x775c61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x775c61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x775c61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x775c61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x775c61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x775c68` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 300 | `0x775c6a` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x775c77` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x18, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 302 | `0x775c82` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 303 | `0x775c8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 304 | `0x775c8d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x775c8d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x775c8d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x775c8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x775c8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x775c8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x775c94` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 311 | `0x775c96` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x775ca7` | **PIECE** | `(stack, 0x18, 4)` | `(const, 0x24, 1), (stack, 0x18, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 313 | `0x775cb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0x18, 4), (s...` | Direct function call |
| 314 | `0x775cb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x775cb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x775cb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x775cb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x775cbd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 319 | `0x775cbf` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x775cca` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x25000000, 4)` | Bitwise OR |
| | | | | | |
| 321 | `0x775cdc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 322 | `0x775cdc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x775cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x775cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x775ce3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 326 | `0x775ce5` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x775cfc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 328 | `0x775cfc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x775cfc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x775cfc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x775d03` | **INT_SLESS** | `(unique, 0x100002b5, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 332 | `0x775d05` | **CBRANCH** | `` | `(ram, 0x775bb8, 1), (unique, 0x100002b5, 1)` | Conditional branch based on boolean condition |
| 333 | `0x775d05` | **MULTIEQUAL** | `(unique, 0x100002b6, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000304, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x775d05` | **MULTIEQUAL** | `(unique, 0x100002ba, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000308, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x775d05` | **MULTIEQUAL** | `(unique, 0x100002be, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x775d05` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |