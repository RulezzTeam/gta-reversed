# P-code Listing: `FUN_014c365c`

> **Function:** `FUN_014c365c` | **Entry:** `0x14c365c` | **Total ops:** 319

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060a4, 4)` | — | — | Yes |
| `?` | `(ram, 0x100060b4, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000121, 4)` | — | — | Yes |
| `_memset` | `0x14c3e2c` | — | [method.md](../memset_0x14c3e2c/method.md) | No |
| `?` | `(ram, 0x1000600c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006090, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int * | int | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c365c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10007380, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c3667` | **CBRANCH** | `` | `(ram, 0x14c3670, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c3669` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x14c3669` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14c366e` | **BRANCH** | `` | `(ram, 0x14c368d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14c367d` | **CALLIND** | `(unique, 0x10000129, 4)` | `(ram, 0x100060a4, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 6 | `0x14c367d` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c367d` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c367d` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c367d` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c367d` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14c367d` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c367d` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c367d` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c367d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14c3685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14c3687` | **CBRANCH** | `` | `(ram, 0x14c3799, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14c368d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x14c368d` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x14c368d` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x14c368d` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x14c368d` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x14c368d` | **MULTIEQUAL** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (ram, 0x10007370, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c368d` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c368d` | **MULTIEQUAL** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (ram, 0x10007380, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c368d` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c368d` | **COPY** | `(unique, 0x10000121, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x14c36a1` | **CALLIND** | `(unique, 0x10000131, 4)` | `(ram, 0x100060b4, 4), (const, 0x0, 4), (const, 0x400000, ...` | Indirect (virtual/computed) function call |
| 28 | `0x14c36a1` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c36a1` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c36a1` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c36a1` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c36a1` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c36a1` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c36a1` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c36a1` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c36a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x14c36a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x14c36a7` | **CBRANCH** | `` | `(ram, 0x14c3782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14c36bb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000121, 4), (register, 0x0, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 40 | `0x14c36bb` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c36bb` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c36bb` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c36bb` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c36bb` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c36bb` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c36bb` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c36bb` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14c36bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x14c36bf` | **CBRANCH** | `` | `(ram, 0x14c3774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14c36ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x10000135, 4)` | Integer equality comparison (==) |
| 51 | `0x14c36ca` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x14c36ca` | **CAST** | `(unique, 0x10000135, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x14c36cc` | **CBRANCH** | `` | `(ram, 0x14c36ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x14c36ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10007370, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x14c36d5` | **CBRANCH** | `` | `(ram, 0x14c36dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x14c36d7` | **PTRSUB** | `(ram, 0x10007370, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x14c36dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10007374, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x14c36dc` | **MULTIEQUAL** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (ram, 0x10007370, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x14c36e3` | **CBRANCH** | `` | `(ram, 0x14c3701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x14c36e5` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x14c36e5` | **CAST** | `(ram, 0x10007374, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x14c36ea` | **BRANCH** | `` | `(ram, 0x14c3701, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x14c36ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x14c36ec` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c36ec` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c36ec` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14c36ec` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c36ec` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c36ec` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c36ec` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c36ec` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c36ec` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x14c36f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x10007374, 4)` | Store value to memory address |
| 74 | `0x14c36f3` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c36f3` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c36f3` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c36f3` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c36f3` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14c36f3` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c36f3` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c36f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x14c36fc` | **LOAD** | `(unique, 0x10000139, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x14c36fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x14c36fc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x14c36ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x18, 4)` | Store value to memory address |
| 86 | `0x14c36ff` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c36ff` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c36ff` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c36ff` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14c36ff` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14c36ff` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(unique, 0x10000125, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c36ff` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c36ff` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c36ff` | **COPY** | `(unique, 0x10000125, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x14c3701` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14c3701` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14c3701` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14c3701` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x14c3701` | **MULTIEQUAL** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (ram, 0x10007370, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x14c3701` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x14c3701` | **MULTIEQUAL** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (ram, 0x10007380, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x14c3701` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x14c3701` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x100000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x14c3707` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x14c370d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 106 | `0x14c370d` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c370d` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c370d` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c370d` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c370d` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c370d` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c370d` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c370d` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14c370d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x14c3710` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x14c3713` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 117 | `0x14c3713` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c3713` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14c3713` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14c3713` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14c3713` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14c3713` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14c3713` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14c3713` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14c3713` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x14c3716` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 127 | `0x14c3716` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14c3716` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14c3716` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c3716` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c3716` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c3716` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14c3716` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14c3716` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x14c3716` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x14c3719` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 137 | `0x14c3719` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14c3719` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14c3719` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14c3719` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14c3719` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14c3719` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14c3719` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14c3719` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14c3719` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x14c371c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x14c3723` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x14c3723` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x14c3723` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x14c3723` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x14c3723` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x14c3723` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x14c3723` | **MULTIEQUAL** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (ram, 0x10007370, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14c3723` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14c3723` | **MULTIEQUAL** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (ram, 0x10007380, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14c3723` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x14c3728` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xf, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 158 | `0x14c3728` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18900, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 159 | `0x14c372b` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 160 | `0x14c372c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf1, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x14c372e` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 162 | `0x14c372f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 163 | `0x14c3730` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 4)` | Store value to memory address |
| 164 | `0x14c3730` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14c3730` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14c3730` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14c3730` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14c3730` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14c3730` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14c3730` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14c3730` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x14c3732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf1, 4)` | Store value to memory address |
| 173 | `0x14c3732` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14c3732` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14c3732` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14c3732` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14c3732` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14c3732` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14c3732` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14c3732` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14c3732` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x14c3735` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x14c373e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x400, 4)` | Signed integer less-than (<) |
| 184 | `0x14c373e` | **CBRANCH** | `` | `(ram, 0x14c3723, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x14c3744` | **CALL** | `` | `(ram, 0x14c3e2c, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 186 | `0x14c3744` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14c3744` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14c3744` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14c3744` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14c3744` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14c3744` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14c3744` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14c3744` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x14c374c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x14c374c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14c374c` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14c374c` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14c374c` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14c374c` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14c374c` | **MULTIEQUAL** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (ram, 0x10007370, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14c374c` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14c374c` | **MULTIEQUAL** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (ram, 0x10007380, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14c374c` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14c374c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x14c374f` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Integer addition |
| 206 | `0x14c374f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x14c3751` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 208 | `0x14c3753` | **CBRANCH** | `` | `(ram, 0x14c3770, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x14c3755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000145, 4), (const, 0xff, 1)` | Store value to memory address |
| 210 | `0x14c3755` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14c3755` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14c3755` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14c3755` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14c3755` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14c3755` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14c3755` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14c3755` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14c3755` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x14c3755` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x14c375c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x14c375f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 222 | `0x14c375f` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14c375f` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14c375f` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14c375f` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14c375f` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14c375f` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14c375f` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14c375f` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14c375f` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x14c3761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf0, 4)` | Store value to memory address |
| 232 | `0x14c3761` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14c3761` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14c3761` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14c3761` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14c3761` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14c3761` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14c3761` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14c3761` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14c3761` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x14c3768` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x400, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x14c376e` | **BRANCH** | `` | `(ram, 0x14c374c, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x14c377c` | **CALLIND** | `` | `(ram, 0x1000600c, 4), (register, 0x0, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 244 | `0x14c377c` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14c377c` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14c377c` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14c377c` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14c377c` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14c377c` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14c377c` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x14c377c` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x14c3782` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x1000014d, 4)` | Integer inequality comparison (!=) |
| 253 | `0x14c3782` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x14c3782` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x14c3782` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x14c3782` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x14c3782` | **MULTIEQUAL** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (ram, 0x10007370, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x14c3782` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x14c3782` | **MULTIEQUAL** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (ram, 0x10007380, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x14c3782` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x14c3782` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x14c3782` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x14c3788` | **CBRANCH** | `` | `(ram, 0x14c3799, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x14c3793` | **CALLIND** | `` | `(ram, 0x10006090, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 265 | `0x14c3793` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14c3793` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14c3793` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14c3793` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14c3793` | **INDIRECT** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14c3793` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14c3793` | **INDIRECT** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14c3793` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x14c3799` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x14c3799` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x14c3799` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x14c3799` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x14c3799` | **MULTIEQUAL** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4), (ram, 0x10007370, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x14c3799` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x14c3799` | **MULTIEQUAL** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4), (ram, 0x10007380, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x14c3799` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x14c379b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x14c379b` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 283 | `0x14c379b` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 284 | `0x14c379b` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 285 | `0x14c379b` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 286 | `0x14c379b` | **COPY** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4)` | Direct copy/assignment of a value |
| 287 | `0x14c379b` | **COPY** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4)` | Direct copy/assignment of a value |
| 288 | `0x14c379b` | **COPY** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4)` | Direct copy/assignment of a value |
| 289 | `0x14c379b` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 290 | `0x14c379b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 291 | `0x14c379b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x14c379f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 293 | `0x14c379f` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 294 | `0x14c379f` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 295 | `0x14c379f` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 296 | `0x14c379f` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 297 | `0x14c379f` | **COPY** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4)` | Direct copy/assignment of a value |
| 298 | `0x14c379f` | **COPY** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4)` | Direct copy/assignment of a value |
| 299 | `0x14c379f` | **COPY** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4)` | Direct copy/assignment of a value |
| 300 | `0x14c379f` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 301 | `0x14c379f` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 302 | `0x14c379f` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 303 | `0x14c379f` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 304 | `0x14c379f` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 305 | `0x14c379f` | **COPY** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4)` | Direct copy/assignment of a value |
| 306 | `0x14c379f` | **COPY** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4)` | Direct copy/assignment of a value |
| 307 | `0x14c379f` | **COPY** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4)` | Direct copy/assignment of a value |
| 308 | `0x14c379f` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 309 | `0x14c379f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 310 | `0x14c379f` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 311 | `0x14c379f` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 312 | `0x14c379f` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 313 | `0x14c379f` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 314 | `0x14c379f` | **COPY** | `(ram, 0x10007370, 4)` | `(ram, 0x10007370, 4)` | Direct copy/assignment of a value |
| 315 | `0x14c379f` | **COPY** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4)` | Direct copy/assignment of a value |
| 316 | `0x14c379f` | **COPY** | `(ram, 0x10007380, 4)` | `(ram, 0x10007380, 4)` | Direct copy/assignment of a value |
| 317 | `0x14c379f` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 318 | `0x14c379f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |