# P-code Listing: `FUN_00599223`

> **Function:** `FUN_00599223` | **Entry:** `0x599223` | **Total ops:** 194

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00591920` | `0x591920` | — | [method.md](../FUN_00591920_0x591920/method.md) | No |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00592aa0` | `0x592aa0` | — | [method.md](../FUN_00592aa0_0x592aa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599237` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x599237` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x599237` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x599237` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x599237` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x599237` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x599237` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x599237` | **COPY** | `(unique, 0x10000133, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 8 | `0x599237` | **COPY** | `(unique, 0x10000137, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 9 | `0x599237` | **COPY** | `(unique, 0x1000013b, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x599240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x599247` | **CBRANCH** | `` | `(ram, 0x599252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x599249` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x59924b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x599250` | **CBRANCH** | `` | `(ram, 0x599257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x599252` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x599257` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x599266` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x591920, 8), (stack, 0x24, 4), (stack, 0x28, 4), (...` | Direct function call |
| 18 | `0x599266` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x599266` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x599266` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x599266` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x599266` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x599266` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x599266` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x59926e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 26 | `0x59926e` | **CBRANCH** | `` | `(ram, 0x599386, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x599274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013b, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x599277` | **COPY** | `(stack, 0x28, 4)` | `(unique, 0x10000133, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x59927b` | **COPY** | `(stack, 0x2c, 4)` | `(unique, 0x10000137, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x59927f` | **CBRANCH** | `` | `(ram, 0x59928a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x599281` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x599288` | **BRANCH** | `` | `(ram, 0x5992a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x59928a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x59928c` | **CBRANCH** | `` | `(ram, 0x599297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x59928e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 36 | `0x599295` | **BRANCH** | `` | `(ram, 0x5992a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x599297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013b, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x59929a` | **CBRANCH** | `` | `(ram, 0x59929f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x59929c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000133, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 40 | `0x59929d` | **BRANCH** | `` | `(ram, 0x5992a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x59929f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013b, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5992a2` | **CBRANCH** | `` | `(ram, 0x5992a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5992a4` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000133, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x5992a9` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5992a9` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4), (stack, 0x2c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5992ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5992b0` | **CBRANCH** | `` | `(ram, 0x599395, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5992bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5a, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 49 | `0x5992bd` | **CBRANCH** | `` | `(ram, 0x599318, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5992c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5992c7` | **CBRANCH** | `` | `(ram, 0x599318, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5992c9` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x5992c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5992c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5992ce` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 56 | `0x5992ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5992ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5992dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x1, 4), (const, 0x2, 4), (co...` | Direct function call |
| 59 | `0x5992dd` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5992dd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5992dd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5992dd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5992dd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5992dd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5992dd` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5992e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x5992e6` | **CBRANCH** | `` | `(ram, 0x59930c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5992e8` | **INT2FLOAT** | `(unique, 0x10000085, 4)` | `(stack, 0x2c, 4)` | P-code operation |
| | | | | | |
| 69 | `0x5992ee` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 70 | `0x5992f1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x5992fe` | **INT2FLOAT** | `(unique, 0x10000089, 4)` | `(stack, 0x28, 4)` | P-code operation |
| | | | | | |
| 72 | `0x599307` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x7, 4), (unique, 0x10000089,...` | Direct function call |
| 73 | `0x599307` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x599307` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x599307` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x599307` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x599307` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x599307` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x599307` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x59930c` | **COPY** | `(ram, 0xbb3dc8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x59930c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x59930c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x59930c` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x59930c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x59930c` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x59930c` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x599313` | **BRANCH** | `` | `(ram, 0x5993af, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x59931b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x10, 4), (const, 0x4c, 4)` | Signed integer less-than (<) |
| 89 | `0x59931b` | **CBRANCH** | `` | `(ram, 0x59933c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x599321` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x5, 4)` | Direct function call |
| 91 | `0x599321` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x599321` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x599321` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x599321` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x599321` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x599321` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x599321` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x599326` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x599326` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x599326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x599330` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 102 | `0x599330` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x599330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x599336` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x599338` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x59933a` | **BRANCH** | `` | `(ram, 0x5993a3, 1)` | Unconditional jump to target address |
| 107 | `0x59933a` | **COPY** | `(unique, 0x1000013f, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x59933f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x10, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 109 | `0x59933f` | **CBRANCH** | `` | `(ram, 0x599386, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x599341` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x599341` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x599341` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x599346` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 114 | `0x599346` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x599346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x599355` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x1, 4), (const, 0x3, 4), (co...` | Direct function call |
| 117 | `0x599355` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x599355` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x599355` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x599355` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x599355` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x599355` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x599355` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x59935c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x59935e` | **CBRANCH** | `` | `(ram, 0x5993af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x599360` | **INT2FLOAT** | `(unique, 0x100000d9, 4)` | `(stack, 0x2c, 4)` | P-code operation |
| | | | | | |
| 127 | `0x599366` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 128 | `0x599369` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x599376` | **INT2FLOAT** | `(unique, 0x100000dd, 4)` | `(stack, 0x28, 4)` | P-code operation |
| | | | | | |
| 130 | `0x59937f` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x7, 4), (unique, 0x100000dd,...` | Direct function call |
| 131 | `0x59937f` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x59937f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x59937f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x59937f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x59937f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x59937f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x59937f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x599384` | **BRANCH** | `` | `(ram, 0x5993af, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x599389` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 140 | `0x599389` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x599392` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x599392` | **COPY** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1)` | Direct copy/assignment of a value |
| 143 | `0x599392` | **COPY** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1)` | Direct copy/assignment of a value |
| 144 | `0x599392` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 145 | `0x599395` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x599395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x599395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x59939a` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 149 | `0x59939a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x59939a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5993a1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 152 | `0x5993a1` | **COPY** | `(unique, 0x10000143, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5993a3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0x1000013b, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5993a3` | **MULTIEQUAL** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (ram, 0xbb3dc8, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5993a3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5993a3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5993a3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5993a3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5993a3` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5993a3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5993a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5993a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000143, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5993a3` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x5993a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 165 | `0x5993a8` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5993a8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5993a8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5993a8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5993a8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5993a8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5993a8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x5993af` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000013b, 4), (register, 0xc, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5993af` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5993af` | **MULTIEQUAL** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (ram, 0xbb3dc8, 1), (ram, 0xbb3dc8, 1...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5993af` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5993af` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5993af` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5993af` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5993af` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5993af` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x5993b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x5993ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x5993c9` | **CALL** | `` | `(ram, 0x592aa0, 8), (register, 0x18, 4), (stack, 0x24, 4)...` | Direct function call |
| 184 | `0x5993c9` | **INDIRECT** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5993c9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5993c9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5993c9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5993c9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5993c9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5993c9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x5993ce` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5993d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 193 | `0x5993d9` | **COPY** | `(ram, 0xbb3dc8, 1)` | `(ram, 0xbb3dc8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |