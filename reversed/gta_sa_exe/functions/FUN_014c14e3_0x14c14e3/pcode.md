# P-code Listing: `FUN_014c14e3`

> **Function:** `FUN_014c14e3` | **Entry:** `0x14c14e3` | **Total ops:** 124

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c26cf` | `0x14c26cf` | — | [method.md](../FUN_014c26cf_0x14c26cf/method.md) | No |
| `_strlen` | `0x14c227c` | — | [method.md](../strlen_0x14c227c/method.md) | No |
| `_malloc` | `0x14c2052` | — | [method.md](../malloc_0x14c2052/method.md) | No |
| `__amsg_exit` | `0x14c0ff6` | — | [method.md](../amsg_exit_0x14c0ff6/method.md) | No |
| `FUN_014c218c` | `0x14c218c` | — | [method.md](../FUN_014c218c_0x14c218c/method.md) | No |
| `FUN_014c1f69` | `0x14c1f69` | — | [method.md](../FUN_014c1f69_0x14c1f69/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c14e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a148, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c14ee` | **CBRANCH** | `` | `(ram, 0x14c14f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c14f0` | **CALL** | `` | `(ram, 0x14c26cf, 8)` | Direct function call |
| 3 | `0x14c14f0` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c14f0` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c14f0` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c14f0` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14c14f5` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x14c14f5` | **MULTIEQUAL** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (ram, 0x10009a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14c14f5` | **MULTIEQUAL** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (ram, 0x1000a144, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14c14f5` | **MULTIEQUAL** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x14c14fb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x14c14fb` | **COPY** | `(unique, 0x100000d0, 4)` | `(ram, 0x10009a6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14c14fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x14c14fd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d0, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14c14fd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14c14fd` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14c14fd` | **MULTIEQUAL** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (ram, 0x10009a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x14c14fd` | **MULTIEQUAL** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (ram, 0x1000a144, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x14c14fd` | **MULTIEQUAL** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x14c14ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x14c1501` | **CBRANCH** | `` | `(ram, 0x14c1515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14c1503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x14c1505` | **CBRANCH** | `` | `(ram, 0x14c1508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14c1507` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x14c1508` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x14c1509` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c227c, 8), (register, 0x18, 4)` | Direct function call |
| 27 | `0x14c1509` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14c1509` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c1509` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c1509` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14c150f` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100000af, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x14c150f` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x14c1513` | **BRANCH** | `` | `(ram, 0x14c14fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x14c1515` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x14c1515` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x14c151d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2052, 8), (unique, 0x6f00, 4)` | Direct function call |
| 37 | `0x14c151d` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c151d` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c151d` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c151d` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x14c1525` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x14c152d` | **CBRANCH** | `` | `(ram, 0x14c1537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x14c152d` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14c1531` | **CALL** | `` | `(ram, 0x14c0ff6, 8), (const, 0x9, 4)` | Direct function call |
| 45 | `0x14c1531` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c1531` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(unique, 0x100000d8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c1531` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c1531` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x14c1537` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x14c1537` | **MULTIEQUAL** | `(ram, 0x10009a9c, 4)` | `(unique, 0x100000d8, 4), (ram, 0x10009a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x14c1537` | **MULTIEQUAL** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (ram, 0x1000a144, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x14c1537` | **MULTIEQUAL** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x14c153d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x10009a6c, 4)` | Load value from memory address |
| 54 | `0x14c153d` | **INT_NOTEQUAL** | `(unique, 0x100000b7, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x14c153f` | **CBRANCH** | `` | `(ram, 0x14c157a, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 56 | `0x14c153f` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c153f` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000dc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14c153f` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14c153f` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(ram, 0x10009a9c, 4), (ram, 0x10009a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14c153f` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(ram, 0x1000a144, 4), (ram, 0x1000a144, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14c153f` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14c153f` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14c153f` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0x10009a6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x14c1543` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c227c, 8), (unique, 0x100000bc, 4)` | Direct function call |
| 65 | `0x14c1543` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(unique, 0x100000c0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c1543` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(unique, 0x100000c4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14c1543` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(unique, 0x100000c8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c1543` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(unique, 0x100000cc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x14c154b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 70 | `0x14c154c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 71 | `0x14c154c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x14c154f` | **CBRANCH** | `` | `(ram, 0x14c1573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14c1552` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2052, 8), (register, 0x14, 4)` | Direct function call |
| 74 | `0x14c1552` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c1552` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c1552` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c1552` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x14c1557` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x14c155a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (register, 0x...` | Store value to memory address |
| 80 | `0x14c155a` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c155a` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c155a` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c155a` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x14c155c` | **CBRANCH** | `` | `(ram, 0x14c1566, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x14c1560` | **CALL** | `` | `(ram, 0x14c0ff6, 8), (const, 0x9, 4)` | Direct function call |
| 86 | `0x14c1560` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c1560` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c1560` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c1560` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x14c1566` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14c1566` | **MULTIEQUAL** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (ram, 0x10009a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14c1566` | **MULTIEQUAL** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (ram, 0x1000a144, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14c1566` | **MULTIEQUAL** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x14c1567` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x14c1569` | **CALL** | `` | `(ram, 0x14c218c, 8), (unique, 0x17200, 4), (unique, 0x100...` | Direct function call |
| 96 | `0x14c1569` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c1569` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c1569` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c1569` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x14c156f` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x14c1573` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000bc, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 102 | `0x14c1573` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x14c1573` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x14c1573` | **MULTIEQUAL** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (ram, 0x10009a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x14c1573` | **MULTIEQUAL** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4), (ram, 0x1000a144, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14c1573` | **MULTIEQUAL** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x14c1575` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x14c1580` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x100000c0, 4)` | Direct function call |
| 109 | `0x14c1580` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(unique, 0x100000c0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c1580` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(unique, 0x100000c4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c1580` | **INDIRECT** | `(ram, 0x1000a144, 4)` | `(unique, 0x100000c8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c1580` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(unique, 0x100000cc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x14c1586` | **COPY** | `(ram, 0x10009a6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x14c158c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x14c158c` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c158c` | **INDIRECT** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c158c` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x14c1590` | **COPY** | `(ram, 0x1000a144, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x14c159b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 120 | `0x14c159b` | **COPY** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4)` | Direct copy/assignment of a value |
| 121 | `0x14c159b` | **COPY** | `(ram, 0x10009a9c, 4)` | `(ram, 0x10009a9c, 4)` | Direct copy/assignment of a value |
| 122 | `0x14c159b` | **COPY** | `(ram, 0x1000a144, 4)` | `(ram, 0x1000a144, 4)` | Direct copy/assignment of a value |
| 123 | `0x14c159b` | **COPY** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |