# P-code Listing: `FUN_00538bc0`

> **Function:** `FUN_00538bc0` | **Entry:** `0x538bc0` | **Total ops:** 362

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
| 0 | `0x538bf1` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x538bf1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x538bf4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x538c00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x538c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x538c00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x538c03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x538c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x538c05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x538c08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x538c08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x538c0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d4, 4)` | Load value from memory address |
| 12 | `0x538c0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x538c0b` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x538c0e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x538c11` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 16 | `0x538c14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4), (register, 0x...` | Store value to memory address |
| 17 | `0x538c14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x538c14` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x538c19` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x538c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x538c1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x538c1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x538c1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x538c21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001dc, 4)` | Load value from memory address |
| 25 | `0x538c21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x538c21` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x538c24` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x538c27` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 29 | `0x538c2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4), (register, 0x...` | Store value to memory address |
| 30 | `0x538c2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x538c2a` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x538c2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x538c30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 34 | `0x538c32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x538c32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x538c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x538c35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x538c38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001e4, 4)` | Load value from memory address |
| 39 | `0x538c38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x538c38` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x538c3b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 42 | `0x538c3e` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 43 | `0x538c41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e8, 4), (register, 0x...` | Store value to memory address |
| 44 | `0x538c41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x538c41` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x538c44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x538c47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 48 | `0x538c49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x538c49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x538c4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x538c4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x538c4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4)` | Load value from memory address |
| 53 | `0x538c4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x538c4f` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x538c52` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 56 | `0x538c55` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 57 | `0x538c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4), (register, 0x...` | Store value to memory address |
| 58 | `0x538c58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x538c58` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x538c5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x538c5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 62 | `0x538c60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x538c60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x538c63` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001f4, 4), (const, 0xffffffd6, 4)` | Integer addition |
| 65 | `0x538c63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 66 | `0x538c63` | **CAST** | `(unique, 0x100001f4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 67 | `0x538c63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x538c69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x538c69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x538c6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001fc, 4)` | Load value from memory address |
| 71 | `0x538c6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x538c6c` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x538c6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x538c6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x538c72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x538c72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x538c75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x538c75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x538c78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 80 | `0x538c78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x538c7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x538c7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x538c82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000200, 4), (const, 0x64, 1)` | Store value to memory address |
| 84 | `0x538c82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x538c82` | **CAST** | `(unique, 0x10000200, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x538c86` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000204, 4), (const, 0xfffffff5, 4)` | Integer addition |
| 87 | `0x538c86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3c, 1)` | Store value to memory address |
| 88 | `0x538c86` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 89 | `0x538c86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x538c89` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x1000020c, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 91 | `0x538c89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 92 | `0x538c89` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 93 | `0x538c89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x538c8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x538c8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x538c92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x538c92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x538c95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x538c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x538c98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 101 | `0x538c98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x538c9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x538c9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x538ca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000214, 4), (const, 0x64, 1)` | Store value to memory address |
| 105 | `0x538ca2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x538ca2` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x538ca6` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (const, 0x1d, 4)` | Integer addition |
| 108 | `0x538ca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3c, 1)` | Store value to memory address |
| 109 | `0x538ca6` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 110 | `0x538ca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x538ca9` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000220, 4), (const, 0x26, 4)` | Integer addition |
| 112 | `0x538ca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 113 | `0x538ca9` | **CAST** | `(unique, 0x10000220, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 114 | `0x538ca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x538caf` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 116 | `0x538cb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x538cb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x538cb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x538cb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x538cb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x538cb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x538cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 123 | `0x538cbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x538cc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x538cc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x538cc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000228, 4), (const, 0x64, 1)` | Store value to memory address |
| 127 | `0x538cc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x538cc5` | **CAST** | `(unique, 0x10000228, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x538cc9` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (const, 0x45, 4)` | Integer addition |
| 130 | `0x538cc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3c, 1)` | Store value to memory address |
| 131 | `0x538cc9` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 132 | `0x538cc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x538ccc` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (const, 0x4e, 4)` | Integer addition |
| 134 | `0x538ccc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 135 | `0x538ccc` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 136 | `0x538ccc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x538cd2` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 138 | `0x538cd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x538cd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x538cd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x538cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x538cdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x538cdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x538cde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 145 | `0x538cde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x538ce5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x538ce5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x538ce8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4), (const, 0x64, 1)` | Store value to memory address |
| 149 | `0x538ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x538ce8` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x538cec` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (const, 0x6d, 4)` | Integer addition |
| 152 | `0x538cec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3c, 1)` | Store value to memory address |
| 153 | `0x538cec` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 154 | `0x538cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x538cef` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 4), (const, 0x76, 4)` | Integer addition |
| 156 | `0x538cef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 157 | `0x538cef` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 158 | `0x538cef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x538cf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x538cf5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x538cfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x538cfb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x538d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x538d01` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x538d07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 166 | `0x538d07` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x538d11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000250, 4), (register, 0x...` | Store value to memory address |
| 168 | `0x538d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x538d11` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x538d14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x538d14` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x538d1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000254, 4), (const, 0x64, 1)` | Store value to memory address |
| 173 | `0x538d1a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x538d1a` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x538d21` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 4), (const, 0x95, 4)` | Integer addition |
| 176 | `0x538d21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 177 | `0x538d21` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 178 | `0x538d21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x538d27` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (const, 0x9e, 4)` | Integer addition |
| 180 | `0x538d27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 181 | `0x538d27` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 182 | `0x538d27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x538d30` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x538d36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 185 | `0x538d38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x538d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x538d3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 188 | `0x538d3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x538d3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000268, 4)` | Load value from memory address |
| 190 | `0x538d3e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x538d3e` | **CAST** | `(unique, 0x10000268, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x538d44` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 193 | `0x538d47` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 194 | `0x538d4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026c, 4), (register, 0x...` | Store value to memory address |
| 195 | `0x538d4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x538d4a` | **CAST** | `(unique, 0x1000026c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x538d50` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x538d56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 199 | `0x538d58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x538d58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x538d5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x538d5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x538d5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000270, 4)` | Load value from memory address |
| 204 | `0x538d5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x538d5e` | **CAST** | `(unique, 0x10000270, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x538d64` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 207 | `0x538d67` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 208 | `0x538d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000274, 4), (register, 0x...` | Store value to memory address |
| 209 | `0x538d6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x538d6a` | **CAST** | `(unique, 0x10000274, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x538d70` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x538d76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 213 | `0x538d78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x538d78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x538d7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x538d7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x538d7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000278, 4)` | Load value from memory address |
| 218 | `0x538d7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x538d7e` | **CAST** | `(unique, 0x10000278, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x538d84` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 221 | `0x538d87` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 222 | `0x538d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027c, 4), (register, 0x...` | Store value to memory address |
| 223 | `0x538d8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x538d8a` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x538d90` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x538d96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 227 | `0x538d98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 228 | `0x538d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x538d9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 230 | `0x538d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x538d9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000280, 4)` | Load value from memory address |
| 232 | `0x538d9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x538d9e` | **CAST** | `(unique, 0x10000280, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x538da4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 235 | `0x538da7` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 236 | `0x538daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000284, 4), (register, 0x...` | Store value to memory address |
| 237 | `0x538daa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x538daa` | **CAST** | `(unique, 0x10000284, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x538db0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x538db6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 241 | `0x538db8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x538db8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x538dbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 244 | `0x538dbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x538dbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000288, 4)` | Load value from memory address |
| 246 | `0x538dbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x538dbe` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x538dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 249 | `0x538dc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x538dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x538dca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x538dd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x538dd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x538dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 255 | `0x538dd6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x538de0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 257 | `0x538de0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x538de6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028c, 4), (const, 0x64, 1)` | Store value to memory address |
| 259 | `0x538de6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x538de6` | **CAST** | `(unique, 0x1000028c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x538ded` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (const, 0xbd, 4)` | Integer addition |
| 262 | `0x538ded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 263 | `0x538ded` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 264 | `0x538ded` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x538df3` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x10000298, 4), (const, 0xc6, 4)` | Integer addition |
| 266 | `0x538df3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 267 | `0x538df3` | **CAST** | `(unique, 0x10000298, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 268 | `0x538df3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x538dfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 270 | `0x538dfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x538e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x538e02` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x538e08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x538e08` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x538e0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 276 | `0x538e0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x538e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 278 | `0x538e18` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x538e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a0, 4), (const, 0x64, 1)` | Store value to memory address |
| 280 | `0x538e1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x538e1e` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x538e25` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (const, 0xe5, 4)` | Integer addition |
| 283 | `0x538e25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 284 | `0x538e25` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 285 | `0x538e25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x538e2b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 287 | `0x538e2e` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002ac, 4), (const, 0xee, 4)` | Integer addition |
| 288 | `0x538e2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 289 | `0x538e2e` | **CAST** | `(unique, 0x100002ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 290 | `0x538e2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x538e37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 292 | `0x538e37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x538e3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x538e3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x538e43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 296 | `0x538e43` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x538e49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 298 | `0x538e49` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x538e53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x538e53` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x538e59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b4, 4), (const, 0x64, 1)` | Store value to memory address |
| 302 | `0x538e59` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x43, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x538e59` | **CAST** | `(unique, 0x100002b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x538e60` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002b8, 4), (const, 0x10d, 4)` | Integer addition |
| 305 | `0x538e60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 306 | `0x538e60` | **CAST** | `(unique, 0x100002b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 307 | `0x538e60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x538e66` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x14, 1)` | Bitwise OR |
| | | | | | |
| 309 | `0x538e69` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002c0, 4), (const, 0x116, 4)` | Integer addition |
| 310 | `0x538e69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 311 | `0x538e69` | **CAST** | `(unique, 0x100002c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 312 | `0x538e69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x538e72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 314 | `0x538e72` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x538e78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x538e78` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x538e7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 318 | `0x538e7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x538e84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 320 | `0x538e84` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x538e8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 322 | `0x538e8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x538e94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c8, 4), (const, 0x64, 1)` | Store value to memory address |
| 324 | `0x538e94` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x538e94` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x538e9b` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002cc, 4), (const, 0x135, 4)` | Integer addition |
| 327 | `0x538e9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 328 | `0x538e9b` | **CAST** | `(unique, 0x100002cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 329 | `0x538e9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x538ea1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d4, 4), (register, 0x...` | Store value to memory address |
| 331 | `0x538ea1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x538ea1` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x538eab` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d8, 4), (const, 0x13e, 4)` | Integer addition |
| 334 | `0x538eab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 335 | `0x538eab` | **CAST** | `(unique, 0x100002d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 336 | `0x538eab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x538eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 338 | `0x538eb4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x538eba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x538eba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x538ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 342 | `0x538ec0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x538ec6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 344 | `0x538ec6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x56, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x538ed0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x538ed0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x538ed6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e0, 4), (const, 0x64, 1)` | Store value to memory address |
| 348 | `0x538ed6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x57, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x538ed6` | **CAST** | `(unique, 0x100002e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x538edd` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (const, 0x15d, 4)` | Integer addition |
| 351 | `0x538edd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 352 | `0x538edd` | **CAST** | `(unique, 0x100002e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 353 | `0x538edd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x538ee3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x538ee8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer addition |
| 356 | `0x538ee8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x538eed` | **CBRANCH** | `` | `(ram, 0x538c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x538efa` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4), (const, 0x960, 4)` | Integer addition |
| 359 | `0x538efa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf423f, 4)` | Store value to memory address |
| 360 | `0x538efa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x538f08` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |