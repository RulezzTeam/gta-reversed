# P-code Listing: `___sbh_alloc_new_region`

> **Function:** `___sbh_alloc_new_region` | **Entry:** `0x1490add` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011128, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011120, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011110, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011124, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1490aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f44, 4), (ram, 0x10015f54, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1490aed` | **CBRANCH** | `` | `(ram, 0x1490b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1490aed` | **COPY** | `(unique, 0x10000096, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1490aef` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000001c, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x1490aef` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(ram, 0x10015f54, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x1490af3` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x1490b04` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011128, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 7 | `0x1490b04` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1490b04` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1490b04` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1490b04` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1490b04` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1490b04` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1490b04` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1490b04` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x1490b0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1490b0c` | **CBRANCH** | `` | `(ram, 0x1490b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1490b0e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1490b11` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x1490b11` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 20 | `0x1490b11` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 21 | `0x1490b11` | **COPY** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 22 | `0x1490b11` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 23 | `0x1490b11` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 24 | `0x1490b11` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 25 | `0x1490b11` | **COPY** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4)` | Direct copy/assignment of a value |
| 26 | `0x1490b11` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1490b12` | **INT_ADD** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 28 | `0x1490b1e` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1490b23` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1490b23` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1490b23` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1490b23` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1490b23` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1490b23` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1490b23` | **MULTIEQUAL** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (ram, 0x10015f54, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1490b23` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x1490b3a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x10015f44, 4), (const, 0x14, 4)` | Integer multiplication |
| 38 | `0x1490b3a` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(ram, 0x10015f48, 4), (unique, 0x6a00, 4)` | Integer addition |
| 39 | `0x1490b3a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1490b3d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011120, 4), (ram, 0x10015f5c, 4), (const, 0x8, ...` | Indirect (virtual/computed) function call |
| 41 | `0x1490b3d` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1490b3d` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1490b3d` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1490b3d` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1490b3d` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1490b3d` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1490b3d` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1490b3d` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1490b43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x1490b45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x1490b45` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1490b45` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1490b45` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1490b45` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1490b45` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1490b45` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1490b45` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1490b45` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1490b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x1490b48` | **CBRANCH** | `` | `(ram, 0x1490b4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1490b4a` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1490b4a` | **MULTIEQUAL** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (ram, 0x10011120, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1490b4a` | **MULTIEQUAL** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (ram, 0x10011124, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1490b4a` | **MULTIEQUAL** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (ram, 0x10011128, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1490b4a` | **MULTIEQUAL** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (ram, 0x10015f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1490b4a` | **MULTIEQUAL** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (ram, 0x10015f48, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1490b4a` | **MULTIEQUAL** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (ram, 0x10015f54, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1490b4a` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x1490b5b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011110, 4), (const, 0x0, 4), (const, 0x100000, ...` | Indirect (virtual/computed) function call |
| 70 | `0x1490b5b` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1490b5b` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1490b5b` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1490b5b` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1490b5b` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1490b5b` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1490b5b` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1490b5b` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x1490b61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x1490b63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 80 | `0x1490b63` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1490b63` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1490b63` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1490b63` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1490b63` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1490b63` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1490b63` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1490b63` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1490b63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x1490b66` | **CBRANCH** | `` | `(ram, 0x1490b7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x1490b68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x1490b68` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x1490b72` | **CALLIND** | `` | `(ram, 0x10011124, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 93 | `0x1490b72` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1490b72` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1490b72` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1490b72` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1490b72` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1490b72` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1490b72` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1490b72` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1490b78` | **BRANCH** | `` | `(ram, 0x1490b4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x1490b7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 103 | `0x1490b7a` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1490b7a` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1490b7a` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1490b7a` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1490b7a` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1490b7a` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1490b7a` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1490b7a` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1490b7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x1490b7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x1490b7e` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1490b7e` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1490b7e` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1490b7e` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1490b7e` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1490b7e` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1490b7e` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1490b7e` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x1490b80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x1490b80` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1490b80` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1490b80` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1490b80` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1490b80` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1490b80` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1490b80` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1490b80` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1490b80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x1490b83` | **INT_ADD** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x1490b89` | **LOAD** | `(unique, 0x100000a2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x1490b89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x1490b89` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x1490b8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xffffff...` | Store value to memory address |
| 136 | `0x1490b8c` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1490b8c` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1490b8c` | **INDIRECT** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1490b8c` | **INDIRECT** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1490b8c` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1490b8c` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1490b8c` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1490b8c` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x1490b91` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x1490b91` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 146 | `0x1490b91` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 147 | `0x1490b91` | **COPY** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 148 | `0x1490b91` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 149 | `0x1490b91` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 150 | `0x1490b91` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 151 | `0x1490b91` | **COPY** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4)` | Direct copy/assignment of a value |
| 152 | `0x1490b91` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 153 | `0x1490b91` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x1490b93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 155 | `0x1490b93` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 156 | `0x1490b93` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 157 | `0x1490b93` | **COPY** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 158 | `0x1490b93` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 159 | `0x1490b93` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 160 | `0x1490b93` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 161 | `0x1490b93` | **COPY** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4)` | Direct copy/assignment of a value |
| 162 | `0x1490b93` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 163 | `0x1490b93` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 164 | `0x1490b93` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 165 | `0x1490b93` | **COPY** | `(ram, 0x10011124, 4)` | `(ram, 0x10011124, 4)` | Direct copy/assignment of a value |
| 166 | `0x1490b93` | **COPY** | `(ram, 0x10011128, 4)` | `(ram, 0x10011128, 4)` | Direct copy/assignment of a value |
| 167 | `0x1490b93` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 168 | `0x1490b93` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 169 | `0x1490b93` | **COPY** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4)` | Direct copy/assignment of a value |
| 170 | `0x1490b93` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 171 | `0x1490b93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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