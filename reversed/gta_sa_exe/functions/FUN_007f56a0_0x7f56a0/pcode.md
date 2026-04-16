# P-code Listing: `FUN_007f56a0`

> **Function:** `FUN_007f56a0` | **Entry:** `0x7f56a0` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f56aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97b7c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f56b1` | **CBRANCH** | `` | `(ram, 0x7f574a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f56b1` | **COPY** | `(unique, 0x100000e1, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f56bb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 4 | `0x7f56bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7f56bb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x7f56be` | **CBRANCH** | `` | `(ram, 0x7f56d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7f56c0` | **LOAD** | `(unique, 0x10000109, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7f56c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7f56c0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7f56c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7f56c5` | **CBRANCH** | `` | `(ram, 0x7f56bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f56c5` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7f56d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x7f56d0` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f56d0` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 16 | `0x7f56d0` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7f56d1` | **LOAD** | `(unique, 0x1000010d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7f56d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7f56d1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7f56e0` | **INT_EQUAL** | `(unique, 0x1000006f, 1)` | `(unique, 0x1000006b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7f56e2` | **CBRANCH** | `` | `(ram, 0x7f570a, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7f56e2` | **MULTIEQUAL** | `(unique, 0x10000105, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000fd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7f56e2` | **COPY** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 24 | `0x7f56e2` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000105, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7f56e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7f56e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7f56eb` | **LOAD** | `(unique, 0x10000121, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7f56eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f56eb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7f56ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7f56f0` | **CBRANCH** | `` | `(ram, 0x7f5704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f56f0` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7f56f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006b, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x7f56f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7f56f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7f56f7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7f56f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x7f56fb` | **CBRANCH** | `` | `(ram, 0x7f5750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7f56fb` | **COPY** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7f56fd` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 41 | `0x7f5700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x7f5702` | **CBRANCH** | `` | `(ram, 0x7f5750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7f5702` | **COPY** | `(unique, 0x100000f1, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7f571b` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 45 | `0x7f571b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x7f571b` | **CALLIND** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (ram, 0xc97b84, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 47 | `0x7f571b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f571b` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f571b` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f571b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| 51 | `0x7f571b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7f5725` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x10, 4)` | Store value to memory address |
| 53 | `0x7f5725` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f5725` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f5725` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x7f5727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 57 | `0x7f5727` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f5727` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f5727` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f5727` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7f572a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 62 | `0x7f572a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f572a` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f572a` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f572a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7f572d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7f572d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7f5730` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x7f5730` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7f5730` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7f5730` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f5730` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7f5737` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 74 | `0x7f5737` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f5737` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7f5737` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7f5737` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7f573a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7f573a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7f5740` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x7f5742` | **CBRANCH** | `` | `(ram, 0x7f5747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7f5744` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 83 | `0x7f5744` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 84 | `0x7f5744` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f5744` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f5744` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f5744` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7f5747` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 89 | `0x7f5747` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f5747` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7f5747` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7f5747` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7f5747` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7f5747` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7f5747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7f5747` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7f574a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 98 | `0x7f574a` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 99 | `0x7f574a` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7f574f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 101 | `0x7f574f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 102 | `0x7f574f` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 103 | `0x7f574f` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| 104 | `0x7f574f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 105 | `0x7f574f` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 106 | `0x7f574f` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| 107 | `0x7f574f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 108 | `0x7f574f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 109 | `0x7f574f` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 110 | `0x7f574f` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| 111 | `0x7f574f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 112 | `0x7f5750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7f5750` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7f5750` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7f5750` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7f5750` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7f5750` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7f5750` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7f5750` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7f5753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x7f5755` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 122 | `0x7f5758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x7f575a` | **CBRANCH** | `` | `(ram, 0x7f5765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x7f575c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 125 | `0x7f575f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x7f5761` | **CBRANCH** | `` | `(ram, 0x7f576a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7f5763` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Store value to memory address |
| 128 | `0x7f5763` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7f5763` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f5763` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x7f5765` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 132 | `0x7f5765` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7f5765` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7f5765` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7f5767` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 136 | `0x7f5767` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7f5767` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f5767` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f5767` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7f576a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 141 | `0x7f576a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7f576a` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7f576a` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x7f576c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7f576c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7f5771` | **LOAD** | `(unique, 0x10000125, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7f5771` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7f5771` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7f5774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x7f5776` | **CBRANCH** | `` | `(ram, 0x7f574a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7f5776` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x7f5778` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x7f577c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7f577c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7f577f` | **LOAD** | `(unique, 0x10000129, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7f577f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7f577f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7f5782` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x7f5784` | **CBRANCH** | `` | `(ram, 0x7f5798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7f5786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x7f5788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7f5788` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7f578b` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 164 | `0x7f578d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x7f578f` | **CBRANCH** | `` | `(ram, 0x7f57a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7f5791` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 167 | `0x7f5794` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x7f5796` | **CBRANCH** | `` | `(ram, 0x7f57a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7f5798` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x7f579c` | **CBRANCH** | `` | `(ram, 0x7f5778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7f579c` | **COPY** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7f57a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 173 | `0x7f57a3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 174 | `0x7f57a3` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 175 | `0x7f57a3` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7f57a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x7f57a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x7f57a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x7f57a9` | **CBRANCH** | `` | `(ram, 0x7f57b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7f57ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x7f57ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7f57ae` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 183 | `0x7f57ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 184 | `0x7f57ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7f57ae` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7f57ae` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7f57ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7f57b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x7f57b1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7f57b1` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7f57b1` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7f57b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7f57b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x7f57b6` | **CBRANCH** | `` | `(ram, 0x7f57be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x7f57b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x7f57b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x7f57bb` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 198 | `0x7f57bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 199 | `0x7f57bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7f57bb` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f57bb` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f57bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7f57be` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7f57be` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7f57be` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x7f57c2` | **LOAD** | `(unique, 0x10000135, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7f57c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 208 | `0x7f57c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7f57c2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7f57c5` | **CBRANCH** | `` | `(ram, 0x7f57cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7f57c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x7f57c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x7f57ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 214 | `0x7f57ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f57ca` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f57ca` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f57ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x7f57cd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7f57cd` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7f57cd` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x7f57db` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 222 | `0x7f57db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x7f57db` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97b84, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 224 | `0x7f57db` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f57db` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7f57db` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7f57db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7f57e4` | **BRANCH** | `` | `(ram, 0x7f5750, 1)` | Unconditional jump to target address |
| 229 | `0x7f57e4` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |