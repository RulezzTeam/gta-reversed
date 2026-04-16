# P-code Listing: `FUN_0059a1b0`

> **Function:** `FUN_0059a1b0` | **Entry:** `0x59a1b0` | **Total ops:** 283

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00599dc0` | `0x599dc0` | — | [method.md](../FUN_00599dc0_0x599dc0/method.md) | No |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |
| `FUN_005918e0` | `0x5918e0` | — | [method.md](../FUN_005918e0_0x5918e0/method.md) | No |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59a1b8` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x59a1b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59a1b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59a1bb` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x59a1bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59a1bb` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x59a1bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x59a1bf` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 8 | `0x59a1bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59a1bf` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x59a1bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x59a1c4` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x59a1c5` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x59a1c6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x59a1cb` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 15 | `0x59a1cb` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x59a1e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x59a1e9` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x59a1f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 19 | `0x59a1f1` | **CBRANCH** | `` | `(ram, 0x59a1fd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x59a1f3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x59a1fb` | **BRANCH** | `` | `(ram, 0x59a21f, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x59a200` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 23 | `0x59a200` | **CBRANCH** | `` | `(ram, 0x59a20c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x59a202` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x59a20a` | **BRANCH** | `` | `(ram, 0x59a21f, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x59a211` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 27 | `0x59a211` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x59a214` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x59a215` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x59a218` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 31 | `0x59a21f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x59a222` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 33 | `0x59a222` | **CBRANCH** | `` | `(ram, 0x59a23a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x59a224` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x59a224` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x59a22f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599dc0, 8), (stack, 0xfffffffffffffff0, 4), (regi...` | Direct function call |
| 37 | `0x59a22f` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x59a234` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 39 | `0x59a238` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 40 | `0x59a238` | **CBRANCH** | `` | `(ram, 0x59a224, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x59a23a` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer subtraction |
| 42 | `0x59a23a` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x59a23f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x59a244` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 45 | `0x59a244` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x59a262` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 47 | `0x59a262` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x59a26a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 49 | `0x59a26a` | **CBRANCH** | `` | `(ram, 0x59a276, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x59a26c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x59a274` | **BRANCH** | `` | `(ram, 0x59a298, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x59a279` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 53 | `0x59a279` | **CBRANCH** | `` | `(ram, 0x59a285, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x59a27b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x59a283` | **BRANCH** | `` | `(ram, 0x59a298, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x59a28a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 57 | `0x59a28a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x59a28d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x59a28e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x59a291` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 61 | `0x59a298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x59a29b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 63 | `0x59a29b` | **CBRANCH** | `` | `(ram, 0x59a2b7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x59a2a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x59a2a0` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x59a2ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599dc0, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 67 | `0x59a2ac` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x59a2b1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 69 | `0x59a2b5` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 70 | `0x59a2b5` | **CBRANCH** | `` | `(ram, 0x59a2a0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x59a2b7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 72 | `0x59a2b7` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x59a2bc` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 74 | `0x59a2bc` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x59a2da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 76 | `0x59a2da` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x59a2e2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 78 | `0x59a2e2` | **CBRANCH** | `` | `(ram, 0x59a2ee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x59a2e4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x59a2ec` | **BRANCH** | `` | `(ram, 0x59a310, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x59a2f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 82 | `0x59a2f1` | **CBRANCH** | `` | `(ram, 0x59a2fd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x59a2f3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x59a2fb` | **BRANCH** | `` | `(ram, 0x59a310, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x59a302` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 86 | `0x59a302` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x59a305` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 88 | `0x59a306` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x59a309` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 90 | `0x59a310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x59a313` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 92 | `0x59a313` | **CBRANCH** | `` | `(ram, 0x59a32b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x59a315` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x59a315` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x59a320` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599dc0, 8), (stack, 0xfffffffffffffff0, 4), (regi...` | Direct function call |
| 96 | `0x59a320` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x59a325` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 98 | `0x59a329` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 99 | `0x59a329` | **CBRANCH** | `` | `(ram, 0x59a315, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x59a32b` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer subtraction |
| 101 | `0x59a32b` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x59a337` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x59a33b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 104 | `0x59a33b` | **CBRANCH** | `` | `(ram, 0x59a3e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x59a341` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x59a341` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x59a341` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x59a341` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x59a341` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x59a344` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 111 | `0x59a344` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x59a344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x59a347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x59a349` | **CBRANCH** | `` | `(ram, 0x59a35a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x59a34b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x59a350` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 117 | `0x59a350` | **CBRANCH** | `` | `(ram, 0x59a35a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x59a352` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 119 | `0x59a352` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x59a352` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 121 | `0x59a352` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x59a358` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than (<) |
| 123 | `0x59a358` | **CBRANCH** | `` | `(ram, 0x59a3ba, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x59a361` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (ram, 0x8d0948, 4)` | Signed integer less-than (<) |
| 125 | `0x59a361` | **CBRANCH** | `` | `(ram, 0x59a3b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x59a363` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 127 | `0x59a363` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x59a381` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 129 | `0x59a381` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x59a389` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 131 | `0x59a389` | **CBRANCH** | `` | `(ram, 0x59a3b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x59a38b` | **INT2FLOAT** | `(unique, 0x1000016b, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 133 | `0x59a39c` | **INT2FLOAT** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 134 | `0x59a3a5` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x8, 4), (unique, 0x1000016f,...` | Direct function call |
| 135 | `0x59a3a5` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x59a3aa` | **COPY** | `(ram, 0x8d0948, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x59a3b4` | **INT_ADD** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x59a3b4` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x59a3ba` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x59a3bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5918e0, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 141 | `0x59a3bf` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x59a3c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x59a3c6` | **CBRANCH** | `` | `(ram, 0x59a3d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x59a3d4` | **CALL** | `` | `(ram, 0x591700, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 145 | `0x59a3d4` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x59a3d9` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x59a3d9` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x59a3e0` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 149 | `0x59a3e0` | **CBRANCH** | `` | `(ram, 0x59a341, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x59a3e6` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x59a3eb` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 152 | `0x59a3ee` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x59a3f2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 154 | `0x59a3f2` | **CBRANCH** | `` | `(ram, 0x59a4f4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 155 | `0x59a3f2` | **COPY** | `(unique, 0x100002fb, 4)` | `(ram, 0x8d0948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x59a400` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x59a400` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x59a400` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002f7, 4), (unique, 0x100002fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x59a400` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x59a400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x59a400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x59a403` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 163 | `0x59a403` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x59a403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x59a406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x59a408` | **CBRANCH** | `` | `(ram, 0x59a419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x59a40a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 168 | `0x59a40f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 169 | `0x59a40f` | **CBRANCH** | `` | `(ram, 0x59a419, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x59a411` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 171 | `0x59a411` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x59a411` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 173 | `0x59a411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x59a417` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than (<) |
| 175 | `0x59a417` | **CBRANCH** | `` | `(ram, 0x59a471, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x59a417` | **COPY** | `(unique, 0x10000307, 4)` | `(ram, 0x8d0948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x59a41c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 178 | `0x59a41c` | **CBRANCH** | `` | `(ram, 0x59a46a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x59a41c` | **COPY** | `(unique, 0x100002eb, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x59a41e` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 181 | `0x59a41e` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x59a43c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 183 | `0x59a43c` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x59a444` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 185 | `0x59a444` | **CBRANCH** | `` | `(ram, 0x59a464, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x59a444` | **COPY** | `(unique, 0x100002f3, 4)` | `(ram, 0x8d0948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x59a446` | **INT2FLOAT** | `(unique, 0x100001d4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 188 | `0x59a45b` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x8, 4), (const, 0x3f800000, ...` | Direct function call |
| 189 | `0x59a45b` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x59a460` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x59a462` | **BRANCH** | `` | `(ram, 0x59a46a, 1)` | Unconditional jump to target address |
| 192 | `0x59a462` | **COPY** | `(unique, 0x100002ef, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x59a46a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x59a46a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002ef, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x59a46b` | **COPY** | `(unique, 0x1000030b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x59a471` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 197 | `0x59a471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x59a471` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x59a471` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(unique, 0x10000307, 4), (unique, 0x1000030b, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x59a471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x59a474` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 202 | `0x59a474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x59a474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x59a477` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x59a479` | **CBRANCH** | `` | `(ram, 0x59a48a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x59a47b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 207 | `0x59a480` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 208 | `0x59a480` | **CBRANCH** | `` | `(ram, 0x59a48a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x59a482` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 210 | `0x59a482` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x59a482` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 212 | `0x59a482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x59a488` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than (<) |
| 214 | `0x59a488` | **CBRANCH** | `` | `(ram, 0x59a4e7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x59a488` | **COPY** | `(unique, 0x100002ff, 4)` | `(ram, 0x8d0948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x59a48d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 217 | `0x59a48d` | **CBRANCH** | `` | `(ram, 0x59a4e0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x59a48d` | **COPY** | `(unique, 0x100002df, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x59a48f` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 220 | `0x59a48f` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x59a4ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 222 | `0x59a4ad` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x59a4b5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 224 | `0x59a4b5` | **CBRANCH** | `` | `(ram, 0x59a4da, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x59a4b5` | **COPY** | `(unique, 0x100002e7, 4)` | `(ram, 0x8d0948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x59a4b7` | **INT2FLOAT** | `(unique, 0x10000209, 4)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 227 | `0x59a4c8` | **INT2FLOAT** | `(unique, 0x1000020d, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 228 | `0x59a4d1` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x8, 4), (unique, 0x1000020d,...` | Direct function call |
| 229 | `0x59a4d1` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x59a4d6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x59a4d8` | **BRANCH** | `` | `(ram, 0x59a4e0, 1)` | Unconditional jump to target address |
| 232 | `0x59a4d8` | **COPY** | `(unique, 0x100002e3, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x59a4e0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 234 | `0x59a4e0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002e3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x59a4e1` | **COPY** | `(unique, 0x10000303, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x59a4e7` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x59a4e7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x59a4e7` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(unique, 0x100002ff, 4), (unique, 0x10000303, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x59a4ee` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 240 | `0x59a4ee` | **CBRANCH** | `` | `(ram, 0x59a400, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x59a4ee` | **COPY** | `(unique, 0x100002f7, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x59a4f4` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer subtraction |
| 243 | `0x59a4f4` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x59a4fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 245 | `0x59a4fc` | **CBRANCH** | `` | `(ram, 0x59a535, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x59a4fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x59a500` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x59a500` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x59a505` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5918e0, 8), (register, 0x1c, 4), (const, 0x2, 4)` | Direct function call |
| 250 | `0x59a505` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x59a50a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x59a50c` | **CBRANCH** | `` | `(ram, 0x59a51f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x59a51a` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x1c, 4), (const, 0x2, 4),...` | Direct function call |
| 254 | `0x59a51a` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x59a51f` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x59a52b` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x1c, 4), (register, 0xc, ...` | Direct function call |
| 257 | `0x59a52b` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x59a530` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 259 | `0x59a533` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 260 | `0x59a533` | **CBRANCH** | `` | `(ram, 0x59a500, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x59a535` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 262 | `0x59a535` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x59a536` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x59a53d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (unique, 0x1000033f, 4)` | Signed integer less-than (<) |
| 265 | `0x59a53d` | **CBRANCH** | `` | `(ram, 0x59a568, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 266 | `0x59a53d` | **CAST** | `(unique, 0x1000033f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x59a540` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x59a540` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x59a54d` | **CALL** | `` | `(ram, 0x591700, 8), (const, 0x2, 4), (register, 0x1c, 4),...` | Direct function call |
| 270 | `0x59a54d` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x59a55e` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x14, 4), (register, 0x1c,...` | Direct function call |
| 272 | `0x59a55e` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x59a563` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 274 | `0x59a566` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (unique, 0x10000343, 4)` | Signed integer less-than-or-equal (<=) |
| 275 | `0x59a566` | **CBRANCH** | `` | `(ram, 0x59a540, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x59a566` | **CAST** | `(unique, 0x10000343, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x59a568` | **MULTIEQUAL** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (ram, 0x8d0948, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x59a56e` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x6, 4)` | Integer subtraction |
| | | | | | |
| 279 | `0x59a578` | **CALL** | `` | `(ram, 0x591700, 8), (const, 0x3, 4), (const, 0x3, 4), (re...` | Direct function call |
| 280 | `0x59a578` | **INDIRECT** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x59a584` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 282 | `0x59a584` | **COPY** | `(ram, 0x8d0948, 4)` | `(ram, 0x8d0948, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |