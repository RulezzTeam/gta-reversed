# P-code Listing: `___sbh_alloc_new_region`

> **Function:** `___sbh_alloc_new_region` | **Entry:** `0x115ea65` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15577ae, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577b2, 4)` | — | — | Yes |
| `?` | `(ram, 0x155775e, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577b6, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115ea73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424664, 4), (ram, 0x1424674, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115ea75` | **CBRANCH** | `` | `(ram, 0x115eaab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x115ea75` | **COPY** | `(unique, 0x10000096, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x115ea77` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000001c, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x115ea77` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(ram, 0x1424674, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x115ea7b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x115ea8c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577ae, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 7 | `0x115ea8c` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115ea8c` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115ea8c` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x115ea8c` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x115ea8c` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115ea8c` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115ea8c` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x115ea8c` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x115ea92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x115ea94` | **CBRANCH** | `` | `(ram, 0x115ea9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x115ea96` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115ea99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x115ea99` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 20 | `0x115ea99` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 21 | `0x115ea99` | **COPY** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4)` | Direct copy/assignment of a value |
| 22 | `0x115ea99` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 23 | `0x115ea99` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 24 | `0x115ea99` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 25 | `0x115ea99` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 26 | `0x115ea99` | **COPY** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x115ea9a` | **INT_ADD** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 28 | `0x115eaa6` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x115eaab` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x115eaab` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x115eaab` | **MULTIEQUAL** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (ram, 0x1424674, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x115eaab` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x115eaab` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x115eaab` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x115eaab` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x115eaab` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x115eac2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x1424664, 4), (const, 0x14, 4)` | Integer multiplication |
| 38 | `0x115eac2` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(ram, 0x1424668, 4), (unique, 0x6a00, 4)` | Integer addition |
| 39 | `0x115eac2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x115eac5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577b2, 4), (ram, 0x142467c, 4), (const, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 41 | `0x115eac5` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115eac5` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x115eac5` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x115eac5` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x115eac5` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x115eac5` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x115eac5` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x115eac5` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x115eacb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x115eacd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x115eacd` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x115eacd` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x115eacd` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x115eacd` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x115eacd` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115eacd` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x115eacd` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x115eacd` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x115eacd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x115ead0` | **CBRANCH** | `` | `(ram, 0x115ead6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x115ead2` | **MULTIEQUAL** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (ram, 0x1424664, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x115ead2` | **MULTIEQUAL** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (ram, 0x1424668, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x115ead2` | **MULTIEQUAL** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (ram, 0x1424674, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x115ead2` | **MULTIEQUAL** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (ram, 0x142467c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x115ead2` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x115ead2` | **MULTIEQUAL** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (ram, 0x15577ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x115ead2` | **MULTIEQUAL** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (ram, 0x15577b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x115ead2` | **MULTIEQUAL** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (ram, 0x15577b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x115eae3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155775e, 4), (const, 0x0, 4), (const, 0x100000, 4...` | Indirect (virtual/computed) function call |
| 70 | `0x115eae3` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x115eae3` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x115eae3` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x115eae3` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x115eae3` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x115eae3` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x115eae3` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x115eae3` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x115eae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x115eaeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 80 | `0x115eaeb` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x115eaeb` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x115eaeb` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x115eaeb` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x115eaeb` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x115eaeb` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x115eaeb` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x115eaeb` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x115eaeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x115eaee` | **CBRANCH** | `` | `(ram, 0x115eb02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x115eaf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x115eaf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x115eafa` | **CALLIND** | `` | `(ram, 0x15577b6, 4), (ram, 0x142467c, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 93 | `0x115eafa` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x115eafa` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x115eafa` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x115eafa` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x115eafa` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x115eafa` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x115eafa` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x115eafa` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x115eb00` | **BRANCH** | `` | `(ram, 0x115ead2, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x115eb02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 103 | `0x115eb02` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x115eb02` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x115eb02` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x115eb02` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x115eb02` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x115eb02` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x115eb02` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x115eb02` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x115eb02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x115eb06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x115eb06` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x115eb06` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x115eb06` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x115eb06` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x115eb06` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x115eb06` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x115eb06` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x115eb06` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x115eb08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x115eb08` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x115eb08` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x115eb08` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x115eb08` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x115eb08` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x115eb08` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x115eb08` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x115eb08` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x115eb08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x115eb0b` | **INT_ADD** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x115eb11` | **LOAD** | `(unique, 0x100000a2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x115eb11` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x115eb11` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x115eb14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xffffff...` | Store value to memory address |
| 136 | `0x115eb14` | **INDIRECT** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x115eb14` | **INDIRECT** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x115eb14` | **INDIRECT** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x115eb14` | **INDIRECT** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x115eb14` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x115eb14` | **INDIRECT** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x115eb14` | **INDIRECT** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x115eb14` | **INDIRECT** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x115eb19` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x115eb19` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 146 | `0x115eb19` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 147 | `0x115eb19` | **COPY** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4)` | Direct copy/assignment of a value |
| 148 | `0x115eb19` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 149 | `0x115eb19` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 150 | `0x115eb19` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 151 | `0x115eb19` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 152 | `0x115eb19` | **COPY** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4)` | Direct copy/assignment of a value |
| 153 | `0x115eb19` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x115eb1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 155 | `0x115eb1b` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 156 | `0x115eb1b` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 157 | `0x115eb1b` | **COPY** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4)` | Direct copy/assignment of a value |
| 158 | `0x115eb1b` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 159 | `0x115eb1b` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 160 | `0x115eb1b` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 161 | `0x115eb1b` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 162 | `0x115eb1b` | **COPY** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4)` | Direct copy/assignment of a value |
| 163 | `0x115eb1b` | **COPY** | `(ram, 0x1424664, 4)` | `(ram, 0x1424664, 4)` | Direct copy/assignment of a value |
| 164 | `0x115eb1b` | **COPY** | `(ram, 0x1424668, 4)` | `(ram, 0x1424668, 4)` | Direct copy/assignment of a value |
| 165 | `0x115eb1b` | **COPY** | `(ram, 0x1424674, 4)` | `(ram, 0x1424674, 4)` | Direct copy/assignment of a value |
| 166 | `0x115eb1b` | **COPY** | `(ram, 0x142467c, 4)` | `(ram, 0x142467c, 4)` | Direct copy/assignment of a value |
| 167 | `0x115eb1b` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 168 | `0x115eb1b` | **COPY** | `(ram, 0x15577ae, 4)` | `(ram, 0x15577ae, 4)` | Direct copy/assignment of a value |
| 169 | `0x115eb1b` | **COPY** | `(ram, 0x15577b2, 4)` | `(ram, 0x15577b2, 4)` | Direct copy/assignment of a value |
| 170 | `0x115eb1b` | **COPY** | `(ram, 0x15577b6, 4)` | `(ram, 0x15577b6, 4)` | Direct copy/assignment of a value |
| 171 | `0x115eb1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |