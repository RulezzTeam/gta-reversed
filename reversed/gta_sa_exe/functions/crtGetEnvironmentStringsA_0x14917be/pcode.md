# P-code Listing: `___crtGetEnvironmentStringsA`

> **Function:** `___crtGetEnvironmentStringsA` | **Entry:** `0x14917be` | **Total ops:** 274

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110f8, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000015f, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011050, 4)` | — | — | Yes |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |
| `?` | `(unique, 0x1000015b, 4)` | — | — | Yes |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |
| `?` | `(ram, 0x100110fc, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011100, 4)` | — | — | Yes |
| `FUN_0148e1bc` | `0x148e1bc` | — | [method.md](../FUN_0148e1bc_0x148e1bc/method.md) | No |
| `?` | `(ram, 0x10011164, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined * | undefined | — |
| short | short | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14917be` | **COPY** | `(unique, 0x1000015f, 4)` | `(ram, 0x100110f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14917cf` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14917d1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14917d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x14917d8` | **CBRANCH** | `` | `(ram, 0x1491807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14917da` | **CALLIND** | `(unique, 0x10000187, 4)` | `(ram, 0x100110f8, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x14917da` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14917da` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14917da` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14917da` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14917da` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14917da` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14917da` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14917da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14917de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x14917e0` | **CBRANCH** | `` | `(ram, 0x14917ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14917e2` | **COPY** | `(ram, 0x10014b48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14917ec` | **BRANCH** | `` | `(ram, 0x149180c, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x14917ee` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x14917ee` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14917ee` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14917ee` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14917ee` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14917ee` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14917ee` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14917ee` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x14917f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14917f7` | **CBRANCH** | `` | `(ram, 0x1491802, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14917fb` | **COPY** | `(ram, 0x10014b48, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1491800` | **BRANCH** | `` | `(ram, 0x1491807, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x1491807` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b48, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 31 | `0x1491807` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1491807` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1491807` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1491807` | **MULTIEQUAL** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (ram, 0x100110f8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1491807` | **MULTIEQUAL** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (ram, 0x100110fc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1491807` | **MULTIEQUAL** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (ram, 0x10011100, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1491807` | **MULTIEQUAL** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (ram, 0x10011164, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1491807` | **MULTIEQUAL** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (ram, 0x10014b48, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x149180a` | **CBRANCH** | `` | `(ram, 0x1491889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x149180c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x149180c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x149180c` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x149180c` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x149180c` | **MULTIEQUAL** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (ram, 0x100110f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x149180c` | **MULTIEQUAL** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (ram, 0x100110fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x149180c` | **MULTIEQUAL** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (ram, 0x10011100, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x149180c` | **MULTIEQUAL** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (ram, 0x10011164, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x149180c` | **MULTIEQUAL** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (ram, 0x10014b48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x149180e` | **CBRANCH** | `` | `(ram, 0x1491818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1491810` | **CALLIND** | `(unique, 0x10000197, 4)` | `(unique, 0x1000015f, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x1491810` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1491810` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1491810` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1491810` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1491810` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1491810` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1491810` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1491810` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1491814` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x1491816` | **CBRANCH** | `` | `(ram, 0x1491891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1491818` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 62 | `0x1491818` | **INT_NOTEQUAL** | `(unique, 0x1000013f, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 63 | `0x1491818` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1491818` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1491818` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1491818` | **MULTIEQUAL** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (ram, 0x100110f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1491818` | **MULTIEQUAL** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (ram, 0x100110fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1491818` | **MULTIEQUAL** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (ram, 0x10011100, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1491818` | **MULTIEQUAL** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (ram, 0x10011164, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1491818` | **MULTIEQUAL** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (ram, 0x10014b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1491818` | **COPY** | `(unique, 0x1000015b, 4)` | `(ram, 0x10011050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x149181d` | **CBRANCH** | `` | `(ram, 0x149182d, 1), (unique, 0x1000013f, 1)` | Conditional branch based on boolean condition |
| 73 | `0x149181d` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(unique, 0x10000183, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x149181d` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x149181d` | **COPY** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000140, 4)` | Direct copy/assignment of a value |
| 76 | `0x149181d` | **COPY** | `(unique, 0x10000183, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x149181f` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x149181f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x149181f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000177, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1491821` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 81 | `0x1491821` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x1491824` | **CBRANCH** | `` | `(ram, 0x149181f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x1491824` | **COPY** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1491826` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x1491828` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x1491835` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x1491836` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4)` | Integer subtraction |
| 88 | `0x1491836` | **CAST** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| 89 | `0x1491836` | **CAST** | `(unique, 0x1000019f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x1491839` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 91 | `0x149183b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 92 | `0x1491844` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011050, 4), (const, 0x0, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 93 | `0x1491844` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1491844` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1491844` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1491844` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1491844` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1491844` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1491844` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1491844` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1491848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x149184a` | **CBRANCH** | `` | `(ram, 0x149187e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x149184d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (register, 0x0, 4)` | Direct function call |
| 104 | `0x149184d` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x149184d` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x149184d` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x149184d` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x149184d` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x149184d` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x149184d` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x149184d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x1491852` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x1491859` | **CBRANCH** | `` | `(ram, 0x149187e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x1491866` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 115 | `0x1491866` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1491866` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1491866` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1491866` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1491866` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1491866` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1491866` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1491866` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000017b, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1491866` | **COPY** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x1491868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x149186a` | **CBRANCH** | `` | `(ram, 0x149187a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x1491870` | **CALL** | `` | `(ram, 0x148eb48, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 127 | `0x1491870` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1491870` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1491870` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1491870` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1491870` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1491870` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1491870` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x1491876` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x149187e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x149187e` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x149187e` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x149187e` | **MULTIEQUAL** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (ram, 0x100110f8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x149187e` | **MULTIEQUAL** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (ram, 0x100110fc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x149187e` | **MULTIEQUAL** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (ram, 0x10011100, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x149187e` | **MULTIEQUAL** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (ram, 0x10011164, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x149187e` | **MULTIEQUAL** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (ram, 0x10014b48, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x149187f` | **CALLIND** | `` | `(ram, 0x100110fc, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 144 | `0x149187f` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x149187f` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x149187f` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x149187f` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x149187f` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x149187f` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x149187f` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x1491889` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b48, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x149188b` | **CBRANCH** | `` | `(ram, 0x1491895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x149188d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x149188f` | **CBRANCH** | `` | `(ram, 0x1491895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x1491895` | **CALLIND** | `(unique, 0x1000018b, 4)` | `(ram, 0x10011100, 4)` | Indirect (virtual/computed) function call |
| 156 | `0x1491895` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1491895` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1491895` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1491895` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1491895` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1491895` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1491895` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1491895` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x149189d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x149189f` | **CBRANCH** | `` | `(ram, 0x1491891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x14918a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 167 | `0x14918a1` | **INT_NOTEQUAL** | `(unique, 0x1000013a, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x14918a3` | **CBRANCH** | `` | `(ram, 0x14918af, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 169 | `0x14918a3` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(unique, 0x1000017f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14918a3` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x14918a3` | **COPY** | `(unique, 0x10000163, 4)` | `(unique, 0x1000013b, 4)` | Direct copy/assignment of a value |
| 172 | `0x14918a3` | **COPY** | `(unique, 0x1000017f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x14918a5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x14918a5` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x14918a5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x14918a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 177 | `0x14918a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x14918a8` | **CBRANCH** | `` | `(ram, 0x14918a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 179 | `0x14918a8` | **COPY** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x14918aa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x14918ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x14918b1` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000014e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 183 | `0x14918b1` | **INT_SUB** | `(unique, 0x1000014e, 4)` | `(const, 0x1, 4), (unique, 0x1000018f, 4)` | Integer subtraction |
| 184 | `0x14918b1` | **CAST** | `(unique, 0x1000018f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x14918b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (unique, 0x10000193, 4)` | Direct function call |
| 186 | `0x14918b5` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14918b5` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14918b5` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14918b5` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14918b5` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14918b5` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14918b5` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14918b5` | **CAST** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x14918bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x14918bf` | **CBRANCH** | `` | `(ram, 0x14918c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x14918c1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x14918c3` | **BRANCH** | `` | `(ram, 0x14918d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x14918c8` | **CALL** | `` | `(ram, 0x148e1bc, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 199 | `0x14918c8` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14918c8` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14918c8` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14918c8` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14918c8` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14918c8` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14918c8` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x14918d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14918d0` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14918d0` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x14918d0` | **MULTIEQUAL** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (ram, 0x100110f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14918d0` | **MULTIEQUAL** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (ram, 0x100110fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14918d0` | **MULTIEQUAL** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (ram, 0x10011100, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14918d0` | **MULTIEQUAL** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (ram, 0x10011164, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x14918d0` | **MULTIEQUAL** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (ram, 0x10014b48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x14918d1` | **CALLIND** | `` | `(ram, 0x10011164, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 215 | `0x14918d1` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14918d1` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14918d1` | **INDIRECT** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14918d1` | **INDIRECT** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14918d1` | **INDIRECT** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14918d1` | **INDIRECT** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14918d1` | **INDIRECT** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x14918d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x14918d9` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 224 | `0x14918d9` | **COPY** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4)` | Direct copy/assignment of a value |
| 225 | `0x14918d9` | **COPY** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4)` | Direct copy/assignment of a value |
| 226 | `0x14918d9` | **COPY** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4)` | Direct copy/assignment of a value |
| 227 | `0x14918d9` | **COPY** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4)` | Direct copy/assignment of a value |
| 228 | `0x14918d9` | **COPY** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4)` | Direct copy/assignment of a value |
| 229 | `0x14918d9` | **COPY** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4)` | Direct copy/assignment of a value |
| 230 | `0x14918d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 231 | `0x14918d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 232 | `0x14918d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 233 | `0x14918d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x14918df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 235 | `0x14918df` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 236 | `0x14918df` | **COPY** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4)` | Direct copy/assignment of a value |
| 237 | `0x14918df` | **COPY** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4)` | Direct copy/assignment of a value |
| 238 | `0x14918df` | **COPY** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4)` | Direct copy/assignment of a value |
| 239 | `0x14918df` | **COPY** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4)` | Direct copy/assignment of a value |
| 240 | `0x14918df` | **COPY** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4)` | Direct copy/assignment of a value |
| 241 | `0x14918df` | **COPY** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4)` | Direct copy/assignment of a value |
| 242 | `0x14918df` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 243 | `0x14918df` | **COPY** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4)` | Direct copy/assignment of a value |
| 244 | `0x14918df` | **COPY** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4)` | Direct copy/assignment of a value |
| 245 | `0x14918df` | **COPY** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4)` | Direct copy/assignment of a value |
| 246 | `0x14918df` | **COPY** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4)` | Direct copy/assignment of a value |
| 247 | `0x14918df` | **COPY** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4)` | Direct copy/assignment of a value |
| 248 | `0x14918df` | **COPY** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4)` | Direct copy/assignment of a value |
| 249 | `0x14918df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x14918df` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 251 | `0x14918df` | **COPY** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4)` | Direct copy/assignment of a value |
| 252 | `0x14918df` | **COPY** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4)` | Direct copy/assignment of a value |
| 253 | `0x14918df` | **COPY** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4)` | Direct copy/assignment of a value |
| 254 | `0x14918df` | **COPY** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4)` | Direct copy/assignment of a value |
| 255 | `0x14918df` | **COPY** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4)` | Direct copy/assignment of a value |
| 256 | `0x14918df` | **COPY** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4)` | Direct copy/assignment of a value |
| 257 | `0x14918df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 258 | `0x14918df` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 259 | `0x14918df` | **COPY** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4)` | Direct copy/assignment of a value |
| 260 | `0x14918df` | **COPY** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4)` | Direct copy/assignment of a value |
| 261 | `0x14918df` | **COPY** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4)` | Direct copy/assignment of a value |
| 262 | `0x14918df` | **COPY** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4)` | Direct copy/assignment of a value |
| 263 | `0x14918df` | **COPY** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4)` | Direct copy/assignment of a value |
| 264 | `0x14918df` | **COPY** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4)` | Direct copy/assignment of a value |
| 265 | `0x14918df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 266 | `0x14918df` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 267 | `0x14918df` | **COPY** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4)` | Direct copy/assignment of a value |
| 268 | `0x14918df` | **COPY** | `(ram, 0x100110f8, 4)` | `(ram, 0x100110f8, 4)` | Direct copy/assignment of a value |
| 269 | `0x14918df` | **COPY** | `(ram, 0x100110fc, 4)` | `(ram, 0x100110fc, 4)` | Direct copy/assignment of a value |
| 270 | `0x14918df` | **COPY** | `(ram, 0x10011100, 4)` | `(ram, 0x10011100, 4)` | Direct copy/assignment of a value |
| 271 | `0x14918df` | **COPY** | `(ram, 0x10011164, 4)` | `(ram, 0x10011164, 4)` | Direct copy/assignment of a value |
| 272 | `0x14918df` | **COPY** | `(ram, 0x10014b48, 4)` | `(ram, 0x10014b48, 4)` | Direct copy/assignment of a value |
| 273 | `0x14918df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |