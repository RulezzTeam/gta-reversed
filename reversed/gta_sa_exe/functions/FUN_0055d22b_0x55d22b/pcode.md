_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0055d22b`

> **Function:** `FUN_0055d22b` | **Entry:** `0x55d22b` | **Total ops:** 4296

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
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d22d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x55d232` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x55d232` | **COPY** | `(unique, 0x10000f5d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x55d232` | **COPY** | `(unique, 0x100014f5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x55d234` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x55d234` | **CBRANCH** | `` | `(ram, 0x55d236, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55d234` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x55d234` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55d234` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x55d234` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 10 | `0x55d234` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x55d234` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 12 | `0x55d234` | **CBRANCH** | `` | `(ram, 0x55d234, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55d234` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x55d234` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f5d, 4), (unique, 0x10000f61, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x55d234` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014f5, 4), (unique, 0x100014f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x55d234` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x55d234` | **COPY** | `(unique, 0x10000f61, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 18 | `0x55d234` | **COPY** | `(unique, 0x100014f9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x55d236` | **CBRANCH** | `` | `(ram, 0x55d23f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x55d236` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x55d239` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x55d23c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 23 | `0x55d23f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864cf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x55d246` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x55d24b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x55d24b` | **COPY** | `(unique, 0x10000f55, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x55d24b` | **COPY** | `(unique, 0x100014ed, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x55d24d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x55d24d` | **CBRANCH** | `` | `(ram, 0x55d24f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 30 | `0x55d24d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x55d24d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x55d24d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x55d24d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 34 | `0x55d24d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x55d24d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 36 | `0x55d24d` | **CBRANCH** | `` | `(ram, 0x55d24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x55d24d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x55d24d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f55, 4), (unique, 0x10000f59, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x55d24d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014ed, 4), (unique, 0x100014f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x55d24d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x55d24d` | **COPY** | `(unique, 0x10000f59, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 42 | `0x55d24d` | **COPY** | `(unique, 0x100014f1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x55d24f` | **CBRANCH** | `` | `(ram, 0x55d25b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x55d24f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x55d252` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x55d258` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 47 | `0x55d25b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864ce4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x55d262` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x55d267` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x55d267` | **COPY** | `(unique, 0x10000f4d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x55d267` | **COPY** | `(unique, 0x100014e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x55d269` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x55d269` | **CBRANCH** | `` | `(ram, 0x55d26b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x55d269` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x55d269` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x55d269` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x55d269` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 58 | `0x55d269` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x55d269` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 60 | `0x55d269` | **CBRANCH** | `` | `(ram, 0x55d269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x55d269` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x55d269` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f4d, 4), (unique, 0x10000f51, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x55d269` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014e5, 4), (unique, 0x100014e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x55d269` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x55d269` | **COPY** | `(unique, 0x10000f51, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 66 | `0x55d269` | **COPY** | `(unique, 0x100014e9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x55d26b` | **CBRANCH** | `` | `(ram, 0x55d277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x55d26b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x55d26e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x55d274` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 71 | `0x55d277` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864cd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x55d27e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x55d283` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x55d283` | **COPY** | `(unique, 0x10000f45, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x55d283` | **COPY** | `(unique, 0x100014dd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x55d285` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x55d285` | **CBRANCH** | `` | `(ram, 0x55d287, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 78 | `0x55d285` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x55d285` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x55d285` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x55d285` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 82 | `0x55d285` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 83 | `0x55d285` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 84 | `0x55d285` | **CBRANCH** | `` | `(ram, 0x55d285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x55d285` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x55d285` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f45, 4), (unique, 0x10000f49, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x55d285` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014dd, 4), (unique, 0x100014e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x55d285` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x55d285` | **COPY** | `(unique, 0x10000f49, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 90 | `0x55d285` | **COPY** | `(unique, 0x100014e1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x55d287` | **CBRANCH** | `` | `(ram, 0x55d293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x55d287` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x55d28a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x55d290` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 95 | `0x55d293` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864cc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x55d29a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x55d29f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x55d29f` | **COPY** | `(unique, 0x10000f3d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x55d29f` | **COPY** | `(unique, 0x100014d5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x55d2a1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x55d2a1` | **CBRANCH** | `` | `(ram, 0x55d2a3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 102 | `0x55d2a1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x55d2a1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x55d2a1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x55d2a1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 106 | `0x55d2a1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 107 | `0x55d2a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 108 | `0x55d2a1` | **CBRANCH** | `` | `(ram, 0x55d2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x55d2a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x55d2a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f3d, 4), (unique, 0x10000f41, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x55d2a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014d5, 4), (unique, 0x100014d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x55d2a1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x55d2a1` | **COPY** | `(unique, 0x10000f41, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 114 | `0x55d2a1` | **COPY** | `(unique, 0x100014d9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x55d2a3` | **CBRANCH** | `` | `(ram, 0x55d2af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 116 | `0x55d2a3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x55d2a6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x55d2ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 119 | `0x55d2af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864cb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x55d2b6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x55d2bb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 122 | `0x55d2bb` | **COPY** | `(unique, 0x10000f35, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x55d2bb` | **COPY** | `(unique, 0x100014cd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x55d2bd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x55d2bd` | **CBRANCH** | `` | `(ram, 0x55d2bf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 126 | `0x55d2bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 127 | `0x55d2bd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x55d2bd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x55d2bd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 130 | `0x55d2bd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 131 | `0x55d2bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 132 | `0x55d2bd` | **CBRANCH** | `` | `(ram, 0x55d2bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x55d2bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x55d2bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f35, 4), (unique, 0x10000f39, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x55d2bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014cd, 4), (unique, 0x100014d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x55d2bd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x55d2bd` | **COPY** | `(unique, 0x10000f39, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 138 | `0x55d2bd` | **COPY** | `(unique, 0x100014d1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x55d2bf` | **CBRANCH** | `` | `(ram, 0x55d2cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 140 | `0x55d2bf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x55d2c2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x55d2c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 143 | `0x55d2cb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864cac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x55d2d2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x55d2d7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 146 | `0x55d2d7` | **COPY** | `(unique, 0x10000f2d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x55d2d7` | **COPY** | `(unique, 0x100014c5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x55d2d9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x55d2d9` | **CBRANCH** | `` | `(ram, 0x55d2db, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 150 | `0x55d2d9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 151 | `0x55d2d9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x55d2d9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x55d2d9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 154 | `0x55d2d9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 155 | `0x55d2d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 156 | `0x55d2d9` | **CBRANCH** | `` | `(ram, 0x55d2d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 157 | `0x55d2d9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x55d2d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f2d, 4), (unique, 0x10000f31, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x55d2d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014c5, 4), (unique, 0x100014c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x55d2d9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x55d2d9` | **COPY** | `(unique, 0x10000f31, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 162 | `0x55d2d9` | **COPY** | `(unique, 0x100014c9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x55d2db` | **CBRANCH** | `` | `(ram, 0x55d2e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 164 | `0x55d2db` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x55d2de` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x55d2e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 167 | `0x55d2e7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x55d2ee` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x55d2f3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x55d2f3` | **COPY** | `(unique, 0x10000f25, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x55d2f3` | **COPY** | `(unique, 0x100014bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x55d2f5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x55d2f5` | **CBRANCH** | `` | `(ram, 0x55d2f7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 174 | `0x55d2f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 175 | `0x55d2f5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x55d2f5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x55d2f5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 178 | `0x55d2f5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 179 | `0x55d2f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 180 | `0x55d2f5` | **CBRANCH** | `` | `(ram, 0x55d2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x55d2f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x55d2f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f25, 4), (unique, 0x10000f29, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x55d2f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014bd, 4), (unique, 0x100014c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x55d2f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x55d2f5` | **COPY** | `(unique, 0x10000f29, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 186 | `0x55d2f5` | **COPY** | `(unique, 0x100014c1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x55d2f7` | **CBRANCH** | `` | `(ram, 0x55d303, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 188 | `0x55d2f7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x55d2fa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x55d300` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 191 | `0x55d303` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x55d30a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x55d30f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 194 | `0x55d30f` | **COPY** | `(unique, 0x10000f1d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x55d30f` | **COPY** | `(unique, 0x100014b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x55d311` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x55d311` | **CBRANCH** | `` | `(ram, 0x55d313, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 198 | `0x55d311` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 199 | `0x55d311` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x55d311` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x55d311` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 202 | `0x55d311` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 203 | `0x55d311` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 204 | `0x55d311` | **CBRANCH** | `` | `(ram, 0x55d311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 205 | `0x55d311` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x55d311` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f1d, 4), (unique, 0x10000f21, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x55d311` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014b5, 4), (unique, 0x100014b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x55d311` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x55d311` | **COPY** | `(unique, 0x10000f21, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 210 | `0x55d311` | **COPY** | `(unique, 0x100014b9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x55d313` | **CBRANCH** | `` | `(ram, 0x55d31f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 212 | `0x55d313` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x55d316` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x55d31c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 215 | `0x55d31f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x55d326` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x55d32b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x55d32b` | **COPY** | `(unique, 0x10000f15, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x55d32b` | **COPY** | `(unique, 0x100014ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x55d32d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x55d32d` | **CBRANCH** | `` | `(ram, 0x55d32f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 222 | `0x55d32d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 223 | `0x55d32d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x55d32d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x55d32d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 226 | `0x55d32d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 227 | `0x55d32d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 228 | `0x55d32d` | **CBRANCH** | `` | `(ram, 0x55d32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 229 | `0x55d32d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x55d32d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f15, 4), (unique, 0x10000f19, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x55d32d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014ad, 4), (unique, 0x100014b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x55d32d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x55d32d` | **COPY** | `(unique, 0x10000f19, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 234 | `0x55d32d` | **COPY** | `(unique, 0x100014b1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x55d32f` | **CBRANCH** | `` | `(ram, 0x55d33b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 236 | `0x55d32f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x55d332` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x55d338` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 239 | `0x55d33b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x55d342` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x55d347` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 242 | `0x55d347` | **COPY** | `(unique, 0x10000f0d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x55d347` | **COPY** | `(unique, 0x100014a5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x55d349` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x55d349` | **CBRANCH** | `` | `(ram, 0x55d34b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 246 | `0x55d349` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 247 | `0x55d349` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x55d349` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x55d349` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 250 | `0x55d349` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 251 | `0x55d349` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 252 | `0x55d349` | **CBRANCH** | `` | `(ram, 0x55d349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 253 | `0x55d349` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x55d349` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f0d, 4), (unique, 0x10000f11, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x55d349` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100014a5, 4), (unique, 0x100014a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x55d349` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x55d349` | **COPY** | `(unique, 0x10000f11, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 258 | `0x55d349` | **COPY** | `(unique, 0x100014a9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x55d34b` | **CBRANCH** | `` | `(ram, 0x55d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 260 | `0x55d34b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x55d34e` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x55d354` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 263 | `0x55d357` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x55d35e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x55d363` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 266 | `0x55d363` | **COPY** | `(unique, 0x10000f05, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x55d363` | **COPY** | `(unique, 0x1000149d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x55d365` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 269 | `0x55d365` | **CBRANCH** | `` | `(ram, 0x55d367, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 270 | `0x55d365` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 271 | `0x55d365` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x55d365` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x55d365` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 274 | `0x55d365` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 275 | `0x55d365` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 276 | `0x55d365` | **CBRANCH** | `` | `(ram, 0x55d365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 277 | `0x55d365` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x55d365` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f05, 4), (unique, 0x10000f09, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x55d365` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000149d, 4), (unique, 0x100014a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x55d365` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x55d365` | **COPY** | `(unique, 0x10000f09, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 282 | `0x55d365` | **COPY** | `(unique, 0x100014a1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x55d367` | **CBRANCH** | `` | `(ram, 0x55d373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 284 | `0x55d367` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x55d36a` | **COPY** | `(register, 0x0, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x55d370` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 287 | `0x55d373` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x55d37a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x55d37f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 290 | `0x55d37f` | **COPY** | `(unique, 0x10000efd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x55d37f` | **COPY** | `(unique, 0x10001495, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x55d381` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 293 | `0x55d381` | **CBRANCH** | `` | `(ram, 0x55d383, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 294 | `0x55d381` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 295 | `0x55d381` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x55d381` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x55d381` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 298 | `0x55d381` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 299 | `0x55d381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 300 | `0x55d381` | **CBRANCH** | `` | `(ram, 0x55d381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 301 | `0x55d381` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x55d381` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000efd, 4), (unique, 0x10000f01, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x55d381` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001495, 4), (unique, 0x10001499, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x55d381` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x55d381` | **COPY** | `(unique, 0x10000f01, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 306 | `0x55d381` | **COPY** | `(unique, 0x10001499, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x55d383` | **CBRANCH** | `` | `(ram, 0x55d38f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 308 | `0x55d383` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x55d386` | **COPY** | `(register, 0x0, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x55d38c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 311 | `0x55d38f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x55d396` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x55d39b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 314 | `0x55d39b` | **COPY** | `(unique, 0x10000ef5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x55d39b` | **COPY** | `(unique, 0x1000148d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x55d39d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 317 | `0x55d39d` | **CBRANCH** | `` | `(ram, 0x55d39f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 318 | `0x55d39d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 319 | `0x55d39d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x55d39d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 321 | `0x55d39d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 322 | `0x55d39d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 323 | `0x55d39d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 324 | `0x55d39d` | **CBRANCH** | `` | `(ram, 0x55d39d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 325 | `0x55d39d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x55d39d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ef5, 4), (unique, 0x10000ef9, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x55d39d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000148d, 4), (unique, 0x10001491, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x55d39d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x55d39d` | **COPY** | `(unique, 0x10000ef9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 330 | `0x55d39d` | **COPY** | `(unique, 0x10001491, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x55d39f` | **CBRANCH** | `` | `(ram, 0x55d3ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 332 | `0x55d39f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x55d3a2` | **COPY** | `(register, 0x0, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x55d3a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 335 | `0x55d3ab` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x55d3b2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x55d3b7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 338 | `0x55d3b7` | **COPY** | `(unique, 0x10000eed, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x55d3b7` | **COPY** | `(unique, 0x10001485, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x55d3b9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 341 | `0x55d3b9` | **CBRANCH** | `` | `(ram, 0x55d3bb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 342 | `0x55d3b9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 343 | `0x55d3b9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 344 | `0x55d3b9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 345 | `0x55d3b9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 346 | `0x55d3b9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 347 | `0x55d3b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 348 | `0x55d3b9` | **CBRANCH** | `` | `(ram, 0x55d3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 349 | `0x55d3b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x55d3b9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000eed, 4), (unique, 0x10000ef1, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x55d3b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001485, 4), (unique, 0x10001489, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x55d3b9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x55d3b9` | **COPY** | `(unique, 0x10000ef1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 354 | `0x55d3b9` | **COPY** | `(unique, 0x10001489, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x55d3bb` | **CBRANCH** | `` | `(ram, 0x55d3c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 356 | `0x55d3bb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x55d3be` | **COPY** | `(register, 0x0, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x55d3c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 359 | `0x55d3c7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864c10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x55d3ce` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x55d3d3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 362 | `0x55d3d3` | **COPY** | `(unique, 0x10000ee5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 363 | `0x55d3d3` | **COPY** | `(unique, 0x1000147d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x55d3d5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 365 | `0x55d3d5` | **CBRANCH** | `` | `(ram, 0x55d3d7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 366 | `0x55d3d5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 367 | `0x55d3d5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x55d3d5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 369 | `0x55d3d5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 370 | `0x55d3d5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 371 | `0x55d3d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 372 | `0x55d3d5` | **CBRANCH** | `` | `(ram, 0x55d3d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 373 | `0x55d3d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x55d3d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ee5, 4), (unique, 0x10000ee9, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x55d3d5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000147d, 4), (unique, 0x10001481, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x55d3d5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x55d3d5` | **COPY** | `(unique, 0x10000ee9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 378 | `0x55d3d5` | **COPY** | `(unique, 0x10001481, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x55d3d7` | **CBRANCH** | `` | `(ram, 0x55d3e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 380 | `0x55d3d7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x55d3da` | **COPY** | `(register, 0x0, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x55d3e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 383 | `0x55d3e3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864bfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x55d3ea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x55d3ef` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 386 | `0x55d3ef` | **COPY** | `(unique, 0x10000edd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 387 | `0x55d3ef` | **COPY** | `(unique, 0x10001475, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x55d3f1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 389 | `0x55d3f1` | **CBRANCH** | `` | `(ram, 0x55d3f3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 390 | `0x55d3f1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 391 | `0x55d3f1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x55d3f1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 393 | `0x55d3f1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 394 | `0x55d3f1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 395 | `0x55d3f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 396 | `0x55d3f1` | **CBRANCH** | `` | `(ram, 0x55d3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 397 | `0x55d3f1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x55d3f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000edd, 4), (unique, 0x10000ee1, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x55d3f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001475, 4), (unique, 0x10001479, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x55d3f1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x55d3f1` | **COPY** | `(unique, 0x10000ee1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 402 | `0x55d3f1` | **COPY** | `(unique, 0x10001479, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x55d3f3` | **CBRANCH** | `` | `(ram, 0x55d3ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 404 | `0x55d3f3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x55d3f6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x55d3fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 407 | `0x55d3ff` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864be8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x55d406` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x55d40b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 410 | `0x55d40b` | **COPY** | `(unique, 0x10000ed5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 411 | `0x55d40b` | **COPY** | `(unique, 0x1000146d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x55d40d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 413 | `0x55d40d` | **CBRANCH** | `` | `(ram, 0x55d40f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 414 | `0x55d40d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 415 | `0x55d40d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x55d40d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 417 | `0x55d40d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 418 | `0x55d40d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 419 | `0x55d40d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 420 | `0x55d40d` | **CBRANCH** | `` | `(ram, 0x55d40d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 421 | `0x55d40d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x55d40d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ed5, 4), (unique, 0x10000ed9, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x55d40d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000146d, 4), (unique, 0x10001471, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x55d40d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x55d40d` | **COPY** | `(unique, 0x10000ed9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 426 | `0x55d40d` | **COPY** | `(unique, 0x10001471, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x55d40f` | **CBRANCH** | `` | `(ram, 0x55d41b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 428 | `0x55d40f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x55d412` | **COPY** | `(register, 0x0, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x55d418` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 431 | `0x55d41b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864bdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x55d422` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x55d427` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 434 | `0x55d427` | **COPY** | `(unique, 0x10000ecd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 435 | `0x55d427` | **COPY** | `(unique, 0x10001465, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x55d429` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 437 | `0x55d429` | **CBRANCH** | `` | `(ram, 0x55d42b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 438 | `0x55d429` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 439 | `0x55d429` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 440 | `0x55d429` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 441 | `0x55d429` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 442 | `0x55d429` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 443 | `0x55d429` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 444 | `0x55d429` | **CBRANCH** | `` | `(ram, 0x55d429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 445 | `0x55d429` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x55d429` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ecd, 4), (unique, 0x10000ed1, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x55d429` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001465, 4), (unique, 0x10001469, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x55d429` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x55d429` | **COPY** | `(unique, 0x10000ed1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 450 | `0x55d429` | **COPY** | `(unique, 0x10001469, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x55d42b` | **CBRANCH** | `` | `(ram, 0x55d437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 452 | `0x55d42b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x55d42e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x55d434` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 455 | `0x55d437` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864bd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x55d43e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x55d443` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 458 | `0x55d443` | **COPY** | `(unique, 0x10000ec5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 459 | `0x55d443` | **COPY** | `(unique, 0x1000145d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x55d445` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 461 | `0x55d445` | **CBRANCH** | `` | `(ram, 0x55d447, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 462 | `0x55d445` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 463 | `0x55d445` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 464 | `0x55d445` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 465 | `0x55d445` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 466 | `0x55d445` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 467 | `0x55d445` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 468 | `0x55d445` | **CBRANCH** | `` | `(ram, 0x55d445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 469 | `0x55d445` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x55d445` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ec5, 4), (unique, 0x10000ec9, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x55d445` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000145d, 4), (unique, 0x10001461, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x55d445` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x55d445` | **COPY** | `(unique, 0x10000ec9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 474 | `0x55d445` | **COPY** | `(unique, 0x10001461, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x55d447` | **CBRANCH** | `` | `(ram, 0x55d453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 476 | `0x55d447` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 477 | `0x55d44a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x13, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x55d450` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 479 | `0x55d453` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864bc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x55d45a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x55d45f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 482 | `0x55d45f` | **COPY** | `(unique, 0x10000ebd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 483 | `0x55d45f` | **COPY** | `(unique, 0x10001455, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x55d461` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 485 | `0x55d461` | **CBRANCH** | `` | `(ram, 0x55d463, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 486 | `0x55d461` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 487 | `0x55d461` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 488 | `0x55d461` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 489 | `0x55d461` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 490 | `0x55d461` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 491 | `0x55d461` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 492 | `0x55d461` | **CBRANCH** | `` | `(ram, 0x55d461, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 493 | `0x55d461` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x55d461` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ebd, 4), (unique, 0x10000ec1, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x55d461` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001455, 4), (unique, 0x10001459, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x55d461` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x55d461` | **COPY** | `(unique, 0x10000ec1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 498 | `0x55d461` | **COPY** | `(unique, 0x10001459, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x55d463` | **CBRANCH** | `` | `(ram, 0x55d46f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 500 | `0x55d463` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x55d466` | **COPY** | `(register, 0x0, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x55d46c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 503 | `0x55d46f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864bbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x55d476` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x55d47b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 506 | `0x55d47b` | **COPY** | `(unique, 0x10000eb5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 507 | `0x55d47b` | **COPY** | `(unique, 0x1000144d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x55d47d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 509 | `0x55d47d` | **CBRANCH** | `` | `(ram, 0x55d47f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 510 | `0x55d47d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 511 | `0x55d47d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 512 | `0x55d47d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 513 | `0x55d47d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 514 | `0x55d47d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 515 | `0x55d47d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 516 | `0x55d47d` | **CBRANCH** | `` | `(ram, 0x55d47d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 517 | `0x55d47d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x55d47d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000eb5, 4), (unique, 0x10000eb9, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x55d47d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000144d, 4), (unique, 0x10001451, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x55d47d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x55d47d` | **COPY** | `(unique, 0x10000eb9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 522 | `0x55d47d` | **COPY** | `(unique, 0x10001451, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x55d47f` | **CBRANCH** | `` | `(ram, 0x55d48b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 524 | `0x55d47f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x55d482` | **COPY** | `(register, 0x0, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x55d488` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 527 | `0x55d48b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864bac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x55d492` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x55d497` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 530 | `0x55d497` | **COPY** | `(unique, 0x10000ead, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 531 | `0x55d497` | **COPY** | `(unique, 0x10001445, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x55d499` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 533 | `0x55d499` | **CBRANCH** | `` | `(ram, 0x55d49b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 534 | `0x55d499` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 535 | `0x55d499` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 536 | `0x55d499` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 537 | `0x55d499` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 538 | `0x55d499` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 539 | `0x55d499` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 540 | `0x55d499` | **CBRANCH** | `` | `(ram, 0x55d499, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 541 | `0x55d499` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x55d499` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ead, 4), (unique, 0x10000eb1, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x55d499` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001445, 4), (unique, 0x10001449, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x55d499` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x55d499` | **COPY** | `(unique, 0x10000eb1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 546 | `0x55d499` | **COPY** | `(unique, 0x10001449, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x55d49b` | **CBRANCH** | `` | `(ram, 0x55d4a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 548 | `0x55d49b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 549 | `0x55d49e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x16, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x55d4a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 551 | `0x55d4a7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864ba0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x55d4ae` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x55d4b3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 554 | `0x55d4b3` | **COPY** | `(unique, 0x10000ea5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 555 | `0x55d4b3` | **COPY** | `(unique, 0x1000143d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x55d4b5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 557 | `0x55d4b5` | **CBRANCH** | `` | `(ram, 0x55d4b7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 558 | `0x55d4b5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 559 | `0x55d4b5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 560 | `0x55d4b5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 561 | `0x55d4b5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 562 | `0x55d4b5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 563 | `0x55d4b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 564 | `0x55d4b5` | **CBRANCH** | `` | `(ram, 0x55d4b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 565 | `0x55d4b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x55d4b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ea5, 4), (unique, 0x10000ea9, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x55d4b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000143d, 4), (unique, 0x10001441, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x55d4b5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x55d4b5` | **COPY** | `(unique, 0x10000ea9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 570 | `0x55d4b5` | **COPY** | `(unique, 0x10001441, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x55d4b7` | **CBRANCH** | `` | `(ram, 0x55d4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 572 | `0x55d4b7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x55d4ba` | **COPY** | `(register, 0x0, 1)` | `(const, 0x17, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x55d4c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 575 | `0x55d4c3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x55d4ca` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x55d4cf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 578 | `0x55d4cf` | **COPY** | `(unique, 0x10000e9d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 579 | `0x55d4cf` | **COPY** | `(unique, 0x10001435, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 580 | `0x55d4d1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 581 | `0x55d4d1` | **CBRANCH** | `` | `(ram, 0x55d4d3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 582 | `0x55d4d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 583 | `0x55d4d1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 584 | `0x55d4d1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 585 | `0x55d4d1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 586 | `0x55d4d1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 587 | `0x55d4d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 588 | `0x55d4d1` | **CBRANCH** | `` | `(ram, 0x55d4d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 589 | `0x55d4d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x55d4d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e9d, 4), (unique, 0x10000ea1, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x55d4d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001435, 4), (unique, 0x10001439, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x55d4d1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x55d4d1` | **COPY** | `(unique, 0x10000ea1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 594 | `0x55d4d1` | **COPY** | `(unique, 0x10001439, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x55d4d3` | **CBRANCH** | `` | `(ram, 0x55d4df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 596 | `0x55d4d3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 597 | `0x55d4d6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x55d4dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 599 | `0x55d4df` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x55d4e6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x55d4eb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 602 | `0x55d4eb` | **COPY** | `(unique, 0x10000e95, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 603 | `0x55d4eb` | **COPY** | `(unique, 0x1000142d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x55d4ed` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 605 | `0x55d4ed` | **CBRANCH** | `` | `(ram, 0x55d4ef, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 606 | `0x55d4ed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 607 | `0x55d4ed` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 608 | `0x55d4ed` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 609 | `0x55d4ed` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 610 | `0x55d4ed` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 611 | `0x55d4ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 612 | `0x55d4ed` | **CBRANCH** | `` | `(ram, 0x55d4ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 613 | `0x55d4ed` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x55d4ed` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e95, 4), (unique, 0x10000e99, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x55d4ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000142d, 4), (unique, 0x10001431, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x55d4ed` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x55d4ed` | **COPY** | `(unique, 0x10000e99, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 618 | `0x55d4ed` | **COPY** | `(unique, 0x10001431, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x55d4ef` | **CBRANCH** | `` | `(ram, 0x55d4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 620 | `0x55d4ef` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 621 | `0x55d4f2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x19, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x55d4f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 623 | `0x55d4fb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x55d502` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x55d507` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 626 | `0x55d507` | **COPY** | `(unique, 0x10000e8d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 627 | `0x55d507` | **COPY** | `(unique, 0x10001425, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x55d509` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 629 | `0x55d509` | **CBRANCH** | `` | `(ram, 0x55d50b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 630 | `0x55d509` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 631 | `0x55d509` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 632 | `0x55d509` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 633 | `0x55d509` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 634 | `0x55d509` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 635 | `0x55d509` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 636 | `0x55d509` | **CBRANCH** | `` | `(ram, 0x55d509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 637 | `0x55d509` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x55d509` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e8d, 4), (unique, 0x10000e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x55d509` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001425, 4), (unique, 0x10001429, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x55d509` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x55d509` | **COPY** | `(unique, 0x10000e91, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 642 | `0x55d509` | **COPY** | `(unique, 0x10001429, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x55d50b` | **CBRANCH** | `` | `(ram, 0x55d517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 644 | `0x55d50b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 645 | `0x55d50e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x55d514` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 647 | `0x55d517` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x55d51e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x55d523` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 650 | `0x55d523` | **COPY** | `(unique, 0x10000e85, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 651 | `0x55d523` | **COPY** | `(unique, 0x1000141d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x55d525` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 653 | `0x55d525` | **CBRANCH** | `` | `(ram, 0x55d527, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 654 | `0x55d525` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 655 | `0x55d525` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 656 | `0x55d525` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 657 | `0x55d525` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 658 | `0x55d525` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 659 | `0x55d525` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 660 | `0x55d525` | **CBRANCH** | `` | `(ram, 0x55d525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 661 | `0x55d525` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x55d525` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e85, 4), (unique, 0x10000e89, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x55d525` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000141d, 4), (unique, 0x10001421, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x55d525` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x55d525` | **COPY** | `(unique, 0x10000e89, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 666 | `0x55d525` | **COPY** | `(unique, 0x10001421, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x55d527` | **CBRANCH** | `` | `(ram, 0x55d533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 668 | `0x55d527` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0x55d52a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x55d530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 671 | `0x55d533` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x55d53a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x55d53f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 674 | `0x55d53f` | **COPY** | `(unique, 0x10000e7d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 675 | `0x55d53f` | **COPY** | `(unique, 0x10001415, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x55d541` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 677 | `0x55d541` | **CBRANCH** | `` | `(ram, 0x55d543, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 678 | `0x55d541` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 679 | `0x55d541` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 680 | `0x55d541` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 681 | `0x55d541` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 682 | `0x55d541` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 683 | `0x55d541` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 684 | `0x55d541` | **CBRANCH** | `` | `(ram, 0x55d541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 685 | `0x55d541` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x55d541` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e7d, 4), (unique, 0x10000e81, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x55d541` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001415, 4), (unique, 0x10001419, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x55d541` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x55d541` | **COPY** | `(unique, 0x10000e81, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 690 | `0x55d541` | **COPY** | `(unique, 0x10001419, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x55d543` | **CBRANCH** | `` | `(ram, 0x55d54f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 692 | `0x55d543` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 693 | `0x55d546` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x55d54c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 695 | `0x55d54f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x55d556` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 697 | `0x55d55b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 698 | `0x55d55b` | **COPY** | `(unique, 0x10000e75, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 699 | `0x55d55b` | **COPY** | `(unique, 0x1000140d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x55d55d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 701 | `0x55d55d` | **CBRANCH** | `` | `(ram, 0x55d55f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 702 | `0x55d55d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 703 | `0x55d55d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 704 | `0x55d55d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 705 | `0x55d55d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 706 | `0x55d55d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 707 | `0x55d55d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 708 | `0x55d55d` | **CBRANCH** | `` | `(ram, 0x55d55d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 709 | `0x55d55d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x55d55d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e75, 4), (unique, 0x10000e79, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x55d55d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000140d, 4), (unique, 0x10001411, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x55d55d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x55d55d` | **COPY** | `(unique, 0x10000e79, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 714 | `0x55d55d` | **COPY** | `(unique, 0x10001411, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x55d55f` | **CBRANCH** | `` | `(ram, 0x55d56b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 716 | `0x55d55f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 717 | `0x55d562` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x55d568` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 719 | `0x55d56b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x55d572` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 721 | `0x55d577` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 722 | `0x55d577` | **COPY** | `(unique, 0x10000e6d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 723 | `0x55d577` | **COPY** | `(unique, 0x10001405, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x55d579` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 725 | `0x55d579` | **CBRANCH** | `` | `(ram, 0x55d57b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 726 | `0x55d579` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 727 | `0x55d579` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 728 | `0x55d579` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 729 | `0x55d579` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 730 | `0x55d579` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 731 | `0x55d579` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 732 | `0x55d579` | **CBRANCH** | `` | `(ram, 0x55d579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 733 | `0x55d579` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x55d579` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e6d, 4), (unique, 0x10000e71, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x55d579` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001405, 4), (unique, 0x10001409, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x55d579` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x55d579` | **COPY** | `(unique, 0x10000e71, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 738 | `0x55d579` | **COPY** | `(unique, 0x10001409, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x55d57b` | **CBRANCH** | `` | `(ram, 0x55d587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 740 | `0x55d57b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 741 | `0x55d57e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x55d584` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 743 | `0x55d587` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 744 | `0x55d58e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x55d593` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 746 | `0x55d593` | **COPY** | `(unique, 0x10000e65, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 747 | `0x55d593` | **COPY** | `(unique, 0x100013fd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 748 | `0x55d595` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 749 | `0x55d595` | **CBRANCH** | `` | `(ram, 0x55d597, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 750 | `0x55d595` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 751 | `0x55d595` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 752 | `0x55d595` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 753 | `0x55d595` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 754 | `0x55d595` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 755 | `0x55d595` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |

---

[Next part →](pcode_2.md)