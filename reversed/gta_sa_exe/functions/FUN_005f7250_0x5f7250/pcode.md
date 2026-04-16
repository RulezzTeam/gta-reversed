# P-code Listing: `FUN_005f7250`

> **Function:** `FUN_005f7250` | **Entry:** `0x5f7250` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7256` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x5f7256` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5f7259` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5f7261` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x5f7261` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5f7261` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x5f7263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5f7263` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5f7266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 9 | `0x5f7266` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5f7269` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x5f7269` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5f726c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x5f726c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5f726c` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5f726f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5f7272` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x5f7272` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5f7273` | **CBRANCH** | `` | `(ram, 0x5f7261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5f7275` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 20 | `0x5f7275` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5f727b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5f7280` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x5f7280` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5f7280` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x5f7282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x5f7282` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5f7285` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 28 | `0x5f7285` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5f7288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x5f7288` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5f728b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x5f728b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5f728b` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5f728e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x5f7291` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x5f7291` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x5f7292` | **CBRANCH** | `` | `(ram, 0x5f7280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5f7294` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 39 | `0x5f7294` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5f729a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5f72a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5f72a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5f72a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5f72a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x5f72a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5f72a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 47 | `0x5f72a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x5f72a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x5f72a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5f72ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x5f72ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5f72ab` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5f72ae` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5f72b1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x5f72b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5f72b2` | **CBRANCH** | `` | `(ram, 0x5f72a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5f72b4` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4), (const, 0x1ec, 4)` | Integer addition |
| 58 | `0x5f72b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5f72ba` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5f72c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x5f72c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5f72c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x5f72c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5f72c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5f72c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 66 | `0x5f72c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5f72c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x5f72c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5f72cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x5f72cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5f72cb` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5f72ce` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5f72d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x5f72d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x5f72d2` | **CBRANCH** | `` | `(ram, 0x5f72c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5f72d4` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x298, 4)` | Integer addition |
| 77 | `0x5f72d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 78 | `0x5f72d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5f72da` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x29c, 4)` | Integer addition |
| 80 | `0x5f72da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 81 | `0x5f72da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5f72e0` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 83 | `0x5f72e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5f72e3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5f72e8` | **BRANCH** | `` | `(ram, 0x5f72f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x5f72f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x5f72f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5f72f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5f72f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5f72f3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 91 | `0x5f72f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x5f72f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x5f72fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x5f72fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5f7301` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x5f7301` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5f7307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x5f7307` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x5f730d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x5f730d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x77, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5f7313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x5f7313` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x78, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5f7319` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5f731c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x5f731c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x5f731d` | **CBRANCH** | `` | `(ram, 0x5f72f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5f7320` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x28c, 4)` | Integer addition |
| 108 | `0x5f7320` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 109 | `0x5f7320` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xc09910, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f7320` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5f732a` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x290, 4)` | Integer addition |
| 112 | `0x5f732a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x5f732a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5f7330` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x294, 4)` | Integer addition |
| 115 | `0x5f7330` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x5f7330` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5f7337` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |