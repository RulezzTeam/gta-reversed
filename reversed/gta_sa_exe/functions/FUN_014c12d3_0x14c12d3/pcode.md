# P-code Listing: `FUN_014c12d3`

> **Function:** `FUN_014c12d3` | **Entry:** `0x14c12d3` | **Total ops:** 419

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x14c2052` | — | [method.md](../malloc_0x14c2052/method.md) | No |
| `__amsg_exit` | `0x14c0ff6` | — | [method.md](../amsg_exit_0x14c0ff6/method.md) | No |
| `?` | `(ram, 0x10006064, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006060, 4)` | — | — | Yes |
| `?` | `(ram, 0x1000605c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006058, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int * | int | — |
| short | short | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c12e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2052, 8), (const, 0x480, 4)` | Direct function call |
| 1 | `0x14c12e1` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c12e1` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c12e1` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c12e1` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c12e1` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c12e1` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c12e1` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c12e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c12e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14c12e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14c12eb` | **CBRANCH** | `` | `(ram, 0x14c12f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14c12ef` | **CALL** | `` | `(ram, 0x14c0ff6, 8), (const, 0x1b, 4)` | Direct function call |
| 13 | `0x14c12ef` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c12ef` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c12ef` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c12ef` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c12ef` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c12ef` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c12ef` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c12ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c12ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x14c12f5` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c12f5` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c12f5` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c12f5` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c12f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14c12f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14c12f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x14c12fb` | **COPY** | `(ram, 0x1000a140, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14c1305` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x1000a040, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x14c1305` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x14c130b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 33 | `0x14c130b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14c130b` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14c130b` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14c130b` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14c130b` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14c130b` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(unique, 0x10000140, 4), (ram, 0x1000a040, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c130b` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14c130d` | **CBRANCH** | `` | `(ram, 0x14c132d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14c130f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000144, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x14c130f` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c130f` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c130f` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c130f` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c130f` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c130f` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c130f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x14c130f` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x14c1313` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xfffffff...` | Store value to memory address |
| 51 | `0x14c1313` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c1313` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c1313` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c1313` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c1313` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c1313` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x14c1316` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x14c1316` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c1316` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c1316` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c1316` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c1316` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c1316` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c1316` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x14c131a` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0x5, 4)` | Integer addition |
| 66 | `0x14c131a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 67 | `0x14c131a` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c131a` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c131a` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c131a` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c131a` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c131a` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c131a` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 74 | `0x14c131a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x14c1323` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x14c132b` | **BRANCH** | `` | `(ram, 0x14c130b, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x14c132d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x14c1331` | **CALLIND** | `` | `(ram, 0x10006064, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 79 | `0x14c1331` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c1331` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c1331` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c1331` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c1331` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14c1331` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14c1331` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14c1331` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c1331` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x14c1337` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x14c133c` | **CBRANCH** | `` | `(ram, 0x14c1413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x14c1345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x14c1347` | **CBRANCH** | `` | `(ram, 0x14c1413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x14c134d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x14c134f` | **PTRADD** | `(unique, 0x10000150, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 94 | `0x14c134f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x14c1352` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x14c135f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7ff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 97 | `0x14c135f` | **CBRANCH** | `` | `(ram, 0x14c1363, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x14c1361` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x14c1363` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x14c1369` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x1000a140, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 101 | `0x14c1369` | **CBRANCH** | `` | `(ram, 0x14c13c1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 102 | `0x14c1369` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x14c136b` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0x1000a044, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x14c136b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x14c1370` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14c1370` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14c1370` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14c1370` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x14c1370` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x14c1370` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x14c1370` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x14c1370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x14c1375` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2052, 8), (const, 0x480, 4)` | Direct function call |
| 114 | `0x14c1375` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c1375` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c1375` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c1375` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c1375` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14c1375` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14c1375` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x14c137a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x14c137d` | **CBRANCH** | `` | `(ram, 0x14c13bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x14c137d` | **COPY** | `(unique, 0x10000134, 4)` | `(ram, 0x1000a140, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x14c137f` | **INT_ADD** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 125 | `0x14c1386` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 126 | `0x14c1386` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14c1386` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14c1386` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14c1386` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c1386` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c1386` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x14c1388` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000c7, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x14c1388` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x14c138e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 135 | `0x14c138e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x14c138e` | **MULTIEQUAL** | `(unique, 0x100000c7, 4)` | `(unique, 0x1000013c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14c138e` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x14c138e` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14c138e` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14c138e` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x14c138e` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x14c138e` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x14c1390` | **CBRANCH** | `` | `(ram, 0x14c13ae, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x14c1392` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000158, 4), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x14c1392` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14c1392` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14c1392` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14c1392` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14c1392` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14c1392` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14c1392` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x14c1392` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x14c1396` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 154 | `0x14c1396` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14c1396` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14c1396` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14c1396` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14c1396` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14c1396` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x14c1399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x14c1399` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14c1399` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14c1399` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14c1399` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14c1399` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14c1399` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14c1399` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x14c139d` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x5, 4)` | Integer addition |
| 169 | `0x14c139d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 170 | `0x14c139d` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14c139d` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14c139d` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14c139d` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14c139d` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14c139d` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14c139d` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 177 | `0x14c139d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x14c13a1` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 179 | `0x14c13a1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x14c13a3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x14c13ac` | **BRANCH** | `` | `(ram, 0x14c138e, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x14c13ae` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x14c13b7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0x1000a140, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 184 | `0x14c13b7` | **CBRANCH** | `` | `(ram, 0x14c1370, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 185 | `0x14c13b7` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x14c13c1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x14c13c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x14c13c1` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x14c13c1` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x14c13c1` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x14c13c1` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x14c13c1` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x14c13c1` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x14c13c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (stack, 0xfffffffffffffff8, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x14c13c5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 196 | `0x14c13c5` | **CBRANCH** | `` | `(ram, 0x14c1413, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x14c13c7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14c13c7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14c13c7` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14c13c7` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14c13c7` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14c13c7` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14c13c7` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14c13c7` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x14c13c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x14c13ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000168, 4)` | Load value from memory address |
| 207 | `0x14c13ca` | **CAST** | `(unique, 0x10000168, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x14c13cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x14c13cf` | **CBRANCH** | `` | `(ram, 0x14c1409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x14c13d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x14c13d3` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 212 | `0x14c13d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x14c13d5` | **CBRANCH** | `` | `(ram, 0x14c1409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x14c13d7` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 215 | `0x14c13d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x14c13d9` | **CBRANCH** | `` | `(ram, 0x14c13e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x14c13dc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006060, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 218 | `0x14c13dc` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14c13dc` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14c13dc` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14c13dc` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14c13dc` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14c13dc` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14c13dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x14c13e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x14c13e4` | **CBRANCH** | `` | `(ram, 0x14c1409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x14c13e6` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x14c13e6` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x14c13e6` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x14c13e6` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x14c13e6` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x14c13e6` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x14c13e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x14c13ea` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000016c, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 235 | `0x14c13ea` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x14c13ed` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 237 | `0x14c13f0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 238 | `0x14c13f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 239 | `0x14c13f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000170, 4)` | Load value from memory address |
| 240 | `0x14c13f0` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0x1000a040, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x14c13f0` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x14c13fa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 243 | `0x14c13fa` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 244 | `0x14c13fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x14c1400` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000178, 4)` | Load value from memory address |
| 246 | `0x14c1400` | **CAST** | `(unique, 0x10000178, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x14c1402` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 248 | `0x14c1402` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14c1402` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14c1402` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x14c1402` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x14c1402` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x14c1402` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x14c1404` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x14c1406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4), (unique, 0x17...` | Store value to memory address |
| 256 | `0x14c1406` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14c1406` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14c1406` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14c1406` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14c1406` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14c1406` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14c1406` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x14c1406` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x14c1409` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 265 | `0x14c1409` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x14c1409` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x14c1409` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x14c1409` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x14c1409` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x14c1409` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x14c1409` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x14c140d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 273 | `0x14c140e` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x14c1411` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000180, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 275 | `0x14c1411` | **CBRANCH** | `` | `(ram, 0x14c13c7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 276 | `0x14c1411` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x14c1413` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x14c1413` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x14c1413` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x14c1413` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x14c1413` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x14c1413` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x14c1413` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x14c1413` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x14c1415` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x14c1415` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x14c1415` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x14c1415` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x14c1415` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x14c1415` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x14c1415` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x14c1415` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x14c141e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 294 | `0x14c141e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 295 | `0x14c141e` | **INT_MULT** | `(unique, 0x1000010e, 4)` | `(register, 0xc, 4), (const, 0x9, 4)` | Integer multiplication |
| 296 | `0x14c141e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x1000a040, 4), (unique, 0x1000010e, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x14c1422` | **INT_MULT** | `(unique, 0x10000116, 4)` | `(register, 0xc, 4), (const, 0x9, 4)` | Integer multiplication |
| 298 | `0x14c1422` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x1000a040, 4), (unique, 0x10000116, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x14c1425` | **CBRANCH** | `` | `(ram, 0x14c1474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x14c1427` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x14c1429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018c, 4), (const, 0x81, 1)` | Store value to memory address |
| 302 | `0x14c1429` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x14c1429` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x14c1429` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x14c1429` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14c1429` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x14c1429` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14c1429` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x14c1429` | **CAST** | `(unique, 0x1000018c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x14c142d` | **CBRANCH** | `` | `(ram, 0x14c1434, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x14c1431` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x14c1432` | **BRANCH** | `` | `(ram, 0x14c143e, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x14c1437` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x14c1439` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 315 | `0x14c143b` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 316 | `0x14c143e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x14c143f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1000605c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 318 | `0x14c143f` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x14c143f` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x14c143f` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14c143f` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14c143f` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14c143f` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14c143f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x14c1447` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x14c144a` | **CBRANCH** | `` | `(ram, 0x14c1463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x14c144d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006060, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 328 | `0x14c144d` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14c144d` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14c144d` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14c144d` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14c144d` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14c144d` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x14c144d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x14c1453` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x14c1455` | **CBRANCH** | `` | `(ram, 0x14c1463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x14c1457` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 338 | `0x14c145c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 339 | `0x14c145c` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14c145c` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14c145c` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14c145c` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14c145c` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14c145c` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x14c145e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 346 | `0x14c1461` | **CBRANCH** | `` | `(ram, 0x14c1469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x14c1463` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000198, 4)` | Load value from memory address |
| 348 | `0x14c1463` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 349 | `0x14c1463` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019c, 4), (unique, 0xa1...` | Store value to memory address |
| 350 | `0x14c1463` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14c1463` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x14c1463` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14c1463` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x14c1463` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14c1463` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x14c1463` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14c1463` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x14c1463` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14c1463` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x14c1463` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14c1463` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x14c1463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x14c1463` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x14c1463` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 365 | `0x14c1463` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x14c1467` | **BRANCH** | `` | `(ram, 0x14c1478, 1)` | Unconditional jump to target address |
| | | | | | |
| 367 | `0x14c1469` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x14c146c` | **CBRANCH** | `` | `(ram, 0x14c1478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x14c146e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000190, 4)` | Load value from memory address |
| 370 | `0x14c146e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 371 | `0x14c146e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000194, 4), (unique, 0xa1...` | Store value to memory address |
| 372 | `0x14c146e` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x14c146e` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x14c146e` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x14c146e` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14c146e` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14c146e` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14c146e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x14c146e` | **CAST** | `(unique, 0x10000190, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 380 | `0x14c146e` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x14c1472` | **BRANCH** | `` | `(ram, 0x14c1478, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x14c1474` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000184, 4)` | Load value from memory address |
| 383 | `0x14c1474` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 384 | `0x14c1474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000188, 4), (unique, 0xa1...` | Store value to memory address |
| 385 | `0x14c1474` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x14c1474` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x14c1474` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x14c1474` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x14c1474` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x14c1474` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x14c1474` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x14c1474` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 393 | `0x14c1474` | **CAST** | `(unique, 0x10000188, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x14c1478` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 395 | `0x14c1478` | **MULTIEQUAL** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (ram, 0x10006058, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x14c1478` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x14c1478` | **MULTIEQUAL** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (ram, 0x10006060, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x14c1478` | **MULTIEQUAL** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (ram, 0x10006064, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x14c1478` | **MULTIEQUAL** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (ram, 0x1000a040, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x14c1478` | **MULTIEQUAL** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (ram, 0x1000a140, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x14c1478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x14c147c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 403 | `0x14c147c` | **CBRANCH** | `` | `(ram, 0x14c1415, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x14c1484` | **CALLIND** | `` | `(ram, 0x10006058, 4), (ram, 0x1000a140, 4)` | Indirect (virtual/computed) function call |
| 405 | `0x14c1484` | **INDIRECT** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x14c1484` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x14c1484` | **INDIRECT** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14c1484` | **INDIRECT** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14c1484` | **INDIRECT** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14c1484` | **INDIRECT** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x14c1484` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x14c148e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 413 | `0x14c148e` | **COPY** | `(ram, 0x10006058, 4)` | `(ram, 0x10006058, 4)` | Direct copy/assignment of a value |
| 414 | `0x14c148e` | **COPY** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4)` | Direct copy/assignment of a value |
| 415 | `0x14c148e` | **COPY** | `(ram, 0x10006060, 4)` | `(ram, 0x10006060, 4)` | Direct copy/assignment of a value |
| 416 | `0x14c148e` | **COPY** | `(ram, 0x10006064, 4)` | `(ram, 0x10006064, 4)` | Direct copy/assignment of a value |
| 417 | `0x14c148e` | **COPY** | `(ram, 0x1000a040, 4)` | `(ram, 0x1000a040, 4)` | Direct copy/assignment of a value |
| 418 | `0x14c148e` | **COPY** | `(ram, 0x1000a140, 4)` | `(ram, 0x1000a140, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |