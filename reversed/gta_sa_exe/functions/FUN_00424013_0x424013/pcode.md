# P-code Listing: `FUN_00424013`

> **Function:** `FUN_00424013` | **Entry:** `0x424013` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424013` | **CBRANCH** | `` | `(ram, 0x424069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x42401f` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x424026` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 3 | `0x424026` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x424026` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x424026` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x424026` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x42402d` | **CBRANCH** | `` | `(ram, 0x424035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x42402f` | **INT_ADD** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x424035` | **INT_ADD** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x424035` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x42403b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x42403b` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 13 | `0x42403b` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 14 | `0x42403b` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 15 | `0x42403b` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 16 | `0x42403b` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x42403c` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 18 | `0x42403c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x42403c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x424042` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x424042` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x424044` | **CBRANCH** | `` | `(ram, 0x424054, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x424046` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x424048` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 25 | `0x424048` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 26 | `0x424048` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x424048` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x424048` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x424048` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x424048` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x424048` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x42404e` | **INT_ADD** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 33 | `0x424054` | **INT_ADD** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x424054` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x424054` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x424054` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x424054` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x424054` | **MULTIEQUAL** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (ram, 0x9690a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x42405a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x42405a` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 41 | `0x42405a` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 42 | `0x42405a` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 43 | `0x42405a` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 44 | `0x42405a` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x42405b` | **INT_ADD** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x424061` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x424061` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 48 | `0x424061` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 49 | `0x424061` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 50 | `0x424061` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 51 | `0x424061` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x424062` | **INT_ADD** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x424068` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x424068` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 55 | `0x424068` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 56 | `0x424068` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 57 | `0x424068` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 58 | `0x424068` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x42406f` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 60 | `0x424076` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 61 | `0x424076` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x424076` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x424076` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x424076` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x42407d` | **CBRANCH** | `` | `(ram, 0x42408d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x42407f` | **INT_ADD** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x42407f` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x969098, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 68 | `0x424085` | **CBRANCH** | `` | `(ram, 0x42408d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x424087` | **COPY** | `(unique, 0x10000032, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x42408d` | **INT_ADD** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xffffffff, 4)` | Integer addition |
| 71 | `0x42408d` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x969094, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 72 | `0x42408d` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x424093` | **CBRANCH** | `` | `(ram, 0x4240c8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x424095` | **COPY** | `(ram, 0x969094, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x42409b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x42409b` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 77 | `0x42409b` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 78 | `0x42409b` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 79 | `0x42409b` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 80 | `0x42409b` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x42409c` | **INT_ADD** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x42409c` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x96909c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 83 | `0x4240a2` | **CBRANCH** | `` | `(ram, 0x4240c8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4240a4` | **COPY** | `(ram, 0x96909c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x4240aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x4240aa` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 87 | `0x4240aa` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 88 | `0x4240aa` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 89 | `0x4240aa` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 90 | `0x4240aa` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x4240ab` | **INT_ADD** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x4240ab` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x9690a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 93 | `0x4240b1` | **CBRANCH** | `` | `(ram, 0x4240c8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4240b3` | **COPY** | `(ram, 0x9690a0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4240b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x4240b9` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 97 | `0x4240b9` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 98 | `0x4240b9` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 99 | `0x4240b9` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 100 | `0x4240b9` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4240ba` | **INT_ADD** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 102 | `0x4240ba` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x9690a4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 103 | `0x4240c0` | **CBRANCH** | `` | `(ram, 0x4240c8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4240c2` | **COPY** | `(unique, 0x10000036, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x4240c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x4240c8` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 107 | `0x4240c8` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4240c8` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 109 | `0x4240c8` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4240c8` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 111 | `0x4240c8` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4240c8` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 113 | `0x4240c8` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4240c8` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| 115 | `0x4240c8` | **MULTIEQUAL** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (ram, 0x9690a4, 4), (ram, 0x9690a4, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |