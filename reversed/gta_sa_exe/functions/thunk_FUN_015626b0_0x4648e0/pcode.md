# P-code Listing: `thunk_FUN_015626b0`

> **Function:** `thunk_FUN_015626b0` | **Entry:** `0x4648e0` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15626b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x15626bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x616e6f6...` | Store value to memory address |
| | | | | | |
| 2 | `0x15626c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000072, 4), (const, 0x656...` | Store value to memory address |
| 3 | `0x15626c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x15626c4` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x15626d2` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (const, 0xe, 4)` | Integer addition |
| 6 | `0x15626d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x15626d2` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x15626d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x15626d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x15626d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x15626d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x15626d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x15626db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x15626dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x15626dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x15626e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x15626e5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 18 | `0x15626e5` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x15626ea` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x15626ea` | **CBRANCH** | `` | `(ram, 0x15626ec, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x15626ea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x15626ea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x15626ea` | **BRANCH** | `` | `(ram, 0x15626ea, 1)` | Unconditional jump to target address |
| 24 | `0x15626ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x15626ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x15626ea` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x15626ea` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x15626ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x15626ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x15626ec` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x15626f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x15626f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x15626f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000082, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x15626f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x15626f6` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x15626fc` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0xc5, 4)` | Integer addition |
| 37 | `0x15626fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x15626fc` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 39 | `0x15626fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1562702` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (const, 0xc6, 4)` | Integer addition |
| 41 | `0x1562702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x1562702` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x1562702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1562708` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0xc7, 4)` | Integer addition |
| 45 | `0x1562708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x1562708` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x1562708` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x156270e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x156270e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x156270e` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x1562714` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x1562717` | **COPY** | `(register, 0x4, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x156271c` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0xc9, 4)` | Integer addition |
| 54 | `0x156271c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 55 | `0x156271c` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 56 | `0x156271c` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 57 | `0x156271c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1562723` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x1562723` | **CBRANCH** | `` | `(ram, 0x1562725, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x1562723` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x1562723` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x1562723` | **BRANCH** | `` | `(ram, 0x1562723, 1)` | Unconditional jump to target address |
| 63 | `0x1562723` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1562723` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1562723` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x1562723` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1562726` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4), (const, 0x0, 2)` | Store value to memory address |
| 68 | `0x1562726` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x1562726` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x156272d` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0xd2, 4)` | Integer addition |
| 71 | `0x156272d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x156272d` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x156272d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1562733` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x1562733` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x1562733` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1562739` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x1562739` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x156273f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x156273f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x156273f` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x1562745` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0xd3, 4)` | Integer addition |
| 83 | `0x1562745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 84 | `0x1562745` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 85 | `0x1562745` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x156274d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |