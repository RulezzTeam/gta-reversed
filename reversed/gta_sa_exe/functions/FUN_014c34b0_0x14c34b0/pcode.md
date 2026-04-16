# P-code Listing: `FUN_014c34b0`

> **Function:** `FUN_014c34b0` | **Entry:** `0x14c34b0` | **Total ops:** 171

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060b8, 4)` | — | — | Yes |
| `?` | `(ram, 0x100060a4, 4)` | — | — | Yes |
| `?` | `(ram, 0x100060b4, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006090, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c34bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009dec, 4), (ram, 0x10009ddc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c34c1` | **CBRANCH** | `` | `(ram, 0x14c34f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x14c34c1` | **COPY** | `(unique, 0x10000098, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c34c3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000020, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x14c34c3` | **INT_MULT** | `(unique, 0x10000020, 4)` | `(ram, 0x10009ddc, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x14c34c7` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x14c34d8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060b8, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 7 | `0x14c34d8` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c34d8` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c34d8` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c34d8` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14c34d8` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c34d8` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c34d8` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c34d8` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x14c34de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14c34e0` | **CBRANCH** | `` | `(ram, 0x14c3543, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14c34e2` | **INT_ADD** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 18 | `0x14c34ee` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14c34f3` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x14c34f3` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x14c34f3` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x14c34f3` | **MULTIEQUAL** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (ram, 0x100060b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c34f3` | **MULTIEQUAL** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (ram, 0x10009ddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c34f3` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c34f3` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c34f3` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x14c3509` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x10009dec, 4), (const, 0x14, 4)` | Integer multiplication |
| 28 | `0x14c3509` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(ram, 0x10009df0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 29 | `0x14c3509` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x14c350c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060a4, 4), (ram, 0x1000a028, 4), (const, 0x8, ...` | Indirect (virtual/computed) function call |
| 31 | `0x14c350c` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c350c` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c350c` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c350c` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c350c` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c350c` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c350c` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c350c` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x14c3512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x14c3514` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x14c3514` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c3514` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c3514` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c3514` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c3514` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c3514` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c3514` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c3514` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14c3514` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x14c3517` | **CBRANCH** | `` | `(ram, 0x14c3543, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14c3526` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060b4, 4), (const, 0x0, 4), (const, 0x100000, ...` | Indirect (virtual/computed) function call |
| 52 | `0x14c3526` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c3526` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c3526` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c3526` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c3526` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c3526` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c3526` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c3526` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x14c352c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x14c352e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x14c352e` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c352e` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c352e` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c352e` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c352e` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14c352e` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c352e` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c352e` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c352e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x14c3531` | **CBRANCH** | `` | `(ram, 0x14c3547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x14c3533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x14c3533` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x14c353d` | **CALLIND** | `` | `(ram, 0x10006090, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 75 | `0x14c353d` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c353d` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c353d` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c353d` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14c353d` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c353d` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c353d` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c353d` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x14c3543` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c3543` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c3543` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14c3543` | **MULTIEQUAL** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (ram, 0x100060b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14c3543` | **MULTIEQUAL** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (ram, 0x10009ddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14c3543` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x14c3543` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14c3543` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x14c3547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 92 | `0x14c3547` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c3547` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c3547` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c3547` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c3547` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c3547` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c3547` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c3547` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c3547` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x14c354b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x14c354b` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c354b` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c354b` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c354b` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c354b` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c354b` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c354b` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c354b` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x14c354d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x14c354d` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c354d` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c354d` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14c354d` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c354d` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c354d` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c354d` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c354d` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14c354d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x14c3550` | **INT_ADD** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 121 | `0x14c3556` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x14c3556` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x14c3556` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x14c3559` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xffffff...` | Store value to memory address |
| 125 | `0x14c3559` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14c3559` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14c3559` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14c3559` | **INDIRECT** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14c3559` | **INDIRECT** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c3559` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c3559` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c3559` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x14c355e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x14c355e` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 135 | `0x14c355e` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 136 | `0x14c355e` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 137 | `0x14c355e` | **COPY** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4)` | Direct copy/assignment of a value |
| 138 | `0x14c355e` | **COPY** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4)` | Direct copy/assignment of a value |
| 139 | `0x14c355e` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 140 | `0x14c355e` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 141 | `0x14c355e` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 142 | `0x14c355e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 143 | `0x14c355e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x14c3560` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x14c3560` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 146 | `0x14c3560` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 147 | `0x14c3560` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 148 | `0x14c3560` | **COPY** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4)` | Direct copy/assignment of a value |
| 149 | `0x14c3560` | **COPY** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4)` | Direct copy/assignment of a value |
| 150 | `0x14c3560` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 151 | `0x14c3560` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 152 | `0x14c3560` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 153 | `0x14c3560` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 154 | `0x14c3560` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 155 | `0x14c3560` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 156 | `0x14c3560` | **COPY** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4)` | Direct copy/assignment of a value |
| 157 | `0x14c3560` | **COPY** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4)` | Direct copy/assignment of a value |
| 158 | `0x14c3560` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 159 | `0x14c3560` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 160 | `0x14c3560` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 161 | `0x14c3560` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 162 | `0x14c3560` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 163 | `0x14c3560` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 164 | `0x14c3560` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 165 | `0x14c3560` | **COPY** | `(ram, 0x100060b8, 4)` | `(ram, 0x100060b8, 4)` | Direct copy/assignment of a value |
| 166 | `0x14c3560` | **COPY** | `(ram, 0x10009ddc, 4)` | `(ram, 0x10009ddc, 4)` | Direct copy/assignment of a value |
| 167 | `0x14c3560` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 168 | `0x14c3560` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 169 | `0x14c3560` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 170 | `0x14c3560` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |