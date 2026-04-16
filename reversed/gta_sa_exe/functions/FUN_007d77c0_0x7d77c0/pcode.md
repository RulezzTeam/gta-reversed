# P-code Listing: `FUN_007d77c0`

> **Function:** `FUN_007d77c0` | **Entry:** `0x7d77c0` | **Total ops:** 142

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
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d77c6` | **LOAD** | `(unique, 0x100000d6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7d77c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d77c6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x7d77c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7d77cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7d77ce` | **CBRANCH** | `` | `(ram, 0x7d7859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d77d4` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x9, 4)` | Integer addition |
| 7 | `0x7d77d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7d77d4` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x7d77d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d77db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7d77db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7d77de` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| 13 | `0x7d77de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7d77e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7d77e5` | **CBRANCH** | `` | `(ram, 0x7d7810, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7d77e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7d77e9` | **CBRANCH** | `` | `(ram, 0x7d78b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7d77e9` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7d77f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7d77f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7d77f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7d77f1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7d77f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7d77f5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7d77f6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7d77f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x7d77f9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7d77fa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x7d77fc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7d77fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7d77ff` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7d7800` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x7d7802` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7d7803` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7d7805` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 36 | `0x7d7807` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7d7808` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x7d7808` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x7d7809` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 40 | `0x7d780b` | **CBRANCH** | `` | `(ram, 0x7d77f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7d780b` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7d780f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x7d7810` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x7d7812` | **CBRANCH** | `` | `(ram, 0x7d78b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7d7812` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7d781a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7d781a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7d781a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7d781a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7d781a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x7d781e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7d781f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7d7821` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7d7826` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7d7827` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x7d7829` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7d782a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 58 | `0x7d782c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7d782d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x7d782f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7d7830` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 62 | `0x7d7832` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7d7833` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7d7835` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7d7836` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 66 | `0x7d7838` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7d7839` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x7d783b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7d783c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 70 | `0x7d783e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7d783f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x7d7841` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7d7842` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 74 | `0x7d7844` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7d7845` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x7d7847` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 77 | `0x7d7849` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7d784a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 79 | `0x7d7850` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7d7851` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 81 | `0x7d7851` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x7d7852` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 83 | `0x7d7854` | **CBRANCH** | `` | `(ram, 0x7d781a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7d7854` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7d7858` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 86 | `0x7d7859` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x7d785c` | **CBRANCH** | `` | `(ram, 0x7d78b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7d785e` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000fa, 4), (const, 0x9, 4)` | Integer addition |
| 89 | `0x7d785e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7d785e` | **CAST** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 91 | `0x7d785e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7d7865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7d7865` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7d7868` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| 95 | `0x7d7868` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7d786a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x7d786f` | **CBRANCH** | `` | `(ram, 0x7d788b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7d786f` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7d7871` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x7d7873` | **CBRANCH** | `` | `(ram, 0x7d78b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7d7873` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7d7877` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7d7877` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7d7877` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7d7877` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7d7877` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x7d787b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7d787c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x7d787d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7d787e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 111 | `0x7d787e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x7d787f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x7d7881` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 114 | `0x7d7884` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 115 | `0x7d7886` | **CBRANCH** | `` | `(ram, 0x7d7877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7d7886` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7d788a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 118 | `0x7d788b` | **INT_NOTEQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000c9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x7d788d` | **CBRANCH** | `` | `(ram, 0x7d78b5, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7d788d` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7d788d` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7d788d` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x7d7891` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 124 | `0x7d7891` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x7d7895` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x7d7896` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x7d7898` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7d789d` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d1, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7d789e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x7d78a0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x7d78a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 132 | `0x7d78a3` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d1, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7d78a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x7d78a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 135 | `0x7d78a8` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d1, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7d78a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 137 | `0x7d78af` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d1, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7d78b0` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100000c9, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 139 | `0x7d78b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 140 | `0x7d78b3` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7d78b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |