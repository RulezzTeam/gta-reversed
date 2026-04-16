# P-code Listing: `FUN_004fd0b0`

> **Function:** `FUN_004fd0b0` | **Entry:** `0x4fd0b0` | **Total ops:** 203

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506f70` | `0x506f70` | — | [method.md](../FUN_00506f70_0x506f70/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004f8360` | `0x4f8360` | — | [method.md](../FUN_004f8360_0x4f8360/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fd0b4` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 1 | `0x4fd0b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4fd0b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4fd0bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4fd0be` | **CBRANCH** | `` | `(ram, 0x4fd0fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4fd0c0` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 6 | `0x4fd0c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4fd0c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4fd0c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4fd0c9` | **CBRANCH** | `` | `(ram, 0x4fd0dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4fd0cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4fd0ce` | **CBRANCH** | `` | `(ram, 0x4fd0dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4fd0d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4fd0d1` | **CBRANCH** | `` | `(ram, 0x4fd0ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4fd0d4` | **INT_ADD** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 15 | `0x4fd0ea` | **CALL** | `` | `(ram, 0x506f70, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 16 | `0x4fd0ea` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4fd0ea` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4fd0ef` | **COPY** | `(ram, 0xb6b98c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4fd0f5` | **COPY** | `(ram, 0xb6b99c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4fd0fb` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 21 | `0x4fd0fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x4fd0fb` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4fd0fb` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4fd0fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4fd10f` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 26 | `0x4fd116` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4fd118` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4fd118` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4fd118` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x4fd11b` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 31 | `0x4fd11b` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4fd11b` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x4fd120` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x4fd121` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x4fd125` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 36 | `0x4fd125` | **CBRANCH** | `` | `(ram, 0x4fd118, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4fd129` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4fd12b` | **BRANCH** | `` | `(ram, 0x4fd130, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x4fd130` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4fd130` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4fd130` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x4fd133` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 43 | `0x4fd133` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fd133` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4fd138` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x4fd139` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 47 | `0x4fd13d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 48 | `0x4fd13d` | **CBRANCH** | `` | `(ram, 0x4fd130, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4fd13f` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4fd13f` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x4fd14f` | **CALL** | `` | `(ram, 0x4f8360, 8), (const, 0xffffffff, 4), (const, 0x3f8...` | Direct function call |
| 52 | `0x4fd14f` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4fd14f` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4fd154` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 55 | `0x4fd154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x4fd154` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4fd15a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4fd15c` | **CBRANCH** | `` | `(ram, 0x4fd17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4fd161` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 60 | `0x4fd161` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4fd161` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x4fd16c` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 63 | `0x4fd16c` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4fd16c` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x4fd171` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 66 | `0x4fd171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x4fd171` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4fd171` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4fd171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4fd177` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0x156, 4)` | Integer addition |
| 71 | `0x4fd177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 72 | `0x4fd177` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4fd177` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fd177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4fd17e` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 76 | `0x4fd17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x4fd17e` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4fd17e` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4fd17e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4fd184` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x4fd186` | **CBRANCH** | `` | `(ram, 0x4fd1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4fd18b` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 83 | `0x4fd18b` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4fd18b` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x4fd196` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 86 | `0x4fd196` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4fd196` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x4fd19b` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 89 | `0x4fd19b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x4fd19b` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4fd19b` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4fd19b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4fd1a1` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 94 | `0x4fd1a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 95 | `0x4fd1a1` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4fd1a1` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4fd1a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4fd1a8` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 99 | `0x4fd1a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x4fd1a8` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4fd1a8` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4fd1a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4fd1ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x4fd1b0` | **CBRANCH** | `` | `(ram, 0x4fd1d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4fd1b5` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 106 | `0x4fd1b5` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4fd1b5` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4fd1c0` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 109 | `0x4fd1c0` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4fd1c0` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x4fd1c5` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 112 | `0x4fd1c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x4fd1c5` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fd1c5` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fd1c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4fd1cb` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 117 | `0x4fd1cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 118 | `0x4fd1cb` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4fd1cb` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4fd1cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4fd1d2` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 122 | `0x4fd1d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x4fd1d2` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4fd1d2` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4fd1d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4fd1d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x4fd1da` | **CBRANCH** | `` | `(ram, 0x4fd1fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4fd1df` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 129 | `0x4fd1df` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4fd1df` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x4fd1ea` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 132 | `0x4fd1ea` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4fd1ea` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x4fd1ef` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 135 | `0x4fd1ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x4fd1ef` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4fd1ef` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4fd1ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4fd1f5` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 140 | `0x4fd1f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 141 | `0x4fd1f5` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4fd1f5` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4fd1f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4fd1fc` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 145 | `0x4fd1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x4fd1fc` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4fd1fc` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4fd1fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4fd202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x4fd205` | **CBRANCH** | `` | `(ram, 0x4fd220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4fd20a` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 152 | `0x4fd20a` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4fd20a` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x4fd215` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 155 | `0x4fd215` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4fd215` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x4fd21a` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 158 | `0x4fd21a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x4fd21a` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4fd21a` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4fd21a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4fd220` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 163 | `0x4fd220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x4fd220` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4fd220` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4fd220` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4fd226` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x4fd228` | **CBRANCH** | `` | `(ram, 0x4fd243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4fd22d` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 170 | `0x4fd22d` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4fd22d` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x4fd238` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 173 | `0x4fd238` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4fd238` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x4fd23d` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 176 | `0x4fd23d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x4fd23d` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4fd23d` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fd23d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4fd243` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 181 | `0x4fd243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x4fd243` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4fd243` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4fd243` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4fd249` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x4fd24b` | **CBRANCH** | `` | `(ram, 0x4fd266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4fd250` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 188 | `0x4fd250` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4fd250` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x4fd25b` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 191 | `0x4fd25b` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4fd25b` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x4fd260` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 194 | `0x4fd260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x4fd260` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4fd260` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4fd260` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4fd266` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4fd266` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x4fd268` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 201 | `0x4fd268` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 202 | `0x4fd268` | **COPY** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |