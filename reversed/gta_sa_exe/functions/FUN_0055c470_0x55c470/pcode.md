# P-code Listing: `FUN_0055c470`

> **Function:** `FUN_0055c470` | **Entry:** `0x55c470` | **Total ops:** 223

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c476` | **INT2FLOAT** | `(unique, 0x1000010d, 4)` | `(ram, 0xb794fc, 4)` | P-code operation |
| | | | | | |
| 1 | `0x55c47c` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb794fc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x55c47e` | **CBRANCH** | `` | `(ram, 0x55c486, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x55c480` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x1000010d, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x55c486` | **MULTIEQUAL** | `(unique, 0x100000fd, 4)` | `(unique, 0x1000010d, 4), (unique, 0x100000f9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x55c48c` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(ram, 0xb78fb8, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x55c492` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fd, 4), (unique, 0x10000101, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7 | `0x55c499` | **CBRANCH** | `` | `(ram, 0x55c5b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x55c4a5` | **COPY** | `(ram, 0xb794fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x55c4b7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb793d4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 10 | `0x55c4ba` | **CBRANCH** | `` | `(ram, 0x55c556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x55c4ce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xb78f6c, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x55c4d1` | **CBRANCH** | `` | `(ram, 0x55c4ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x55c4d9` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(ram, 0xb793d4, 4), (ram, 0xb78f6c, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x55c4e7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000126, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 15 | `0x55c4ea` | **CBRANCH** | `` | `(ram, 0x55c4f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x55c4ee` | **COPY** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x55c4f4` | **MULTIEQUAL** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000126, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x55c4fa` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 19 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(unique, 0x1000012a, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x55c4fa` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (ram, 0xb78f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (ram, 0xb78f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (ram, 0xb78f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (ram, 0xb78f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (ram, 0xb78fb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (ram, 0xb78fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (ram, 0xb793d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (ram, 0xb794fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (ram, 0xb7950c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x55c4ff` | **MULTIEQUAL** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (ram, 0xb79534, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x55c508` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x17, 4), (ram, 0xb78f34, 4)` | Direct function call |
| 42 | `0x55c508` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x55c508` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x55c508` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x55c508` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x55c508` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x55c508` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x55c508` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x55c508` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x55c508` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x55c508` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x55c508` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x55c515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb79534, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x55c517` | **CBRANCH** | `` | `(ram, 0x55c537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x55c523` | **COPY** | `(ram, 0xb79534, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x55c52a` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0x17, 4), (r...` | Direct function call |
| 57 | `0x55c52a` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55c52a` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55c52a` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x55c52a` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55c52a` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x55c52a` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x55c52a` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x55c52a` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x55c52a` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x55c52a` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x55c52a` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x55c532` | **BRANCH** | `` | `(ram, 0x55c5e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x55c542` | **COPY** | `(ram, 0xb79534, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x55c549` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x0, 4), (const, 0x15, 4), (r...` | Direct function call |
| 71 | `0x55c549` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x55c549` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x55c549` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x55c549` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x55c549` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x55c549` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x55c549` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x55c549` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x55c549` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x55c549` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x55c549` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x55c551` | **BRANCH** | `` | `(ram, 0x55c5e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x55c564` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xb78f70, 4)` | Floating-point less-than |
| | | | | | |
| 84 | `0x55c567` | **CBRANCH** | `` | `(ram, 0x55c595, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x55c56f` | **FLOAT_SUB** | `(unique, 0x10000148, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb78f70, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x55c57d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000148, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 87 | `0x55c580` | **CBRANCH** | `` | `(ram, 0x55c58a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x55c584` | **COPY** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x55c58a` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x55c590` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 91 | `0x55c590` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x55c590` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x55c590` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x55c590` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x55c590` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x55c590` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x55c590` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x55c590` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(unique, 0x1000014c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x55c590` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x55c590` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x55c590` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (ram, 0xb78f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (ram, 0xb78f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (ram, 0xb78f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (ram, 0xb78f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (ram, 0xb78fb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (ram, 0xb78fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (ram, 0xb793d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (ram, 0xb794fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x55c595` | **MULTIEQUAL** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (ram, 0xb7950c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x55c5a0` | **COPY** | `(ram, 0xb79534, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x55c5a7` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x0, 4), (const, 0x17, 4), (r...` | Direct function call |
| 114 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x55c5a7` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x55c5af` | **BRANCH** | `` | `(ram, 0x55c5e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x55c5c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 127 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x55c5c3` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x55c5ca` | **INT_MULT** | `(unique, 0x79200, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 139 | `0x55c5db` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x1000017b, 4), (const, 0xa, 4)` | Unsigned integer division |
| 140 | `0x55c5db` | **CAST** | `(unique, 0x1000017b, 4)` | `(unique, 0x79200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x55c5de` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb794fc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 142 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (ram, 0xb78f34, 4), (ram, 0xb78f34, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (ram, 0xb78f3c, 4), (ram, 0xb78f3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (ram, 0xb78f6c, 4), (ram, 0xb78f6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (ram, 0xb78f70, 4), (ram, 0xb78f70, 4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (ram, 0xb78fb8, 4), (ram, 0xb78fb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (ram, 0xb78fc4, 4), (ram, 0xb78fc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (ram, 0xb793d4, 4), (ram, 0xb793d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4), (ram, 0xb793dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (ram, 0xb794fc, 4), (ram, 0xb794fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (ram, 0xb7950c, 4), (ram, 0xb7950c, 4...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x55c5e5` | **MULTIEQUAL** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (ram, 0xb79534, 1), (ram, 0xb79534, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x55c5ea` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(ram, 0xb7950c, 4)` | P-code operation |
| | | | | | |
| 154 | `0x55c5f0` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7950c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 155 | `0x55c5f2` | **CBRANCH** | `` | `(ram, 0x55c5fa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x55c5f4` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x10000176, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x55c5fa` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(unique, 0x10000176, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x55c600` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(ram, 0xb78fc4, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x55c606` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016a, 4), (unique, 0x10000166, 4)` | Floating-point less-than |
| | | | | | |
| 160 | `0x55c60d` | **CBRANCH** | `` | `(ram, 0x55c63c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x55c618` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x18, 4), (ram, 0xb78f3c, 4)` | Direct function call |
| 162 | `0x55c618` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x55c618` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x55c618` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x55c618` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x55c618` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x55c618` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x55c618` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x55c618` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x55c618` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x55c618` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x55c618` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x55c628` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0x18, 4), (r...` | Direct function call |
| 174 | `0x55c628` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x55c628` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x55c628` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x55c628` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x55c628` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x55c628` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x55c628` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x55c628` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x55c628` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x55c628` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x55c628` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x55c630` | **COPY** | `(ram, 0xb7950c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x55c63b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 187 | `0x55c63b` | **COPY** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4)` | Direct copy/assignment of a value |
| 188 | `0x55c63b` | **COPY** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4)` | Direct copy/assignment of a value |
| 189 | `0x55c63b` | **COPY** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4)` | Direct copy/assignment of a value |
| 190 | `0x55c63b` | **COPY** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4)` | Direct copy/assignment of a value |
| 191 | `0x55c63b` | **COPY** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4)` | Direct copy/assignment of a value |
| 192 | `0x55c63b` | **COPY** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4)` | Direct copy/assignment of a value |
| 193 | `0x55c63b` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 194 | `0x55c63b` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 195 | `0x55c63b` | **COPY** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4)` | Direct copy/assignment of a value |
| 196 | `0x55c63b` | **COPY** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4)` | Direct copy/assignment of a value |
| 197 | `0x55c63b` | **COPY** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x55c64e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 199 | `0x55c64e` | **INDIRECT** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x55c64e` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x55c64e` | **INDIRECT** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x55c64e` | **INDIRECT** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x55c64e` | **INDIRECT** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x55c64e` | **INDIRECT** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x55c64e` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x55c64e` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x55c64e` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x55c64e` | **INDIRECT** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x55c64e` | **INDIRECT** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x55c653` | **INT_ADD** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 211 | `0x55c65a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 212 | `0x55c65a` | **COPY** | `(ram, 0xb78f34, 4)` | `(ram, 0xb78f34, 4)` | Direct copy/assignment of a value |
| 213 | `0x55c65a` | **COPY** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4)` | Direct copy/assignment of a value |
| 214 | `0x55c65a` | **COPY** | `(ram, 0xb78f6c, 4)` | `(ram, 0xb78f6c, 4)` | Direct copy/assignment of a value |
| 215 | `0x55c65a` | **COPY** | `(ram, 0xb78f70, 4)` | `(ram, 0xb78f70, 4)` | Direct copy/assignment of a value |
| 216 | `0x55c65a` | **COPY** | `(ram, 0xb78fb8, 4)` | `(ram, 0xb78fb8, 4)` | Direct copy/assignment of a value |
| 217 | `0x55c65a` | **COPY** | `(ram, 0xb78fc4, 4)` | `(ram, 0xb78fc4, 4)` | Direct copy/assignment of a value |
| 218 | `0x55c65a` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 219 | `0x55c65a` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 220 | `0x55c65a` | **COPY** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4)` | Direct copy/assignment of a value |
| 221 | `0x55c65a` | **COPY** | `(ram, 0xb7950c, 4)` | `(ram, 0xb7950c, 4)` | Direct copy/assignment of a value |
| 222 | `0x55c65a` | **COPY** | `(ram, 0xb79534, 1)` | `(ram, 0xb79534, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |