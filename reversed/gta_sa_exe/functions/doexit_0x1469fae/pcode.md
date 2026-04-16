# P-code Listing: `doexit`

> **Function:** `doexit` | **Entry:** `0x1469fae` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x4598d33, 4)` | — | — | Yes |
| `?` | `(const, 0xcb840d8b, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `___crtExitProcess` | `0x1469f14` | — | [method.md](../crtExitProcess_0x1469f14/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1469fb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276fc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1469fbc` | **CBRANCH** | `` | `(ram, 0x1469fce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1469fc1` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4598d33, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x1469fc1` | **INDIRECT** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1469fc1` | **INDIRECT** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1469fc1` | **INDIRECT** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1469fc1` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1469fc1` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1469fc8` | **CALLIND** | `` | `(const, 0xcb840d8b, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x1469fc8` | **INDIRECT** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1469fc8` | **INDIRECT** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1469fc8` | **INDIRECT** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1469fc8` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1469fc8` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1469fce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x1469fce` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1469fce` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1469fce` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x1469fd2` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x1469fd5` | **COPY** | `(ram, 0x4276f8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1469fdb` | **COPY** | `(ram, 0x4276f4, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1469fe0` | **CBRANCH** | `` | `(ram, 0x146a034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1469fe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x427d68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1469fea` | **CBRANCH** | `` | `(ram, 0x146a015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1469ff1` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x427d64, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x1469ff4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0x427d68, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 26 | `0x1469ff6` | **BRANCH** | `` | `(ram, 0x146a00e, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1469ff8` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 28 | `0x1469ff8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1469ffa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1469ffc` | **CBRANCH** | `` | `(ram, 0x146a000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1469ffe` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x1469ffe` | **INDIRECT** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1469ffe` | **INDIRECT** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1469ffe` | **INDIRECT** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1469ffe` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1469ffe` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x146a000` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x146a000` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x146a000` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x146a000` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(register, 0x0, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x146a000` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x146a005` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x427d64, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x146a008` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0x427d68, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x146a00e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x146a00e` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x146a00e` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x146a00e` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x146a00e` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x146a00e` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x146a013` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 51 | `0x146a013` | **CBRANCH** | `` | `(ram, 0x1469ff8, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x146a015` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x146a015` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x146a015` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x146a015` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x146a015` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x146a021` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x424030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x146a025` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 59 | `0x146a025` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x146a025` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x146a025` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x146a025` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x146a025` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x146a025` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x146a025` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x146a027` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x146a029` | **CBRANCH** | `` | `(ram, 0x146a02d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x146a02b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x146a02b` | **INDIRECT** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146a02b` | **INDIRECT** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146a02b` | **INDIRECT** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146a02b` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x146a02b` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x146a02d` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x146a02d` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x146a02d` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x146a02d` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x146a02d` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x146a02d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x146a030` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x424038, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 81 | `0x146a032` | **CBRANCH** | `` | `(ram, 0x146a025, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x146a034` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x146a034` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x146a034` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x146a034` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x146a034` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x146a040` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x42403c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x146a044` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 89 | `0x146a044` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x146a044` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x146a044` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x146a044` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x146a044` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x146a044` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x146a044` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x146a046` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x146a048` | **CBRANCH** | `` | `(ram, 0x146a04c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x146a04a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x146a04a` | **INDIRECT** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x146a04a` | **INDIRECT** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x146a04a` | **INDIRECT** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x146a04a` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x146a04a` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x146a04c` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x146a04c` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x146a04c` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x146a04c` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x146a04c` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x146a04c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x146a04f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x424044, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 111 | `0x146a051` | **CBRANCH** | `` | `(ram, 0x146a044, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x146a053` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x146a059` | **CBRANCH** | `` | `(ram, 0x146a06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x146a05e` | **COPY** | `(ram, 0x4276fc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x146a068` | **CALL** | `` | `(ram, 0x1469f14, 8), (stack, 0x4, 4)` | Direct function call |
| 116 | `0x146a068` | **INDIRECT** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x146a068` | **INDIRECT** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146a068` | **INDIRECT** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x146a068` | **INDIRECT** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x146a068` | **INDIRECT** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x146a06d` | **MULTIEQUAL** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1), (ram, 0x4276f4, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x146a06d` | **MULTIEQUAL** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4), (ram, 0x4276f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x146a06d` | **MULTIEQUAL** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4), (ram, 0x4276fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x146a06d` | **MULTIEQUAL** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4), (ram, 0x427d64, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x146a06d` | **MULTIEQUAL** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4), (ram, 0x427d68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x146a06e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x146a06e` | **COPY** | `(ram, 0x4276f4, 1)` | `(ram, 0x4276f4, 1)` | Direct copy/assignment of a value |
| 128 | `0x146a06e` | **COPY** | `(ram, 0x4276f8, 4)` | `(ram, 0x4276f8, 4)` | Direct copy/assignment of a value |
| 129 | `0x146a06e` | **COPY** | `(ram, 0x4276fc, 4)` | `(ram, 0x4276fc, 4)` | Direct copy/assignment of a value |
| 130 | `0x146a06e` | **COPY** | `(ram, 0x427d64, 4)` | `(ram, 0x427d64, 4)` | Direct copy/assignment of a value |
| 131 | `0x146a06e` | **COPY** | `(ram, 0x427d68, 4)` | `(ram, 0x427d68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |